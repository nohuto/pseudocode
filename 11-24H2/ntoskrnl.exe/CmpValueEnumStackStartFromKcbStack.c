/*
 * XREFs of CmpValueEnumStackStartFromKcbStack
 * Callers:
 *     CmEnumerateValueFromLayeredKey
 * Callees:
 *     __security_check_cookie
 *     CmpCleanupKeyNodeStack
 *     CmpKeyNodeStackEntryInitialize
 *     CmpPopulateKeyNodeStackFromKcbStack
 *     CmpStartKeyNodeStack
 *     CmpValueEnumStackStartFromKeyNodeStack
 *     memset_0
 */

__int64 __fastcall CmpValueEnumStackStartFromKcbStack(__int64 a1, __int64 a2, __int64 a3)
{
  char *v6; // r9
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // r10
  int started; // ebx
  __int16 v12; // [rsp+20h] [rbp-78h] BYREF
  char v13; // [rsp+28h] [rbp-70h] BYREF

  memset_0(&v12, 0, 0x50uLL);
  v6 = &v13;
  do
  {
    CmpKeyNodeStackEntryInitialize((__int64)v6);
    v6 = (char *)(v8 + 32);
  }
  while ( v9 != 1 );
  started = CmpStartKeyNodeStack((__int64)&v12, *(_WORD *)(a2 + 2), v7, v6);
  if ( started >= 0 )
  {
    CmpPopulateKeyNodeStackFromKcbStack((__int64)&v12, a2, a3);
    started = CmpValueEnumStackStartFromKeyNodeStack(a1, &v12);
    if ( started >= 0 )
    {
      started = 0;
    }
  }
  CmpCleanupKeyNodeStack((__int64)&v12);
  return (unsigned int)started;
}
