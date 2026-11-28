/*
 * XREFs of NtfsIsFileNameValid @ 0x1401BA060
 * Callers:
 *     NtfsCommonCreate @ 0x1401B6BD0 (NtfsCommonCreate.c)
 *     NtfsVerifyAttributeRecord @ 0x1402B1420 (NtfsVerifyAttributeRecord.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsIsFileNameValid(unsigned __int16 *a1, char a2)
{
  unsigned int v2; // eax
  char v3; // r11
  char v5; // bp
  unsigned int v6; // ebx
  unsigned int i; // r10d
  __int64 v8; // rax
  char v9; // cl

  v2 = *a1;
  v3 = 1;
  v5 = 1;
  if ( !(_WORD)v2 || (v2 & 1) != 0 )
    return 0;
  v6 = v2 >> 1;
  for ( i = 0; i < v6; ++i )
  {
    v8 = *(unsigned __int16 *)(*((_QWORD *)a1 + 1) + 2LL * i);
    if ( (unsigned __int16)v8 <= 0xFFu && (v8 & 0x80u) == 0LL )
    {
      v9 = 12;
      if ( !a2 )
        v9 = 4;
      if ( ((unsigned __int8)v9 & *((_BYTE *)FsRtlLegalAnsiCharacterArray + v8)) == 0 )
        goto LABEL_15;
    }
    if ( (_DWORD)v8 == 58 || (_DWORD)v8 == 92 )
    {
LABEL_15:
      v5 = 0;
      break;
    }
    if ( (_DWORD)v8 != 46 )
      v3 = 0;
  }
  if ( v3 && v6 - 1 <= 1 )
    return 0;
  else
    return v5;
}
