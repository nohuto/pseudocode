/*
 * XREFs of ?ShowWindow@CTopLevelWindow3D@@QEAAJ_N0@Z
 * Callers:
 *     ?ShowHide@CWindowList@@QEAAJPEAVCWindowData@@_N@Z
 * Callees:
 *     ?_GetAndClearAnimatedWhenUncloaked@CTopLevelWindow3D@@AEAA_NXZ
 *     ?_IsInLivePreview@CLivePreview@@AEAA_NPEBVCWindowData@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?ShouldDelayTransition@CTopLevelWindow3D@@AEAA_N_N@Z
 *     ?ShouldShowTransition@CTopLevelWindow3D@@QEAA_NXZ
 *     ?ShowWindow@CTopLevelWindow@@QEAAJ_N@Z
 *     ?StartAnimation@CTopLevelWindow3D@@QEAAJW4WindowAnimationType@1@@Z
 *     ?StartDelayHideAnimation@CTopLevelWindow3D@@QEAAJXZ
 *     ?StopAnimation@CTopLevelWindow3D@@QEAAJXZ
 */

__int64 __fastcall CTopLevelWindow3D::ShowWindow(CTopLevelWindow3D *this, unsigned __int8 a2, char a3)
{
  unsigned __int32 v3; // ebx
  const struct CWindowData **v4; // rsi
  signed __int32 v7; // eax
  signed __int32 v8; // eax
  signed __int32 started; // eax
  const struct CWindowData *v11; // r11
  CLivePreview *v12; // rcx
  signed __int32 v13; // eax
  signed __int32 v14; // eax
  signed __int32 v15; // eax
  int v16; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v3 = 0;
  v4 = (const struct CWindowData **)((char *)this + 288);
  if ( !a2 || (*((_BYTE *)*v4 + 740) & 1) != 0 )
  {
    if ( CTopLevelWindow3D::ShouldDelayTransition(this, 0) )
    {
      started = CTopLevelWindow3D::StartDelayHideAnimation(this);
      v3 = started;
      if ( started < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, started, 0x147u, 0LL);
      }
    }
    else if ( !*((_QWORD *)this + 40) || *((_DWORD *)this + 84) != 3 )
    {
      v7 = CTopLevelWindow3D::StopAnimation(this);
      v3 = v7;
      if ( v7 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v7, 0x150u, 0LL);
      }
      else
      {
        v8 = CTopLevelWindow::ShowWindow(*((CTopLevelWindow **)*v4 + 55), 0);
        v3 = v8;
        if ( v8 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v8, 0x152u, 0LL);
        }
      }
    }
  }
  else if ( CTopLevelWindow3D::ShouldDelayTransition(this, a2) )
  {
    v14 = CTopLevelWindow3D::StartAnimation((__int64)this, 7u);
    v3 = v14;
    if ( v14 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v14, 0x130u, 0LL);
    }
  }
  else if ( CTopLevelWindow3D::ShouldShowTransition(this)
         && (a3 || CTopLevelWindow3D::_GetAndClearAnimatedWhenUncloaked(this)) )
  {
    if ( *((_QWORD *)this + 40) )
    {
      v16 = CTopLevelWindow3D::StopAnimation(this);
      if ( v16 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          311LL,
          (__int64)"clientcore\\windows\\dwm\\udwm\\toplevelwindow3d.cpp",
          (const char *)(unsigned int)v16);
      }
    }
    v15 = CTopLevelWindow3D::StartAnimation((__int64)this, 1u);
    v3 = v15;
    if ( v15 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v15, 0x139u, 0LL);
    }
  }
  else if ( !*((_QWORD *)this + 40) )
  {
    v11 = *v4;
    v12 = (CLivePreview *)*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 57);
    if ( !*((_BYTE *)v12 + 240) || !v11 || !CLivePreview::_IsInLivePreview(v12, *v4) )
    {
      v13 = CTopLevelWindow::ShowWindow(*((CTopLevelWindow **)v11 + 55), 1);
      v3 = v13;
      if ( v13 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v13, 0x13Fu, 0LL);
      }
    }
  }
  return v3;
}
