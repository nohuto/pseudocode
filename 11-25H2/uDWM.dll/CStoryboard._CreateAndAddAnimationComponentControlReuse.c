/*
 * XREFs of ?_CreateAndAddAnimationComponentControlReuse@CStoryboard@@IEAAJPEAVCWindowData@@_NHPEAUtagRECT@@2H1PEAPEAVCAnimationComponent@@@Z
 * Callers:
 *     ?_Create3DComponent@CGroupingStoryboard@@IEAAJPEAVCWindowData@@@Z
 *     ?_CreateAndAddAnimationComponentWithRect@CStoryboard@@IEAAJPEAVCWindowData@@_NHPEAUtagRECT@@2HPEAPEAVCAnimationComponent@@@Z
 *     ?_CreateAndAddCrossfadeAnimationComponent@CSSCrossFade@@MEAAJPEAVCWindowData@@_NPEAPEAVCAnimationComponent@@@Z
 *     ?_WindowEnumCallback@CAppArrangementDelayed@@EEAA_NPEAVCWindowData@@W4EnumWindowFlags@CStoryboard@@PEAJ@Z
 *     ?_WindowEnumCallback@CAppArrangementImmediate@@EEAA_NPEAVCWindowData@@W4EnumWindowFlags@CStoryboard@@PEAJ@Z
 * Callees:
 *     ?_AddAnimationComponent@CStoryboard@@IEAAJPEAVCAnimationComponent@@@Z
 *     ?AddRef@CMILRefCountBase@@UEAAKXZ
 *     ?CreateAnimationComponent@CTransitionVisualController@@QEAAJPEAVCWindowData@@W4DWMTRANSITION_TARGET@@_NHPEAVCStoryboard@@PEAUtagRECT@@4H2PEAPEAVCAnimationComponent@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CStoryboard::_CreateAndAddAnimationComponentControlReuse(
        CStoryboard *this,
        struct CWindowData *a2,
        char a3,
        int a4,
        struct tagRECT *a5,
        struct tagRECT *a6,
        int a7,
        char a8,
        struct CAnimationComponent **a9)
{
  signed __int32 v13; // eax
  unsigned int v14; // ebx
  CMILRefCountBase *v16; // rcx
  unsigned int v17; // [rsp+20h] [rbp-48h]
  CMILRefCountBase *v18; // [rsp+78h] [rbp+10h] BYREF

  v18 = 0LL;
  if ( *((_QWORD *)a2 + 55) )
  {
    if ( ((*(__int64 (__fastcall **)(CStoryboard *, _QWORD))(*(_QWORD *)this + 120LL))(
            this,
            *((_DWORD *)a2 + 186) & 0xFFF) & 4) != 0 )
    {
      *((_DWORD *)a2 + 186) |= 0x4000000u;
    }
    v13 = CTransitionVisualController::CreateAnimationComponent(
            *((CTransitionVisualController **)CDesktopManager::s_pDesktopManagerInstance + 24),
            a2,
            *((_DWORD *)a2 + 186),
            a3,
            a4,
            this,
            a5,
            (CVisual *)a6,
            a7,
            a8,
            &v18);
    v14 = v13;
    if ( v13 < 0 )
    {
      v17 = 5587;
LABEL_6:
      MilInstrumentationCheckHR_MaybeFailFast(20, &CStoryboard::MILINSTRUMENTATIONHRESULTLIST, 1LL, v13, v17, 0LL);
      goto LABEL_7;
    }
    v13 = CStoryboard::_AddAnimationComponent(this, v18);
    v14 = v13;
    if ( v13 < 0 )
    {
      v17 = 5588;
      goto LABEL_6;
    }
    v16 = v18;
    *a9 = v18;
    if ( !v16 )
    {
      return v14;
    }
    CMILRefCountBase::AddRef(v16);
  }
  else
  {
    v14 = -2147467259;
    MilInstrumentationCheckHR_MaybeFailFast(
      20,
      &CStoryboard::MILINSTRUMENTATIONHRESULTLIST,
      1LL,
      0x80004005,
      0x15CBu,
      0LL);
  }
LABEL_7:
  if ( v18 )
  {
    CBaseObject::Release(v18);
  }
  return v14;
}
