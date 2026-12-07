/*
 * XREFs of ?Activate@CLivePreview@@QEAAJXZ
 * Callers:
 *     ?Activate@CLivePreview@@QEAAJPEAPEAUHWND__@@IPEAU2@W4LIVEPREVIEW_TRIGGER@@IPEAUtagRECT@@@Z
 *     ?ReActivate@CLivePreview@@QEAAJXZ
 * Callees:
 *     ?_AnimateOpaqueVisuals@CLivePreview@@AEAAJXZ
 *     ?_ClearAnimatedVisuals@CLivePreview@@AEAAXXZ
 *     ?_ClearAnimationOpaqueVisuals@CLivePreview@@AEAAJXZ
 *     ?_CollectWindows@CLivePreview@@AEAAJXZ
 *     ?_FadeOutToGlass@CLivePreview@@AEAAJXZ
 *     ?Create@CImmersiveState@@SAJPEAPEAV1@_K@Z
 *     ?EnableLivePreviewInputHooks@CDesktopManager@@SAJ_N0@Z
 *     ?GetRootVisualForDesktop@CWindowList@@QEAAPEAVCRenderDataVisual@@_K@Z
 *     ?GetTopBackgroundWindow@CImmersiveState@@QEAAPEAVCWindowData@@XZ
 *     ?InsertChildBefore@CContainerVisual@@QEAAJPEAVCVisual@@0@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     __security_check_cookie
 *     McGenEventWrite_EtwEventWriteTransfer
 */

__int64 __fastcall CLivePreview::Activate(CLivePreview *this)
{
  const unsigned __int16 *v2; // r8
  const struct std::nothrow_t *v3; // rdx
  signed __int32 v4; // eax
  __int64 v5; // rax
  signed __int32 v6; // eax
  signed __int32 v7; // eax
  signed __int32 v8; // eax
  __int64 v9; // r8
  CContainerVisual *RootVisualForDesktop; // rax
  __int64 v11; // r8
  CMILRefCountBase ***v12; // r8
  signed __int32 inserted; // eax
  signed __int32 v14; // eax
  unsigned __int32 v15; // edi
  signed __int32 v16; // eax
  CBaseObject *v17; // rcx
  unsigned __int64 v19; // [rsp+30h] [rbp-38h] BYREF
  __int64 v20; // [rsp+38h] [rbp-30h] BYREF
  _EVENT_DATA_DESCRIPTOR v21; // [rsp+40h] [rbp-28h] BYREF

  v20 = 0LL;
  v19 = 0LL;
  GetDesktopID(1LL, (__int64)&v20);
  GetDesktopID(2LL, (__int64)&v19);
  v3 = (const struct std::nothrow_t *)v19;
  if ( v20 != v19 )
  {
    goto LABEL_27;
  }
  *((_QWORD *)this + 31) = v19;
  if ( *((_QWORD *)this + 60) || (v4 = CImmersiveState::Create((struct CImmersiveState **)this + 60, v3), v4 >= 0) )
  {
    v5 = *((_QWORD *)this + 59);
    if ( v5 && ((*(_DWORD *)(v5 + 128) - 8) & 0xFFFFFFFD) == 0 )
    {
      *((_QWORD *)this + 59) = CImmersiveState::GetTopBackgroundWindow(*((CImmersiveState **)this + 60));
    }
    if ( *((_BYTE *)this + 240) )
    {
      RootVisualForDesktop = CWindowList::GetRootVisualForDesktop(
                               *((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 53),
                               *((_QWORD *)this + 31));
      v11 = *((_QWORD *)this + 59);
      if ( v11 )
      {
        v12 = *(CMILRefCountBase ****)(v11 + 440);
      }
      else
      {
        v12 = 0LL;
      }
      inserted = CContainerVisual::InsertChildBefore(RootVisualForDesktop, (CMILRefCountBase ***)this, v12);
      if ( inserted < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, inserted, 0x3E0u, 0LL);
        goto LABEL_27;
      }
    }
    else
    {
      if ( !*((_DWORD *)this + 72) )
      {
        v6 = CLivePreview::_CollectWindows(this);
        if ( v6 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v6, 0x3D3u, 0LL);
          goto LABEL_27;
        }
      }
      v7 = CDesktopManager::EnableLivePreviewInputHooks(1, *((_DWORD *)this + 122) != 2, v2);
      if ( v7 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v7, 0x3D5u, 0LL);
        goto LABEL_27;
      }
      *((_BYTE *)this + 240) = 1;
      v8 = CLivePreview::_FadeOutToGlass(this);
      if ( v8 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v8, 0x3D7u, 0LL);
        goto LABEL_27;
      }
      if ( *((_DWORD *)this + 72) )
      {
        if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 1) != 0 )
        {
          McGenEventWrite_EtwEventWriteTransfer(
            &Microsoft_Windows_Dwm_Udwm_Provider_Context,
            &UdwmLivePreviewAnimation_Start,
            v9,
            1u,
            &v21);
        }
        NotifyWinEvent(0x21u, *((HWND *)CDesktopManager::s_pDesktopManagerInstance + 143), 0, 0);
      }
    }
    v14 = CLivePreview::_AnimateOpaqueVisuals(this);
    v15 = v14;
    if ( v14 >= 0 )
    {
      return v15;
    }
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v14, 0x3E3u, 0LL);
  }
  else
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v4, 0x3C2u, 0LL);
  }
LABEL_27:
  v16 = CLivePreview::_ClearAnimationOpaqueVisuals(this, (__int64)v3, (__int64)v2);
  v15 = v16;
  if ( v16 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v16, 0x3EDu, 0LL);
  }
  CLivePreview::_ClearAnimatedVisuals(this);
  v17 = (CBaseObject *)*((_QWORD *)this + 60);
  if ( v17 )
  {
    CBaseObject::Release(v17);
    *((_QWORD *)this + 60) = 0LL;
  }
  return v15;
}
