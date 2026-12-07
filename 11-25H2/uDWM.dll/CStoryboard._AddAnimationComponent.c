/*
 * XREFs of ?_AddAnimationComponent@CStoryboard@@IEAAJPEAVCAnimationComponent@@@Z
 * Callers:
 *     ?_CreateAndAddAnimationComponentControlReuse@CStoryboard@@IEAAJPEAVCWindowData@@_NHPEAUtagRECT@@2H1PEAPEAVCAnimationComponent@@@Z
 *     ?_CreateAndAddBitmapAnimationComponent@CStoryboard@@IEAAJPEAUHWND__@@W4DWMTRANSITION_TARGET@@HPEAPEAVCAnimationComponent@@@Z
 *     ?_CreateAndAddDesktopAnimationComponent@CStoryboard@@IEAAJPEAVCWindowData@@HAEBUtagRECT@@_NPEAPEAVCAnimationComponent@@@Z
 *     ?_CreateAndAddGutterAnimationComponentsForRect@CStoryboard@@IEAAJPEAUHWND__@@W4DWMTRANSITION_TARGET@@HPEBUtagRECT@@2PEAPEAVCAnimationComponent@@3@Z
 *     ?_CreateAndAddNullComponentWithWindowScreen@CStoryboard@@IEAAJPEAVCWindowData@@H_NPEAPEAVCAnimationComponent@@@Z
 *     ?_WindowEnumCallback@CAppArrangementDelayed@@EEAA_NPEAVCWindowData@@W4EnumWindowFlags@CStoryboard@@PEAJ@Z
 *     ?_WindowEnumCallback@CVirtualDesktopSwitch@@EEAA_NPEAVCWindowData@@W4EnumWindowFlags@CStoryboard@@PEAJ@Z
 *     ?OnBeginTransitionRequest@CTabletModeTransition@@UEAAJXZ
 * Callees:
 *     ?_RemoveAnimationComponent@CStoryboard@@IEAAJPEAVCAnimationComponent@@@Z
 *     ?AddAnimationComponent@CTransitionVisualController@@QEAAJPEAVCAnimationComponent@@@Z
 *     ?AddMultipleAndSet@?$DynArrayImpl@$0A@@@IEAAJIIPEBX@Z
 *     ?AddRef@CMILRefCountBase@@UEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CStoryboard::_AddAnimationComponent(CStoryboard *this, struct CAnimationComponent *a2)
{
  unsigned int v3; // eax
  unsigned int v4; // r8d
  signed __int32 v5; // edi
  unsigned int v7; // eax
  unsigned int v8; // eax
  struct CAnimationComponent *v9; // [rsp+58h] [rbp+10h] BYREF

  v9 = a2;
  CMILRefCountBase::AddRef(a2);
  v3 = *((_DWORD *)this + 30);
  v4 = v3 + 1;
  if ( v3 + 1 < v3 )
  {
    v5 = -2147024362;
    v7 = 179;
    goto LABEL_9;
  }
  if ( v4 <= *((_DWORD *)this + 29) )
  {
    *(_QWORD *)(*((_QWORD *)this + 12) + 8LL * v3) = v9;
    *((_DWORD *)this + 30) = v4;
    goto LABEL_4;
  }
  v5 = DynArrayImpl<0>::AddMultipleAndSet((__int64)this + 96, 8u, 1, &v9);
  if ( v5 < 0 )
  {
    v7 = 190;
LABEL_9:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v5, v7, 0LL);
    v8 = 5720;
LABEL_10:
    MilInstrumentationCheckHR_MaybeFailFast(20, &CStoryboard::MILINSTRUMENTATIONHRESULTLIST, 1LL, v5, v8, 0LL);
    CStoryboard::_RemoveAnimationComponent(this, (struct CVisualProxy ***)v9);
    return (unsigned int)v5;
  }
LABEL_4:
  v5 = CTransitionVisualController::AddAnimationComponent(
         *((CContainerVisual ***)CDesktopManager::s_pDesktopManagerInstance + 24),
         v9);
  if ( v5 < 0 )
  {
    v8 = 5721;
    goto LABEL_10;
  }
  return (unsigned int)v5;
}
