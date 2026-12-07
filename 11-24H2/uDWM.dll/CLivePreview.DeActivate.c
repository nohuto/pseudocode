/*
 * XREFs of ?DeActivate@CLivePreview@@QEAAJ_N@Z
 * Callers:
 *     ?ActivateLivePreview@CDesktopManager@@SAJPEAULivePreviewRequest@@@Z
 *     ?DwmLivePreviewWndProc@CDesktopManager@@CA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?_AnimateOpaqueVisuals@CLivePreview@@AEAAJXZ
 *     ?_FadeInToNormal@CLivePreview@@AEAAJXZ
 *     ?_RemoveLauncherClones@CLivePreview@@AEAAJXZ
 *     ?EnableLivePreviewInputHooks@CDesktopManager@@SAJ_N0@Z
 *     ?IsLauncherVisible@CImmersiveState@@QEAA_NXZ
 *     ?JumpToFinalValue@CTimelineBase@@AEAAXXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     __security_check_cookie
 *     McGenEventWrite_EtwEventWriteTransfer
 */

__int64 __fastcall CLivePreview::DeActivate(CLivePreview *this, char a2)
{
  unsigned __int32 v2; // edi
  const unsigned __int16 *v5; // r8
  signed __int32 v6; // eax
  bool v7; // zf
  signed __int32 v8; // eax
  __int64 v9; // rdx
  __int64 i; // rcx
  __int64 v11; // rax
  signed __int32 v13; // eax
  CImmersiveState *v14; // rcx
  __int64 v15; // [rsp+30h] [rbp-28h] BYREF
  _EVENT_DATA_DESCRIPTOR v16; // [rsp+38h] [rbp-20h] BYREF

  v2 = 0;
  v15 = 0LL;
  GetDesktopID(1LL, (__int64)&v15);
  if ( *((_BYTE *)this + 240) )
  {
    if ( *((_DWORD *)this + 72) )
    {
      if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 1) != 0 )
      {
        McGenEventWrite_EtwEventWriteTransfer(
          &Microsoft_Windows_Dwm_Udwm_Provider_Context,
          &UdwmLivePreviewAnimation_Start,
          (__int64)v5,
          1u,
          &v16);
      }
      NotifyWinEvent(0x22u, *((HWND *)CDesktopManager::s_pDesktopManagerInstance + 143), 0, 0);
    }
    v6 = CDesktopManager::EnableLivePreviewInputHooks(0, 0, v5);
    v2 = v6;
    if ( v6 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v6, 0x408u, 0LL);
      goto LABEL_7;
    }
    v7 = *((_BYTE *)this + 242) == 0;
    *((_BYTE *)this + 241) = 1;
    if ( v7 )
    {
      v14 = (CImmersiveState *)*((_QWORD *)this + 60);
      if ( v14 && CImmersiveState::IsLauncherVisible(v14) && *((_QWORD *)this + 57) == *((_QWORD *)this + 56) )
      {
        CLivePreview::_AnimateOpaqueVisuals(this);
      }
    }
    else
    {
      v8 = CLivePreview::_RemoveLauncherClones(this);
      v2 = v8;
      if ( v8 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v8, 0x40Fu, 0LL);
        goto LABEL_7;
      }
    }
    v13 = CLivePreview::_FadeInToNormal(this);
    v2 = v13;
    if ( v13 >= 0 )
    {
      if ( v15 != *((_QWORD *)this + 31) || a2 )
      {
        CTimelineBase::JumpToFinalValue(*((CTimelineBase **)this + 49));
      }
      *((_BYTE *)this + 240) = 0;
    }
    else
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v13, 0x415u, 0LL);
    }
  }
LABEL_7:
  v9 = *((_QWORD *)this + 57);
  for ( i = *((_QWORD *)this + 56); i != v9; i += 8LL )
  {
    *(_BYTE *)(*(_QWORD *)i + 742LL) &= ~2u;
  }
  v11 = *((_QWORD *)this + 56);
  if ( v11 != *((_QWORD *)this + 57) )
  {
    *((_QWORD *)this + 57) = v11;
  }
  return v2;
}
