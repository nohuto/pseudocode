/*
 * XREFs of ?ProcessUifEscalation@?$consume_Windows_Internal_Feedback_ICourtesyEngine@UICourtesyEngine@Feedback@Internal@Windows@winrt@@@impl@winrt@@QEBA@AEBUguid@3@0AEBUhresult@3@@Z @ 0x18024D048
 * Callers:
 *     _Microsoft::Diagnostics::UtcApiManager::EscalateScenarioImpl_::_3_::_lambda_2_::operator() @ 0x18023C1F8 (_Microsoft--Diagnostics--UtcApiManager--EscalateScenarioImpl_--_3_--_lambda_2_--operator().c)
 * Callees:
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z @ 0x1801DBE4C (-check_hresult@winrt@@YA-AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

signed int *__fastcall winrt::impl::consume_Windows_Internal_Feedback_ICourtesyEngine<winrt::Windows::Internal::Feedback::ICourtesyEngine>::ProcessUifEscalation(
        __int64 **a1,
        __int128 *a2,
        __int128 *a3,
        unsigned int *a4)
{
  __int128 v4; // xmm1
  __int64 *v5; // rcx
  __int64 v6; // r9
  __int64 v7; // rax
  __int128 v8; // xmm0
  __int64 (__fastcall *v9)(__int64 *, __int128 *, __int128 *, __int64); // rax
  signed int v10; // eax
  __int128 v12; // [rsp+30h] [rbp-48h] BYREF
  __int128 v13; // [rsp+40h] [rbp-38h] BYREF
  unsigned int v14; // [rsp+50h] [rbp-28h] BYREF
  __int128 v15; // [rsp+58h] [rbp-20h]
  signed int v16; // [rsp+80h] [rbp+8h] BYREF

  v4 = *a2;
  v5 = *a1;
  v6 = *a4;
  v14 = 0;
  v15 = 0LL;
  v7 = *v5;
  v8 = *a3;
  v13 = v4;
  v9 = *(__int64 (__fastcall **)(__int64 *, __int128 *, __int128 *, __int64))(v7 + 64);
  v12 = v8;
  v10 = v9(v5, &v13, &v12, v6);
  return winrt::check_hresult(&v16, v10, &v14);
}
