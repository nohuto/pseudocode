/*
 * XREFs of ?ProcessUifEscalation2@?$consume_Windows_Internal_Feedback_ICourtesyEngine@UICourtesyEngine@Feedback@Internal@Windows@winrt@@@impl@winrt@@QEBA@AEBUguid@3@0AEBUhstring@param@3@AEBUhresult@3@@Z @ 0x18034156C
 * Callers:
 *     ?NotifyUif@NotifyActionDef@Diagnostics@Microsoft@@AEBAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBVScenarioInst@23@@Z @ 0x180340DFC (-NotifyUif@NotifyActionDef@Diagnostics@Microsoft@@AEBAXV-$basic_string_view@_WU-$char_traits@_W@.c)
 * Callees:
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z @ 0x1801DB2BC (-check_hresult@winrt@@YA-AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

signed int *__fastcall winrt::impl::consume_Windows_Internal_Feedback_ICourtesyEngine<winrt::Windows::Internal::Feedback::ICourtesyEngine>::ProcessUifEscalation2(
        __int64 **a1,
        __int128 *a2,
        __int128 *a3,
        __int64 *a4,
        int *a5)
{
  __int128 v5; // xmm1
  __int64 *v6; // rcx
  __int64 v7; // r9
  __int64 v8; // rax
  int v9; // r10d
  __int128 v10; // xmm0
  __int64 (__fastcall *v11)(__int64 *, __int128 *, __int128 *, __int64, int); // rax
  signed int v12; // eax
  __int128 v14; // [rsp+30h] [rbp-48h] BYREF
  __int128 v15; // [rsp+40h] [rbp-38h] BYREF
  unsigned int v16; // [rsp+50h] [rbp-28h] BYREF
  __int128 v17; // [rsp+58h] [rbp-20h]

  v5 = *a2;
  v6 = *a1;
  v7 = *a4;
  v16 = 0;
  v8 = *v6;
  v9 = *a5;
  v17 = 0LL;
  v10 = *a3;
  v11 = *(__int64 (__fastcall **)(__int64 *, __int128 *, __int128 *, __int64, int))(v8 + 72);
  v15 = v5;
  v14 = v10;
  v12 = v11(v6, &v15, &v14, v7, v9);
  return winrt::check_hresult((signed int *)&a5, v12, &v16);
}
