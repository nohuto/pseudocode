/*
 * XREFs of ?DoAutorun@CAutoPlayParams@@QEAAJXZ @ 0x1802F8240
 * Callers:
 *     ?DoAutorun@CMountPoint@@SAXPEBGK@Z @ 0x1801E4F20 (-DoAutorun@CMountPoint@@SAXPEBGK@Z.c)
 * Callees:
 *     ?IsDriveLetter@CMountPoint@@SAHPEBG@Z @ 0x1800D9434 (-IsDriveLetter@CMountPoint@@SAHPEBG@Z.c)
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x1800D9E74 (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800F01B4 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?IsOS_OS_ANYSERVER@@YAHXZ @ 0x180140F18 (-IsOS_OS_ANYSERVER@@YAHXZ.c)
 *     ?_IsAutoRunDriveAndEnabledByPolicy@CMountPoint@@QEAAHXZ @ 0x1801A6B1C (-_IsAutoRunDriveAndEnabledByPolicy@CMountPoint@@QEAAHXZ.c)
 *     ?_IsCurrentDesktopActiveConsole@CAutoPlayParams@@AEAAHXZ @ 0x1801B11C0 (-_IsCurrentDesktopActiveConsole@CAutoPlayParams@@AEAAHXZ.c)
 *     ?IsAutoplayDisabled@@YAHXZ @ 0x1801D2878 (-IsAutoplayDisabled@@YAHXZ.c)
 *     IsDirectXAppRunningFullScreen @ 0x1801DA414 (IsDirectXAppRunningFullScreen.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x18025ED5C (WPP_SF_.c)
 *     ?ClearDirectVolume@CAutoPlayParams@@SAJXZ @ 0x1802F7EA8 (-ClearDirectVolume@CAutoPlayParams@@SAJXZ.c)
 *     ?PromptUser@CAutoPlayParams@@QEAAJKPEAUHWND__@@@Z @ 0x1802FA93C (-PromptUser@CAutoPlayParams@@QEAAJKPEAUHWND__@@@Z.c)
 *     ?_IsAutoplayAllowed@CAutoPlayParams@@AEAAHKK@Z @ 0x1802FDB00 (-_IsAutoplayAllowed@CAutoPlayParams@@AEAAHKK@Z.c)
 *     ?_IsForegroundAppRequestCD@CAutoPlayParams@@AEAAHXZ @ 0x1802FDDDC (-_IsForegroundAppRequestCD@CAutoPlayParams@@AEAAHXZ.c)
 *     ?_AddAutoplayVerb@CMountPoint@@IEAAJXZ @ 0x180479254 (-_AddAutoplayVerb@CMountPoint@@IEAAJXZ.c)
 *     ?_ProcessAutoRunFile@CMountPoint@@QEAAHXZ @ 0x180479420 (-_ProcessAutoRunFile@CMountPoint@@QEAAHXZ.c)
 *     ?DriveLettersAreSame@CMountPoint@@SAHPEBG0@Z @ 0x1805AC074 (-DriveLettersAreSame@CMountPoint@@SAHPEBG0@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CAutoPlayParams::DoAutorun(CAutoPlayParams *this, __int64 a2, __int64 a3)
{
  unsigned int v4; // ebp
  unsigned int v5; // esi
  HWND v6; // rdi
  char v7; // r14
  const unsigned __int16 *v8; // rdx
  CAutoPlayParams *v9; // rcx
  __int64 v10; // r8
  CMtPtLocal *v11; // rcx
  __int64 v12; // rcx
  SHORT AsyncKeyState; // ax
  CAutoPlayParams *v14; // rcx
  _BYTE v16[16]; // [rsp+30h] [rbp-38h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &Shell32_AutoPlay_Logic_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v16);
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xEu, (__int64)&WPP_33560c048e893e2348e3017840807e30_Traceguids);
  v4 = 0;
  v5 = 0;
  v6 = 0LL;
  v7 = 0;
  CMountPoint::_ProcessAutoRunFile(*((CMountPoint **)this + 5));
  if ( CMountPoint::IsDriveLetter(*((const unsigned __int16 **)this + 3)) )
  {
    v11 = (CMtPtLocal *)*((_QWORD *)this + 6);
    if ( v11
      && CMtPtLocal::CanUseVolume(v11)
      && (!(*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v12 + 480LL))(v12)
       || (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 6) + 488LL))(*((_QWORD *)this + 6))) )
    {
      CMountPoint::_AddAutoplayVerb(*((CMountPoint **)this + 6));
    }
    if ( CAutoPlayParams::_pszDirectVolume
      && CAutoPlayParams::_hwndDirectHasForeground
      && (unsigned int)CMountPoint::DriveLettersAreSame(*((const unsigned __int16 **)this + 3), v8) )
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
    if ( (unsigned int)IsDirectXAppRunningFullScreen()
      || (unsigned int)IsAutoplayDisabled()
      || (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 5) + 352LL))(*((_QWORD *)this + 5))
      && (unsigned int)IsOS_OS_ANYSERVER() )
    {
      goto LABEL_34;
    }
    v9 = (CAutoPlayParams *)*((_QWORD *)this + 6);
    if ( !v9 || !CMtPtLocal::CanUseVolume(v9) || (*(_DWORD *)(*((_QWORD *)v9 + 72) + 56LL) & 0x8000) != 0 )
      goto LABEL_34;
    AsyncKeyState = GetAsyncKeyState(16);
    v14 = this;
    if ( AsyncKeyState >= 0 )
    {
      if ( (unsigned int)CAutoPlayParams::_IsForegroundAppRequestCD(this)
        || !CAutoPlayParams::_IsAutoplayAllowed(this, *((_DWORD *)this + 4), 0x10000000u) )
      {
LABEL_34:
        if ( v6 && !v7 )
          DestroyWindow(v6);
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
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)v9,
      &Shell32_AutoPlay_Logic_Stop,
      v10,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v16);
  return v4;
}
