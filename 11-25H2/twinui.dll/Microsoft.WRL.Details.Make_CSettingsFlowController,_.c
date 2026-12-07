/*
 * XREFs of ??$Make@VCSettingsFlowController@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCSettingsFlowController@@@12@XZ
 * Callers:
 *     ?_CreateControllerInUIThread@CSettingsFlow@@AEAAJXZ
 * Callees:
 *     ??0CSettingsFlowController@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

CSettingsFlowController **__fastcall Microsoft::WRL::Details::Make<CSettingsFlowController,>(
        CSettingsFlowController **a1)
{
  CSettingsFlowController *v2; // rax
  CSettingsFlowController *v3; // rdi

  *a1 = 0LL;
  v2 = (CSettingsFlowController *)operator new(56LL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = CSettingsFlowController::CSettingsFlowController(v2);
    if ( *a1 )
    {
      (*(void (__fastcall **)(CSettingsFlowController *))(*(_QWORD *)*a1 + 16LL))(*a1);
    }
    *a1 = v3;
  }
  return a1;
}
