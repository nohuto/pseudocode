/*
 * XREFs of ?_ArePasteEffectsAvailable@@YAJPEAUIUnknown@@HKPEAH@Z
 * Callers:
 *     ?_CanPaste@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z
 *     ?_CanPasteLink@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z
 *     ?GetState@CCommonCommandState@@UEAAJPEAUIShellItemArray@@HPEAK@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61200251@@@details@wil@@QEAA_NXZ
 *     ?_GetDropTargetFromUnknown@@YAJPEAUIUnknown@@PEAPEAUIDropTarget@@@Z
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     Def_ArePasteEffectsAvailable
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall _ArePasteEffectsAvailable(IUnknown *punk, int a2, int a3, int *a4)
{
  int DropTargetFromUnknown; // ebx
  struct IDropTarget *v10; // [rsp+20h] [rbp-38h] BYREF

  *a4 = 1;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61200251>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_61200251>::GetImpl'::`2'::impl)
    && !a2 )
  {
    return 2147483658LL;
  }
  v10 = 0LL;
  DropTargetFromUnknown = _GetDropTargetFromUnknown(punk, &v10);
  if ( DropTargetFromUnknown < 0 )
  {
    goto LABEL_5;
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61200251>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_61200251>::GetImpl'::`2'::impl) )
  {
    if ( OleInitialize(0LL) < 0 )
    {
      goto LABEL_5;
    }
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
  {
    goto LABEL_9;
  }
LABEL_5:
  if ( v10 )
  {
    ((void (__fastcall *)(struct IDropTarget *))v10->lpVtbl->Release)(v10);
  }
  return (unsigned int)DropTargetFromUnknown;
}
