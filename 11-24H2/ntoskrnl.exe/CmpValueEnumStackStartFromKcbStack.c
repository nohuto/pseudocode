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
  __int64 v7; // r9
  __int64 v8; // r10
  int started; // ebx
  __int16 v11; // [rsp+20h] [rbp-78h] BYREF
  char v12; // [rsp+28h] [rbp-70h] BYREF

  memset_0(&v11, 0, 0x50uLL);
  v6 = &v12;
  do
  {
    CmpKeyNodeStackEntryInitialize((__int64)v6);
    v6 = (char *)(v7 + 32);
  }
  while ( v8 != 1 );
  started = CmpStartKeyNodeStack((__int64)&v11, *(_WORD *)(a2 + 2));
  if ( started >= 0 )
  {
    CmpPopulateKeyNodeStackFromKcbStack((__int64)&v11, a2, a3);
    started = CmpValueEnumStackStartFromKeyNodeStack(a1, &v11);
    if ( started >= 0 )
    {
      started = 0;
    }
  }
  CmpCleanupKeyNodeStack((__int64)&v11);
  return (unsigned int)started;
}
