/*
 * XREFs of AppContainerLookupMoniker @ 0x1801001B0
 * Callers:
 *     _lambda_c4a31cfe8b4575ab5eb26bd7799e4bcf_::operator() @ 0x18014A510 (_lambda_c4a31cfe8b4575ab5eb26bd7799e4bcf_--operator().c)
 *     AppXLookupMoniker @ 0x180159F50 (AppXLookupMoniker.c)
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180053CA0 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LookupMoniker@AppContainerRegistration@@SAJQEAXPEAVStringBuffer@Common@@@Z @ 0x18010026C (-LookupMoniker@AppContainerRegistration@@SAJQEAXPEAVStringBuffer@Common@@@Z.c)
 */

__int64 __fastcall AppContainerLookupMoniker(void *a1, void **a2)
{
  unsigned int v3; // ebx
  int v5; // eax
  void *v6[2]; // [rsp+20h] [rbp-28h] BYREF
  int v7; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( !a1 || !a2 )
  {
    v3 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x98,
      (int)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
      (const char *)0x80070057LL);
    return v3;
  }
  v7 = 0;
  *(_OWORD *)v6 = 0LL;
  v5 = AppContainerRegistration::LookupMoniker(a1, (struct Common::StringBuffer *)v6);
  v3 = v5;
  if ( v5 >= 0 )
  {
    *a2 = v6[1];
    return 0LL;
  }
  if ( v5 != -2147024894 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x9B,
      (int)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
      (const char *)(unsigned int)v5);
    if ( v6[1] )
      Common::GlobalHeap::Free(v6[1]);
    return v3;
  }
  if ( v6[1] )
    Common::GlobalHeap::Free(v6[1]);
  return 2147942402LL;
}
