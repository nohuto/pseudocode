/*
 * XREFs of ?DoAutorun@CAutoPlayParams@@QEAAJXZ
 * Callers:
 *     ?DoAutorun@CMountPoint@@SAXPEBGK@Z
 * Callees:
 *     ?_AddAutoplayVerb@CMountPoint@@IEAAJXZ
 *     ?_IsAutoplayAllowed@CAutoPlayParams@@AEAAHKK@Z
 *     ?_IsAutoRunDriveAndEnabledByPolicy@CMountPoint@@QEAAHXZ
 *     ?_IsCurrentDesktopActiveConsole@CAutoPlayParams@@AEAAHXZ
 *     ?_IsForegroundAppRequestCD@CAutoPlayParams@@AEAAHXZ
 *     ?_ProcessAutoRunFile@CMountPoint@@QEAAHXZ
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ
 *     ?ClearDirectVolume@CAutoPlayParams@@SAJXZ
 *     ?DriveLettersAreSame@CMountPoint@@SAHPEBG0@Z
 *     ?IsAutoplayDisabled@@YAHXZ
 *     ?IsDriveLetter@CMountPoint@@SAHPEBG@Z
 *     ?IsOS_OS_ANYSERVER@@YAHXZ
 *     ?PromptUser@CAutoPlayParams@@QEAAJKPEAUHWND__@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     IsDirectXAppRunningFullScreen
 *     McGenEventWrite_EtwEventWriteTransfer
 *     WPP_SF_
 */

__int64 __fastcall CAutoPlayParams::DoAutorun(CAutoPlayParams *this, __int64 a2, __int64 a3)
{
  unsigned int v4; // ebp
  int v5; // esi
  HWND v6; // rdi
  char v7; // r14
  const unsigned __int16 *v8; // rdx
  CAutoPlayParams *v9; // rcx
  __int64 v10; // r8
  CMtPtLocal *v11; // rcx
  __int64 v12; // rcx
  SHORT AsyncKeyState; // ax
  CAutoPlayParams *v14; // rcx
  _EVENT_DATA_DESCRIPTOR v16; // [rsp+30h] [rbp-38h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer((__int64)this, &Shell32_AutoPlay_Logic_Start, a3, 1u, &v16);
  }
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xEu, (__int64)&WPP_33560c048e893e2348e3017840807e30_Traceguids);
  }
  v4 = 0;
  v5 = 0;
  v6 = 0LL;
  v7 = 0;
  CMountPoint::_ProcessAutoRunFile(*((CMountPoint **)this + 5));
  if ( CMountPoint::IsDriveLetter(*((WCHAR **)this + 3)) )
  {
    v11 = (CMtPtLocal *)*((_QWORD *)this + 6);
    if ( v11
      && CMtPtLocal::CanUseVolume(v11)
      && (!(*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v12 + 480LL))(v12)
       || (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 6) + 488LL))(*((_QWORD *)this + 6))) )
    {
      CMountPoint::_AddAutoplayVerb(*((REGSAM **)this + 6));
    }
    if ( CAutoPlayParams::_pszDirectVolume
      && CAutoPlayParams::_hwndDirectHasForeground
      && CMountPoint::DriveLettersAreSame(*((WCHAR **)this + 3), v8) )
    {
      v6 = CAutoPlayParams::_hwndDirectHasForeground;
      v5 = 66;
      CAutoPlayParams::_hwndDirectHasForeground = 0LL;
      CAutoPlayParams::ClearDirectVolume();
    }
    if ( !(unsigned int)CMountPoint::_IsAutoRunDriveAndEnabledByPolicy(*((const WCHAR **)this + 5))
      || !(unsigned int)CAutoPlayParams::_IsCurrentDesktopActiveConsole(v9)
      || (*((_DWORD *)this + 3) & 0x1FED) != 0
      && CMtPtLocal::CanUseVolume(*((CMtPtLocal **)this + 6))
      && (*(_BYTE *)(*((_QWORD *)v9 + 72) + 32LL) & 0x20) != 0 )
    {
      goto LABEL_34;
    }
    if ( IsDirectXAppRunningFullScreen()
      || (unsigned int)IsAutoplayDisabled()
      || (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 5) + 352LL))(*((_QWORD *)this + 5))
      && (unsigned int)IsOS_OS_ANYSERVER() )
    {
      goto LABEL_34;
    }
    v9 = (CAutoPlayParams *)*((_QWORD *)this + 6);
    if ( !v9 || !CMtPtLocal::CanUseVolume(v9) || (*(_DWORD *)(*((_QWORD *)v9 + 72) + 56LL) & 0x8000) != 0 )
    {
      goto LABEL_34;
    }
    AsyncKeyState = GetAsyncKeyState(16);
    v14 = this;
    if ( AsyncKeyState >= 0 )
    {
      if ( (unsigned int)CAutoPlayParams::_IsForegroundAppRequestCD((LPCWSTR *)this)
        || !(unsigned int)CAutoPlayParams::_IsAutoplayAllowed(this, *((_DWORD *)this + 4), 0x10000000) )
      {
LABEL_34:
        if ( v6 && !v7 )
        {
          DestroyWindow(v6);
        }
        goto LABEL_37;
      }
      v14 = this;
    }
    else
    {
      v5 |= 0x21u;
    }
    v4 = CAutoPlayParams::PromptUser(v14, v5, v6);
    v7 = 1;
    goto LABEL_34;
  }
LABEL_37:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer((__int64)v9, &Shell32_AutoPlay_Logic_Stop, v10, 1u, &v16);
  }
  return v4;
}
