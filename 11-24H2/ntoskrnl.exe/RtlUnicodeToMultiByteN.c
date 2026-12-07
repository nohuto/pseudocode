/*
 * XREFs of RtlUnicodeToMultiByteN
 * Callers:
 *     _safecrt_wctomb_s
 *     _wctomb_s_l
 *     wcstombs
 * Callees:
 *     PsGetCurrentServerSiloGlobals
 *     RtlpIsUtf8Process
 *     RtlUnicodeToUTF8N
 */

NTSTATUS __stdcall RtlUnicodeToMultiByteN(
        PCHAR MultiByteString,
        ULONG MaxBytesInMultiByteString,
        PULONG BytesInMultiByteString,
        PCWCH UnicodeString,
        ULONG BytesInUnicodeString)
{
  char *CurrentServerSiloGlobals; // rcx
  PCWCH v10; // r10
  ULONG v11; // eax
  PCHAR v12; // r8
  _CPTABLEINFO *v13; // rcx
  ULONG v14; // r11d
  _WORD *WideCharTable; // rbx
  __int64 v16; // rcx
  __int16 v17; // r9
  unsigned int v19; // ecx
  _BYTE *v20; // r8
  __int64 v21; // rdx
  __int64 v22; // rax
  ULONG *v23; // r8
  signed __int32 v24[8]; // [rsp+0h] [rbp-38h] BYREF
  char v25; // [rsp+48h] [rbp+10h] BYREF

  if ( RtlpIsUtf8Process(0LL) )
  {
    v13 = &Utf8TableInfo;
    v12 = MultiByteString;
    v10 = UnicodeString;
    v11 = MaxBytesInMultiByteString;
  }
  else
  {
    _InterlockedOr(v24, 0);
    CurrentServerSiloGlobals = (char *)PsGetCurrentServerSiloGlobals();
    v10 = UnicodeString;
    v11 = MaxBytesInMultiByteString;
    v12 = MultiByteString;
    v13 = (_CPTABLEINFO *)(CurrentServerSiloGlobals + 1032);
    if ( !v13 )
    {
LABEL_22:
      v23 = (ULONG *)&v25;
      if ( BytesInMultiByteString )
      {
        v23 = BytesInMultiByteString;
      }
      if ( BytesInUnicodeString )
      {
        RtlUnicodeToUTF8N(MultiByteString, MaxBytesInMultiByteString, v23, UnicodeString, BytesInUnicodeString);
      }
      else
      {
        *v23 = 0;
      }
      return 0;
    }
  }
  if ( v13->CodePage == 0xFDE9 )
  {
    goto LABEL_22;
  }
  v14 = BytesInUnicodeString >> 1;
  if ( v13->DBCSCodePage )
  {
    WideCharTable = v13->WideCharTable;
    if ( v14 )
    {
      while ( v11 )
      {
        v16 = *v10++;
        v17 = WideCharTable[v16];
        if ( HIBYTE(v17) )
        {
          v19 = v11--;
          if ( v19 < 2 )
          {
            break;
          }
          *v12++ = HIBYTE(v17);
        }
        *v12 = v17;
        --v11;
        ++v12;
        if ( !--v14 )
        {
          break;
        }
      }
    }
    if ( BytesInMultiByteString )
    {
      *BytesInMultiByteString = (_DWORD)v12 - (_DWORD)MultiByteString;
    }
  }
  else
  {
    if ( v14 < MaxBytesInMultiByteString )
    {
      MaxBytesInMultiByteString = BytesInUnicodeString >> 1;
    }
    if ( BytesInMultiByteString )
    {
      *BytesInMultiByteString = MaxBytesInMultiByteString;
    }
    v20 = v13->WideCharTable;
    if ( MaxBytesInMultiByteString )
    {
      v21 = MaxBytesInMultiByteString;
      do
      {
        v22 = *UnicodeString;
        ++MultiByteString;
        ++UnicodeString;
        *(MultiByteString - 1) = v20[v22];
        --v21;
      }
      while ( v21 );
    }
  }
  return 0;
}
