/*
 * XREFs of ?_ArePasteEffectsAvailable@@YAJPEAUIUnknown@@HKPEAH@Z @ 0x180019250
 * Callers:
 *     ?GetState@CCommonCommandState@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x180018FD0 (-GetState@CCommonCommandState@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     ?_CanPaste@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x1800190E0 (-_CanPaste@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 *     ?_CanPasteLink@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x1802ABB60 (-_CanPasteLink@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 * Callees:
 *     ?_GetDropTargetFromUnknown@@YAJPEAUIUnknown@@PEAPEAUIDropTarget@@@Z @ 0x18001E7EC (-_GetDropTargetFromUnknown@@YAJPEAUIUnknown@@PEAPEAUIDropTarget@@@Z.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x18001EBC8 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     Def_ArePasteEffectsAvailable @ 0x18004BBEC (Def_ArePasteEffectsAvailable.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61200251@@@details@wil@@QEAA_NXZ @ 0x1801EEF00 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61200251@@@details@wil@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall _ArePasteEffectsAvailable(IUnknown *punk, int a2, __int64 a3, int *a4)
{
  int DropTargetFromUnknown; // ebx
  struct IDropTarget *v9; // [rsp+20h] [rbp-38h] BYREF

  *a4 = 1;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_61200251>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61200251>::GetImpl'::`2'::impl)
    && !a2 )
  {
    return 2147483658LL;
  }
  v9 = 0LL;
  DropTargetFromUnknown = _GetDropTargetFromUnknown(punk, &v9);
  if ( DropTargetFromUnknown < 0 )
    goto LABEL_5;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_61200251>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61200251>::GetImpl'::`2'::impl) )
  {
    if ( OleInitialize(0LL) < 0 )
      goto LABEL_5;
LABEL_9:
    CCritSecDelayInitBase::Enter(&g_csArePasteEffectsAvailable);
    *a4 = Def_ArePasteEffectsAvailable(v9) == 0;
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
  if ( v9 )
    ((void (__fastcall *)(struct IDropTarget *))v9->lpVtbl->Release)(v9);
  return (unsigned int)DropTargetFromUnknown;
}
