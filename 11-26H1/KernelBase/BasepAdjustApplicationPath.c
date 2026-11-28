/*
 * XREFs of BasepAdjustApplicationPath @ 0x1800E7978
 * Callers:
 *     CreateProcessInternalW @ 0x1800AB2D0 (CreateProcessInternalW.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall BasepAdjustApplicationPath(unsigned __int16 *a1)
{
  __int64 v1; // rdx
  __int64 i; // r8
  __int64 j; // r8
  __int64 v4; // r10
  __int64 v6; // r8

  LODWORD(v1) = *a1 >> 1;
  for ( i = 0LL; (unsigned int)i < (unsigned int)v1; i = (unsigned int)(i + 1) )
  {
    if ( *(_WORD *)(*((_QWORD *)a1 + 1) + 2 * i) == 47 )
      return 0LL;
  }
  for ( j = 0LL; (unsigned int)j < (unsigned int)v1; j = (unsigned int)(j + 1) )
  {
    v4 = *((_QWORD *)a1 + 1);
    if ( *(_WORD *)(v4 + 2 * j) == 92 && *(_WORD *)(v4 + 2LL * (unsigned int)(j + 1)) == 92 )
      return 0LL;
  }
  if ( (_DWORD)v1 )
  {
    v6 = *((_QWORD *)a1 + 1);
    do
    {
      v1 = (unsigned int)(v1 - 1);
      if ( *(_WORD *)(v6 + 2 * v1) != 32 )
        break;
      *a1 -= 2;
    }
    while ( (_DWORD)v1 );
  }
  return 1LL;
}
