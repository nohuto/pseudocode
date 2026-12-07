/*
 * XREFs of ?HandleCapture_MakeNoMouseOwner@CMouseProcessor@@AEAA_NAEBVCInputDest@@AEBVCButtonEvent@1@_JUtagPOINT@@I@Z
 * Callers:
 *     ?ProcessMouseButton@CMouseProcessor@@AEAAXAEBVCButtonEvent@1@@Z
 * Callees:
 *     ??0CInputDest@@QEAA@AEBUtagINPUTDEST@@@Z
 *     ??1CInputDest@@QEAA@XZ
 *     ?CanAccess@CMouseEvent@CMouseProcessor@@QEBA_NAEBVCInputDest@@@Z
 *     ?DeserializeSourceIdentity@CMouseEvent@CMouseProcessor@@QEBA?AVSourceSecurityIdentity@UIPrivilegeIsolation@@XZ
 *     ?GetDpiAwarenessContext@CInputDest@@QEBAKXZ
 *     ?GetHardwareButton@CButtonEvent@CMouseProcessor@@QEBA?AW4ButtonNumber@@XZ
 *     ?GetInputDestFromForegroundCapture@QHelper@@YA?AUtagINPUTDEST@@XZ
 *     ?GetUserWindow@CInputDest@@QEBAPEAUtagWND@@XZ
 *     ?IsEqualByQ@CInputDest@@QEBA_NAEBV1@@Z
 *     ?Set@MouseOwner@CMouseProcessor@@QEAAXAEBVCInputDest@@@Z
 *     __security_check_cookie
 *     _anonymous_namespace_::GetPtiFromInputDest
 *     ApiSetEditionPostInputMessage
 *     Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline
 *     HMValidateSharedHandleNoRip
 *     IsWindowDesktopComposed
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PhysicalToLogicalDPIPoint
 *     WPP_RECORDER_AND_TRACE_SF_
 */

