/*
 * XREFs of CmpKeyEnumStackEntryInitialize
 * Callers:
 *     CmpKeyEnumStackInitialize
 *     CmpKeyEnumStackReset
 *     CmpKeyEnumStackStart
 * Callees:
 *     HvpGetCellContextInitialize
 *     memset_0
 */

__int64 __fastcall CmpKeyEnumStackEntryInitialize(void *a1)
{
  __int64 v2; // rbx
  __int64 result; // rax
  _DWORD *v4; // rdx
  __int64 v5; // r8

  memset_0(a1, 0, 0x80uLL);
  HvpGetCellContextInitialize((__int64)a1 + 16);
  v2 = (__int64)a1 + 96;
  do
  {
    HvpGetCellContextInitialize(v2 - 40);
    result = HvpGetCellContextInitialize(v2);
    *v4 = -1;
    v2 += 8LL;
  }
  while ( v5 != 1 );
  return result;
}
