/*
 * XREFs of RtlAnsiCharToUnicodeChar
 * Callers:
 *     _mbstrlen
 *     _safecrt_mbtowc
 *     toupper
 * Callees:
 *     PsGetCurrentServerSiloGlobals
 *     RtlpIsUtf8Process
 *     RtlUTF8ToUnicodeN
 */

WCHAR RtlAnsiCharToUnicodeChar(PUCHAR *SourceCharacter)
{
  int v2; // esi
  _QWORD *CurrentServerSiloGlobals; // rax
  const CHAR *v4; // rbx
  ULONG UTF8StringByteCount; // edi
  char *v6; // rax
  WCHAR *p_UnicodeStringDestination; // r8
  ULONG v8; // r10d
  const CHAR *v9; // r9
  _CPTABLEINFO *v10; // rdx
  unsigned __int16 *MultiByteTable; // r9
  __int64 v12; // r8
  WCHAR *v13; // rdx
  __int64 v14; // rax
  unsigned __int16 *DBCSOffsets; // r11
  __int64 v17; // rcx
  __int64 v18; // rax
  UCHAR v19; // al
  unsigned __int8 *v20; // r9
  signed __int32 v21[8]; // [rsp+0h] [rbp-48h] BYREF
  WCHAR UnicodeStringDestination; // [rsp+50h] [rbp+8h] BYREF
  ULONG UnicodeStringActualByteCount; // [rsp+58h] [rbp+10h] BYREF

  UnicodeStringDestination = 32;
  v2 = 1;
  if ( RtlpIsUtf8Process(0LL) )
  {
    v4 = (const CHAR *)*SourceCharacter;
    v19 = **SourceCharacter;
    if ( v19 < 0xC0u )
    {
      goto LABEL_3;
    }
    if ( v19 < 0xE0u )
    {
      UTF8StringByteCount = 2;
    }
    else if ( v19 < 0xF0u )
    {
      UTF8StringByteCount = 3;
    }
    else
    {
      UTF8StringByteCount = 1;
      if ( v19 < 0xF8u )
      {
        UTF8StringByteCount = 4;
      }
    }
  }
  else
  {
    _InterlockedOr(v21, 0);
    CurrentServerSiloGlobals = PsGetCurrentServerSiloGlobals();
    v4 = (const CHAR *)*SourceCharacter;
    if ( !*(_WORD *)(CurrentServerSiloGlobals[147] + 2LL * **SourceCharacter) )
    {
LABEL_3:
      UTF8StringByteCount = 1;
      goto LABEL_4;
    }
    UTF8StringByteCount = 2;
  }
LABEL_4:
  if ( RtlpIsUtf8Process(0LL) )
  {
    v10 = &Utf8TableInfo;
    v8 = UTF8StringByteCount;
    p_UnicodeStringDestination = &UnicodeStringDestination;
    v9 = v4;
  }
  else
  {
    _InterlockedOr(v21, 0);
    v6 = (char *)PsGetCurrentServerSiloGlobals();
    p_UnicodeStringDestination = &UnicodeStringDestination;
    v8 = UTF8StringByteCount;
    v9 = v4;
    v10 = (_CPTABLEINFO *)(v6 + 1032);
    if ( v6 == (char *)-1032LL )
    {
LABEL_18:
      RtlUTF8ToUnicodeN(&UnicodeStringDestination, 2u, &UnicodeStringActualByteCount, v4, UTF8StringByteCount);
      goto LABEL_11;
    }
  }
  if ( v10->CodePage == 0xFDE9 )
  {
    goto LABEL_18;
  }
  if ( v10->DBCSCodePage )
  {
    DBCSOffsets = v10->DBCSOffsets;
    while ( v2 && v8 )
    {
      --v2;
      --v8;
      v17 = *(unsigned __int8 *)v9;
      v18 = DBCSOffsets[v17];
      if ( (_WORD)v18 )
      {
        if ( !v8 )
        {
          *p_UnicodeStringDestination = 0;
          break;
        }
        v20 = (unsigned __int8 *)(v9 + 1);
        --v8;
        *p_UnicodeStringDestination++ = DBCSOffsets[*v20 + v18];
        v9 = (const CHAR *)(v20 + 1);
      }
      else
      {
        *p_UnicodeStringDestination++ = v10->MultiByteTable[v17];
        ++v9;
      }
    }
  }
  else
  {
    MultiByteTable = v10->MultiByteTable;
    v12 = UTF8StringByteCount;
    v13 = &UnicodeStringDestination;
    if ( UTF8StringByteCount > 1 )
    {
      v12 = 1LL;
    }
    do
    {
      v14 = *(unsigned __int8 *)v4;
      ++v13;
      ++v4;
      *(v13 - 1) = MultiByteTable[v14];
      --v12;
    }
    while ( v12 );
  }
LABEL_11:
  *SourceCharacter += UTF8StringByteCount;
  return UnicodeStringDestination;
}
