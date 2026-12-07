/*
 * XREFs of ??$?RV?$com_ptr_t@UIWeakReference@@Uerr_returncode_policy@wil@@@wil@@@_lambda_f7eca69487ca4c52b1e5e9aff55109c3_@@QEBA?A_PAEAV?$com_ptr_t@UIWeakReference@@Uerr_returncode_policy@wil@@@wil@@@Z
 * Callers:
 *     ??$AcquireToken@PEBG@?$TokenManager@VCAudioPumpDspResourceManager@@@@AEAAJAEBQEBG_NPEAPEAUIUnknown@@PEA_N@Z
 * Callees:
 *     ??1?$CComPtrBase@UIUnknown@@@ATL@@QEAA@XZ
 *     ?query@weak_query_policy@details@wil@@SAJPEAUIWeakReference@@AEBU_GUID@@PEAPEAX@Z
 */

// Hidden C++ exception states: #wind=2
bool __fastcall _lambda_f7eca69487ca4c52b1e5e9aff55109c3_::operator()<wil::com_ptr_t<IWeakReference,wil::err_returncode_policy>>(
        void *a1,
        struct IWeakReference **a2)
{
  struct IWeakReference *v2; // rcx
  int v3; // ebx
  void *v5; // [rsp+30h] [rbp+8h] BYREF

  v5 = a1;
  v2 = *a2;
  v5 = 0LL;
  v3 = wil::details::weak_query_policy::query(v2, &GUID_00000000_0000_0000_c000_000000000046, &v5);
  ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v5);
  return v3 < 0;
}
