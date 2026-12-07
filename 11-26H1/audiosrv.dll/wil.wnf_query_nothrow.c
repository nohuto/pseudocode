/*
 * XREFs of ?wnf_query_nothrow@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAX_KPEA_KPEAUWNF_CHANGE_STAMP_STRUCT@1@@Z
 * Callers:
 *     ?GetActiveRenderEndpointWithFallbackToDefault@@YAJW4__MIDL___MIDL_itf_mmdeviceapi_0000_0000_0002@@PEAPEAGPEA_N@Z
 * Callees:
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 */

__int64 __fastcall wil::wnf_query_nothrow(
        const WNF_STATE_NAME *this,
        const struct _WNF_STATE_NAME *a2,
        bool *a3,
        void *a4,
        _QWORD *a5)
{
  _QWORD *v5; // rdi
  NTSTATUS v7; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  ULONG v10; // [rsp+48h] [rbp+10h] BYREF

  v5 = a5;
  LOBYTE(a2->Value) = 0;
  v10 = (unsigned int)a4;
  *v5 = 0LL;
  LODWORD(a5) = 0;
  v7 = NtQueryWnfStateData(this, 0LL, 0LL, (PWNF_CHANGE_STAMP)&a5, a3, &v10);
  if ( v7 < 0 )
  {
    return wil::details::in1diag3::Return_NtStatus(
             retaddr,
             (void *)0x2EF,
             (__int64)"onecore\\internal\\sdk\\inc\\wil\\resource.h",
             (const char *)(unsigned int)v7);
  }
  LOBYTE(a2->Value) = (_DWORD)a5 != 0;
  *v5 = v10;
  return 0LL;
}