char __fastcall CMouseProcessor::HandleCapture_MakeNoMouseOwner(
        CMouseProcessor *this,
        const struct CInputDest *a2,
        const struct CMouseProcessor::CButtonEvent *a3,
        __int64 a4,
        struct tagPOINT a5,
        unsigned int a6)
{
  __int64 v10; // rdx
  char v11; // bl
  char v12; // si
  __int64 UserSessionState; // rax
  _OWORD *InputDestFromForegroundCapture; // rax
  __int128 v16; // xmm1
  __int128 v17; // xmm0
  __int128 v18; // xmm1
  __int128 v19; // xmm0
  __int128 v20; // xmm1
  __int128 v21; // xmm0
  char v22; // di
  struct tagWND *UserWindow; // rax
  struct tagWND *v24; // rbx
  unsigned int DpiAwarenessContext; // eax
  __int64 v26; // r8
  __int64 v27; // rdx
  __int64 v28; // rax
  unsigned int v29; // eax
  __int64 v30; // r8
  struct tagWND *v31; // rax
  __int64 *v32; // r8
  struct tagWND *v33; // rax
  unsigned int v34; // r8d
  __int64 *v35; // r9
  __int64 PtiFromInputDest; // rax
  __int64 v37; // r8
  __int64 v38; // rax
  __int64 v39; // rdx
  __int64 v40; // r8
  __int64 v41; // rax
  int HardwareButton; // eax
  __int64 v43; // r8
  bool v44; // zf
  __int64 v45; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v46; // [rsp+68h] [rbp-98h] BYREF
  __int64 v47; // [rsp+78h] [rbp-88h]
  __int64 v48; // [rsp+80h] [rbp-80h]
  _BYTE *v49; // [rsp+88h] [rbp-78h]
  __int64 v50; // [rsp+90h] [rbp-70h] BYREF
  _OWORD v51[7]; // [rsp+A0h] [rbp-60h] BYREF
  _OWORD v52[7]; // [rsp+110h] [rbp+10h] BYREF
  _DWORD v53[32]; // [rsp+180h] [rbp+80h] BYREF
  _BYTE v54[24]; // [rsp+200h] [rbp+100h] BYREF

  v10 = *(_QWORD *)(W32GetUserSessionState(this, a2) + 20784);
  if ( (*(_DWORD *)(v10 + 8) & 2) != 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0
      || (v11 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v11 = 0;
    }
    v12 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v11 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v10);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v11,
        v12,
        *(void **)(UserSessionState + 56728),
        4u,
        6u,
        0x2Du,
        (GUID *)&WPP_cdbd7af1f57b3d0ff60d1de129b9446a_Traceguids);
    }
    return 1;
  }
  else
  {
    InputDestFromForegroundCapture = QHelper::GetInputDestFromForegroundCapture(v52);
    v16 = InputDestFromForegroundCapture[1];
    v51[0] = *InputDestFromForegroundCapture;
    v17 = InputDestFromForegroundCapture[2];
    v51[1] = v16;
    v18 = InputDestFromForegroundCapture[3];
    v51[2] = v17;
    v19 = InputDestFromForegroundCapture[4];
    v51[3] = v18;
    v20 = InputDestFromForegroundCapture[5];
    v51[4] = v19;
    v21 = InputDestFromForegroundCapture[6];
    v51[5] = v20;
    v51[6] = v21;
    CInputDest::CInputDest((CInputDest *)v53, (const struct tagINPUTDEST *)v51);
    v22 = 0;
    if ( !v53[0] || CInputDest::IsEqualByQ(a2, (const struct CInputDest *)v53) )
    {
      goto LABEL_30;
    }
    UserWindow = CInputDest::GetUserWindow((CInputDest *)v53);
    v24 = UserWindow;
    if ( !UserWindow || (unsigned int)IsWindowDesktopComposed((__int64)UserWindow) )
    {
      CInputDest::GetDpiAwarenessContext(a2);
      DpiAwarenessContext = CInputDest::GetDpiAwarenessContext((CInputDest *)v53);
      LOWORD(v27) = (DpiAwarenessContext >> 8) ^ v27;
      if ( (v27 & 0x1FF) != 0 )
      {
        v45 = 0LL;
        if ( v24 )
        {
          v28 = HMValidateSharedHandleNoRip(*(_QWORD *)(*((_QWORD *)v24 + 5) + 256LL), v27, v26);
        }
        else
        {
          v28 = 0LL;
        }
        v50 = v28;
        v29 = CInputDest::GetDpiAwarenessContext((CInputDest *)v53);
        PhysicalToLogicalDPIPoint((__int64)&v45, (__int64)&a5, v29, &v50);
        a4 = (unsigned __int16)v45 | (WORD2(v45) << 16);
      }
    }
    if ( *(_DWORD *)(*((_QWORD *)a3 + 1) + 124LL) == 1
      || CMouseProcessor::CMouseEvent::CanAccess(a3, (const struct CInputDest *)v53) )
    {
      if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
      {
        CMouseProcessor::CMouseEvent::DeserializeSourceIdentity((__int64)a3, (ULONG_PTR)v54);
        v49 = v54;
      }
      else
      {
        v49 = 0LL;
      }
      v48 = -1LL;
      v46 = 0LL;
      v47 = 0LL;
      v31 = CInputDest::GetUserWindow((CInputDest *)v53);
      ApiSetEditionPostInputMessage((__int64)v53, (__int64)v31, a6, 0LL, a4, 0, 0LL, 0LL, 0, v32, (__int64)&v46);
      v33 = CInputDest::GetUserWindow((CInputDest *)v53);
      ApiSetEditionPostInputMessage((__int64)v53, (__int64)v33, v34, 0LL, a4, 0, 0LL, 0LL, 0, v35, (__int64)&v46);
    }
    PtiFromInputDest = anonymous_namespace_::GetPtiFromInputDest((CInputDest *)v53, 2LL, v30);
    if ( !PtiFromInputDest
      || !*(_QWORD *)(PtiFromInputDest + 720)
      || (v38 = anonymous_namespace_::GetPtiFromInputDest((CInputDest *)v53, 2LL, v37)) != 0
      && (v41 = *(_QWORD *)(v38 + 656)) != 0
      && (*(_DWORD *)(v41 + 8) & 1) != 0 )
    {
LABEL_30:
      HardwareButton = CMouseProcessor::CButtonEvent::GetHardwareButton((__int64)a3);
      v44 = (HardwareButton | *((_DWORD *)this + 1073)) == 0;
      *((_DWORD *)this + 1073) |= HardwareButton;
      if ( v44 )
      {
        LODWORD(v45) = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4838);
      }
      CMouseProcessor::MouseOwner::Set((CMouseProcessor *)((char *)this + 4296), a2, v43);
      v22 = 1;
    }
    CInputDest::~CInputDest((CInputDest *)v53, v39, v40);
    return v22;
  }
}
