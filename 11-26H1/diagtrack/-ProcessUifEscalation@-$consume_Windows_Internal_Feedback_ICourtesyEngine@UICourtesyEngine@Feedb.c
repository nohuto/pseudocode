/*
 * XREFs of ?ProcessUifEscalation@?$consume_Windows_Internal_Feedback_ICourtesyEngine@UICourtesyEngine@Feedback@Internal@Windows@winrt@@@impl@winrt@@QEBA@AEBUguid@3@0AEBUhresult@3@@Z @ 0x18029094C
 * Callers:
 *     _Microsoft::Diagnostics::UtcApiManager::EscalateScenarioImpl_::_3_::_lambda_2_::operator() @ 0x180280030 (_Microsoft--Diagnostics--UtcApiManager--EscalateScenarioImpl_--_3_--_lambda_2_--operator().c)
 * Callees:
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z @ 0x18023A878 (-check_hresult@winrt@@YA-AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

signed int *__fastcall winrt::impl::consume_Windows_Internal_Feedback_ICourtesyEngine<winrt::Windows::Internal::Feedback::ICourtesyEngine>::ProcessUifEscalation(
        __int64 *a1,
        __int128 *a2,
        __int128 *a3,
        unsigned int *a4)
{
  __int128 v4; // xmm1
  __int64 v5; // rcx
  __int64 v6; // r9
  __int128 v7; // xmm0
  signed int v8; // eax
  __int128 v10; // [rsp+30h] [rbp-48h] BYREF
  __int128 v11; // [rsp+40h] [rbp-38h] BYREF
  unsigned int v12; // [rsp+50h] [rbp-28h] BYREF
  __int128 v13; // [rsp+58h] [rbp-20h]
  signed int v14; // [rsp+80h] [rbp+8h] BYREF

  v4 = *a2;
  v5 = *a1;
  v6 = *a4;
  v13 = 0LL;
  v12 = 0;
  v7 = *a3;
  v11 = v4;
  v10 = v7;
  v8 = (*(__int64 (__fastcall **)(__int64, __int128 *, __int128 *, __int64))(*(_QWORD *)v5 + 64LL))(v5, &v11, &v10, v6);
  return winrt::check_hresult(&v14, v8, &v12);
}
