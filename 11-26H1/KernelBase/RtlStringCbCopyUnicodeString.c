/*
 * XREFs of RtlStringCbCopyUnicodeString @ 0x180191374
 * Callers:
 *     BasepOpenParentDirectoryNoRedirection @ 0x18011B448 (BasepOpenParentDirectoryNoRedirection.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlStringCbCopyUnicodeString(_WORD *a1, unsigned __int64 a2, unsigned __int16 *a3)
{
  _WORD *v4; // r9
  unsigned __int64 v5; // rdx
  unsigned __int16 v6; // ax
  _WORD *v7; // r8
  unsigned __int64 v8; // rcx
  _WORD *v9; // rcx

  v4 = a1;
  if ( a2 < 2 )
    return (unsigned int)-1073741811;
  v5 = a2 >> 1;
  if ( v5 > 0x7FFF )
    return (unsigned int)-1073741811;
  if ( (*(_BYTE *)a3 & 1) != 0
    || (v6 = a3[1], (v6 & 1) != 0)
    || *a3 > v6
    || v6 == 0xFFFF
    || (v7 = (_WORD *)*((_QWORD *)a3 + 1)) == 0LL && (*a3 || v6) )
  {
    *a1 = 0;
    return (unsigned int)-1073741811;
  }
  v8 = (unsigned __int64)*a3 >> 1;
  do
  {
    if ( !v8 )
      break;
    --v8;
    *v4++ = *v7++;
    --v5;
  }
  while ( v5 );
  v9 = v4 - 1;
  if ( v5 )
    v9 = v4;
  *v9 = 0;
  return v5 == 0 ? 0x80000005 : 0;
}
