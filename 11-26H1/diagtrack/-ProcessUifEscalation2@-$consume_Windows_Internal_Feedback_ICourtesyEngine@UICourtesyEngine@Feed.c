/*
 * XREFs of ?ProcessUifEscalation2@?$consume_Windows_Internal_Feedback_ICourtesyEngine@UICourtesyEngine@Feedback@Internal@Windows@winrt@@@impl@winrt@@QEBA@AEBUguid@3@0AEBUhstring@param@3@AEBUhresult@3@@Z @ 0x1803577E0
 * Callers:
 *     ?NotifyUif@NotifyActionDef@Diagnostics@Microsoft@@AEBAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBVScenarioInst@23@@Z @ 0x1803570AC (-NotifyUif@NotifyActionDef@Diagnostics@Microsoft@@AEBAXV-$basic_string_view@_WU-$char_traits@_W@.c)
 * Callees:
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z @ 0x18023A878 (-check_hresult@winrt@@YA-AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

signed int *__fastcall winrt::impl::consume_Windows_Internal_Feedback_ICourtesyEngine<winrt::Windows::Internal::Feedback::ICourtesyEngine>::ProcessUifEscalation2(
        __int64 *a1,
        __int128 *a2,
        __int128 *a3,
        __int64 *a4,
        int *a5)
{
  __int128 v5; // xmm1
  __int64 v6; // rcx
  __int64 v7; // r9
  __int128 v8; // xmm0
  int v9; // r10d
  signed int v10; // eax
  __int128 v12; // [rsp+30h] [rbp-48h] BYREF
  __int128 v13; // [rsp+40h] [rbp-38h] BYREF
  unsigned int v14; // [rsp+50h] [rbp-28h] BYREF
  __int128 v15; // [rsp+58h] [rbp-20h]

  v5 = *a2;
  v6 = *a1;
  v7 = *a4;
  v15 = 0LL;
  v14 = 0;
  v8 = *a3;
  v9 = *a5;
  v13 = v5;
  v12 = v8;
  v10 = (*(__int64 (__fastcall **)(__int64, __int128 *, __int128 *, __int64, int))(*(_QWORD *)v6 + 72LL))(
          v6,
          &v13,
          &v12,
          v7,
          v9);
  return winrt::check_hresult((signed int *)&a5, v10, &v14);
}
