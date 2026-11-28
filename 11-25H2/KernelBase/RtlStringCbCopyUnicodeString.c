/*
 * XREFs of RtlStringCbCopyUnicodeString @ 0x180192514
 * Callers:
 *     BasepOpenParentDirectoryNoRedirection @ 0x180122FFC (BasepOpenParentDirectoryNoRedirection.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlStringCbCopyUnicodeString(_WORD *a1, unsigned __int64 a2, unsigned __int16 *a3)
{
  unsigned __int64 v3; // rdx
  unsigned __int16 v5; // ax
  unsigned __int64 v6; // r8
  __int64 v7; // r10
  _WORD *v8; // rax

  v3 = a2 >> 1;
  if ( v3 - 1 > 0x7FFE )
    return 3221225485LL;
  if ( (*(_BYTE *)a3 & 1) != 0
    || (v5 = a3[1], (v5 & 1) != 0)
    || *a3 > v5
    || v5 == 0xFFFF
    || !*((_QWORD *)a3 + 1) && (*a3 || v5) )
  {
    *a1 = 0;
    return 3221225485LL;
  }
  v6 = ((unsigned __int64)*a3 >> 1) - v3;
  v7 = *((_QWORD *)a3 + 1) - (_QWORD)a1;
  do
  {
    if ( !(v6 + v3) )
      break;
    *a1 = *(_WORD *)((char *)a1 + v7);
    ++a1;
    --v3;
  }
  while ( v3 );
  v8 = a1 - 1;
  if ( v3 )
    v8 = a1;
  *v8 = 0;
  return v3 == 0 ? 0x80000005 : 0;
}
