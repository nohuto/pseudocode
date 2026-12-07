/*
 * XREFs of ?_CreateAndAddGutterAnimationComponentsForRect@CStoryboard@@IEAAJPEAUHWND__@@W4DWMTRANSITION_TARGET@@HPEBUtagRECT@@2PEAPEAVCAnimationComponent@@3@Z
 * Callers:
 *     ?_CreateGuttersForApp@CGroupingStoryboard@@IEAAJPEAVCWindowData@@PEBUtagRECT@@1W4DWMTRANSITION_TARGET@@PEAPEAVCAnimationComponent@@3@Z
 * Callees:
 *     ?_AddAnimationComponent@CStoryboard@@IEAAJPEAVCAnimationComponent@@@Z
 *     ?AddRef@CMILRefCountBase@@UEAAKXZ
 *     ?CreateGutterAnimationComponentsForRect@CTransitionVisualController@@QEAAJPEAUHWND__@@W4DWMTRANSITION_TARGET@@HPEBUtagRECT@@2PEAVCStoryboard@@PEAPEAVCAnimationComponent@@4@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 */

__int64 __fastcall CStoryboard::_CreateAndAddGutterAnimationComponentsForRect(
        CStoryboard *a1,
        __int64 a2,
        unsigned int a3,
        int a4,
        int *a5,
        int *a6,
        CMILRefCountBase *a7,
        CMILRefCountBase *a8)
{
  CMILRefCountBase *v8; // r15
  CMILRefCountBase *v10; // r14
  signed __int32 GutterAnimationComponentsForRect; // eax
  CMILRefCountBase *v12; // rdi
  unsigned __int32 v13; // ebx
  CMILRefCountBase *v14; // rsi
  signed __int32 v15; // eax
  signed __int32 v16; // eax

  v8 = a7;
  if ( a7 )
  {
    *(_QWORD *)a7 = 0LL;
  }
  v10 = a8;
  if ( a8 )
  {
    *(_QWORD *)a8 = 0LL;
  }
  a8 = 0LL;
  a7 = 0LL;
  GutterAnimationComponentsForRect = CTransitionVisualController::CreateGutterAnimationComponentsForRect(
                                       *((CTransitionVisualController **)CDesktopManager::s_pDesktopManagerInstance + 24),
                                       a2,
                                       a3,
                                       a4,
                                       a5,
                                       a6,
                                       (__int64)a1,
                                       (CMILRefCountBase **)((unsigned __int64)&a8 & -(__int64)(v8 != 0LL)),
                                       (CMILRefCountBase **)((unsigned __int64)&a7 & -(__int64)(v10 != 0LL)));
  v12 = a7;
  v13 = GutterAnimationComponentsForRect;
  v14 = a8;
  if ( GutterAnimationComponentsForRect < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(
      20,
      &CStoryboard::MILINSTRUMENTATIONHRESULTLIST,
      1LL,
      GutterAnimationComponentsForRect,
      0x161Fu,
      0LL);
  }
  else
  {
    if ( a8 )
    {
      v15 = CStoryboard::_AddAnimationComponent(a1, a8);
      v13 = v15;
      if ( v15 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, &CStoryboard::MILINSTRUMENTATIONHRESULTLIST, 1LL, v15, 0x1623u, 0LL);
        goto LABEL_15;
      }
      *(_QWORD *)v8 = v14;
      CMILRefCountBase::AddRef(v14);
    }
    if ( v12 )
    {
      v16 = CStoryboard::_AddAnimationComponent(a1, v12);
      v13 = v16;
      if ( v16 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, &CStoryboard::MILINSTRUMENTATIONHRESULTLIST, 1LL, v16, 0x1629u, 0LL);
      }
      else
      {
        *(_QWORD *)v10 = v12;
        CMILRefCountBase::AddRef(v12);
      }
    }
  }
LABEL_15:
  if ( v14 )
  {
    CBaseObject::Release(v14);
  }
  if ( v12 )
  {
    CBaseObject::Release(v12);
  }
  return v13;
}
