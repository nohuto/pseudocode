/*
 * XREFs of CmpGetSubKeyCountForKcbStack
 * Callers:
 *     CmDeleteLayeredKey
 * Callees:
 *     __security_check_cookie
 *     CmpCleanupKeyNodeStack
 *     CmpGetSubKeyCountForKeyNodeStack
 *     CmpKeyNodeStackEntryInitialize
 *     CmpPopulateKeyNodeStackFromKcbStack
 *     CmpStartKeyNodeStack
 *     memset_0
 */

__int64 __fastcall CmpGetSubKeyCountForKcbStack(__int64 a1, __int64 a2, int *a3)
{
  char *v5; // r8
  __int64 v6; // r8
  __int64 v7; // r9
  int started; // ebx
  _BYTE v10[8]; // [rsp+20h] [rbp-78h] BYREF
  char v11; // [rsp+28h] [rbp-70h] BYREF

  memset_0(v10, 0, 0x50uLL);
  v5 = &v11;
  do
  {
    CmpKeyNodeStackEntryInitialize((__int64)v5);
    v5 = (char *)(v6 + 32);
  }
  while ( v7 != 1 );
  started = CmpStartKeyNodeStack((__int64)v10, *(_WORD *)(a1 + 2), v5);
  if ( started >= 0 )
  {
    CmpPopulateKeyNodeStackFromKcbStack((__int64)v10, a1, 0LL);
    started = CmpGetSubKeyCountForKeyNodeStack((__int64)v10, a3);
    if ( started >= 0 )
    {
      started = 0;
    }
  }
  CmpCleanupKeyNodeStack((__int64)v10);
  return (unsigned int)started;
}
