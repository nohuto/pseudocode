/*
 * XREFs of ?OnDpiOrHighContrastChanged@CActionCenterExperienceManager@@AEAAJXZ
 * Callers:
 *     ?DisplaySettingsChange@CActionCenterExperienceManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z
 *     ?OnTargetedMessage@CActionCenterExperienceManager@@AEAAJW4TargetedMessageKind@1@G@Z
 *     ?RuntimeClassInitialize@CActionCenterExperienceManager@@QEAAJPEAUIServiceProvider@@@Z
 * Callees:
 *     ?IsHighContrast@@YAHXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_5fe667d4b02a15598f8f5981d86a04de___
 */

__int64 __fastcall CActionCenterExperienceManager::OnDpiOrHighContrastChanged(CActionCenterExperienceManager *this)
{
  unsigned int v2; // ebx
  HMONITOR v3; // rax
  int ScaleFactorForMonitor; // eax
  unsigned int v5; // edi
  int v7; // edi
  __int64 v8; // rdx
  __int64 v9; // rcx
  DWORD SysColor; // eax
  unsigned int v11; // eax
  unsigned int v12; // r8d
  int v13; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int v15; // [rsp+38h] [rbp+10h] BYREF
  unsigned __int64 v16; // [rsp+40h] [rbp+18h] BYREF

  v2 = 0;
  v3 = MonitorFromPoint(0LL, 1u);
  v15 = 0;
  ScaleFactorForMonitor = GetScaleFactorForMonitor((__int64)v3, (__int64)&v15);
  v5 = ScaleFactorForMonitor;
  if ( ScaleFactorForMonitor >= 0 )
  {
    v7 = 0;
    if ( (unsigned int)IsHighContrast() )
    {
      if ( !(unsigned int)IsHighContrast()
        || (SysColor = GetSysColor(5),
            v7 = 2,
            v8 = BYTE2(SysColor) + 5 * BYTE1(SysColor),
            v9 = (unsigned int)v8 + 2 * (unsigned __int8)SysColor,
            (unsigned int)v9 <= 0x400) )
      {
        v7 = 1;
      }
    }
    v11 = v15;
    if ( *((_DWORD *)this + 160) != v15 || *((_DWORD *)this + 161) != v7 )
    {
      v12 = *((_DWORD *)this + 146);
      *((_DWORD *)this + 160) = v15;
      *((_DWORD *)this + 161) = v7;
      v16 = __PAIR64__(v7, v11);
      v13 = Windows::Internal::ComTaskPool::QueueTask__lambda_5fe667d4b02a15598f8f5981d86a04de___(v9, v8, v12, &v16);
      v2 = v13;
      if ( v13 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          732LL,
          (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
          (const char *)(unsigned int)v13);
      }
    }
    return v2;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      698LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
      (const char *)(unsigned int)ScaleFactorForMonitor);
    return v5;
  }
}
