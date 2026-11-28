/*
 * XREFs of ?_ArePasteEffectsAvailable@@YAJPEAUIUnknown@@HKPEAH@Z @ 0x1800A46E0
 * Callers:
 *     ?GetState@CCommonCommandState@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x1800A4460 (-GetState@CCommonCommandState@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     ?_CanPaste@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x1800A4570 (-_CanPaste@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 *     ?_CanPasteLink@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x1802AA380 (-_CanPasteLink@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 * Callees:
 *     ?_GetDropTargetFromUnknown@@YAJPEAUIUnknown@@PEAPEAUIDropTarget@@@Z @ 0x180021A7C (-_GetDropTargetFromUnknown@@YAJPEAUIUnknown@@PEAPEAUIDropTarget@@@Z.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x180021E58 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     Def_ArePasteEffectsAvailable @ 0x18008DEFC (Def_ArePasteEffectsAvailable.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61200251@@@details@wil@@QEAA_NXZ @ 0x1801EFE70 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61200251@@@details@wil@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall _ArePasteEffectsAvailable(IUnknown *punk, int a2, int a3, int *a4)
{
  int DropTargetFromUnknown; // ebx
  struct IDropTarget *v10; // [rsp+20h] [rbp-38h] BYREF

  *a4 = 1;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_61200251>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61200251>::GetImpl'::`2'::impl)
    && !a2 )
  {
    return 2147483658LL;
  }
  v10 = 0LL;
  DropTargetFromUnknown = _GetDropTargetFromUnknown(punk, &v10);
  if ( DropTargetFromUnknown < 0 )
    goto LABEL_5;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_61200251>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61200251>::GetImpl'::`2'::impl) )
  {
    if ( OleInitialize(0LL) < 0 )
      goto LABEL_5;
LABEL_9:
    CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&g_csArePasteEffectsAvailable);
    *a4 = !Def_ArePasteEffectsAvailable(v10, a3, punk, 0LL);
    LeaveCriticalSection(&g_csArePasteEffectsAvailable);
    OleUninitialize();
    goto LABEL_5;
  }
  if ( !a2 )
  {
    DropTargetFromUnknown = -2147483638;
    goto LABEL_5;
  }
  if ( OleInitialize(0LL) >= 0 )
    goto LABEL_9;
LABEL_5:
  if ( v10 )
    ((void (__fastcall *)(struct IDropTarget *))v10->lpVtbl->Release)(v10);
  return (unsigned int)DropTargetFromUnknown;
}
