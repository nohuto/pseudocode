/*
 * XREFs of ??1?$merged_data@U_tip_SearchWebProviderInstallTest@@U1@@details@tip2@@QEAA@XZ
 * Callers:
 *     ?Release@?$merged_data@U_tip_SearchWebProviderInstallTest@@U1@@details@tip2@@AEAAKXZ
 * Callees:
 *     ??1?$shared_data@$00$0A@$0A@@details@tip2@@QEAA@XZ
 *     ??1_tip_SearchWebProviderInstallTest@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?on_destroy@?$shared_data@$0A@$0A@$0A@@details@tip2@@IEAAXXZ
 */

void __fastcall tip2::details::merged_data<_tip_SearchWebProviderInstallTest,_tip_SearchWebProviderInstallTest>::~merged_data<_tip_SearchWebProviderInstallTest,_tip_SearchWebProviderInstallTest>(
        __int64 a1)
{
  const struct std::nothrow_t *v2; // rdx
  void *v3; // rcx

  *(_QWORD *)a1 = &tip2::details::merged_data<_tip_SearchWebProviderInstallTest,_tip_SearchWebProviderInstallTest>::`vftable';
  tip2::details::shared_data<0,0,0>::on_destroy(a1 + 8);
  v3 = *(void **)(a1 + 440);
  *(_QWORD *)(a1 + 440) = 0LL;
  if ( v3 )
  {
    operator delete(v3, v2);
  }
  _tip_SearchWebProviderInstallTest::~_tip_SearchWebProviderInstallTest((void **)(a1 + 256));
  tip2::details::shared_data<1,0,0>::~shared_data<1,0,0>(a1 + 8);
}
