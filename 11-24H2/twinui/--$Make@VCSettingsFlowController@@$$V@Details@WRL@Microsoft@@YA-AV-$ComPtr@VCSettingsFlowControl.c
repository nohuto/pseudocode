/*
 * XREFs of ??$Make@VCSettingsFlowController@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCSettingsFlowController@@@12@XZ @ 0x180104C90
 * Callers:
 *     ?_CreateControllerInUIThread@CSettingsFlow@@AEAAJXZ @ 0x1800C0458 (-_CreateControllerInUIThread@CSettingsFlow@@AEAAJXZ.c)
 * Callees:
 *     ??0CSettingsFlowController@@QEAA@XZ @ 0x1800B9388 (--0CSettingsFlowController@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110F94 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

CSettingsFlowController **__fastcall Microsoft::WRL::Details::Make<CSettingsFlowController,>(
        CSettingsFlowController **a1)
{
  CSettingsFlowController *v2; // rax
  CSettingsFlowController *v3; // rdi

  *a1 = 0LL;
  v2 = (CSettingsFlowController *)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = CSettingsFlowController::CSettingsFlowController(v2);
    if ( *a1 )
      (*(void (__fastcall **)(CSettingsFlowController *))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
