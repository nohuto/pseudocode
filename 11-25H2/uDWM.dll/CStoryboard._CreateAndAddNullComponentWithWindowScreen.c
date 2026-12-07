/*
 * XREFs of ?_CreateAndAddNullComponentWithWindowScreen@CStoryboard@@IEAAJPEAVCWindowData@@H_NPEAPEAVCAnimationComponent@@@Z
 * Callers:
 *     ?_CreateAndAddNullComponentWithWindow@CStoryboard@@IEAAJPEAVCWindowData@@HPEAPEAVCAnimationComponent@@@Z
 *     ?_WindowEnumCallback@CTabSwitch@@EEAA_NPEAVCWindowData@@W4EnumWindowFlags@CStoryboard@@PEAJ@Z
 * Callees:
 *     ?_AddAnimationComponent@CStoryboard@@IEAAJPEAVCAnimationComponent@@@Z
 *     ?AddRef@CMILRefCountBase@@UEAAKXZ
 *     ?CreateNullAnimationComponentWithWindow@CTransitionVisualController@@QEAAJPEAVCWindowData@@HPEAVCStoryboard@@_NPEAPEAVCAnimationComponent@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 */

__int64 __fastcall CStoryboard::_CreateAndAddNullComponentWithWindowScreen(
        CStoryboard *this,
        struct CWindowData *a2,
        int a3,
        bool a4,
        struct CAnimationComponent **a5)
{
  signed __int32 v6; // eax
  CMILRefCountBase *v7; // rbx
  unsigned __int32 v8; // edi
  signed __int32 v9; // eax
  CMILRefCountBase *v11; // [rsp+30h] [rbp-18h] BYREF

  v11 = 0LL;
  v6 = CTransitionVisualController::CreateNullAnimationComponentWithWindow(
         *((CTransitionVisualController **)CDesktopManager::s_pDesktopManagerInstance + 24),
         a2,
         a3,
         this,
         a4,
         &v11);
  v7 = v11;
  v8 = v6;
  if ( v6 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, &CStoryboard::MILINSTRUMENTATIONHRESULTLIST, 1LL, v6, 0x1643u, 0LL);
  }
  else
  {
    v9 = CStoryboard::_AddAnimationComponent(this, v11);
    v8 = v9;
    if ( v9 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, &CStoryboard::MILINSTRUMENTATIONHRESULTLIST, 1LL, v9, 0x1644u, 0LL);
    }
    else
    {
      *a5 = v7;
      if ( !v7 )
      {
        return v8;
      }
      CMILRefCountBase::AddRef(v7);
    }
  }
  if ( v7 )
  {
    CBaseObject::Release(v7);
  }
  return v8;
}
