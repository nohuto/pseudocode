/*
 * XREFs of ?WorkAreaMayHaveChanged@XamlLauncher@@UEAAJPEAUHMONITOR__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DoesCortanaHaveForeground@XamlLauncherState@@UEAA_NXZ
 *     ?GetMonitor@ImmersiveMonitorHelper@@QEAAJPEAPEAUIImmersiveMonitor@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsStartVisible@XamlLauncherState@@UEAA_NXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall XamlLauncher::WorkAreaMayHaveChanged(XamlLauncher *this, HMONITOR a2)
{
  XamlLauncherState *v4; // rcx
  __int64 (*v5)(void); // rax
  char IsStartVisible; // al
  XamlLauncherState *v7; // rcx
  char (__fastcall *v8)(XamlLauncherState *); // rax
  char v9; // al
  ImmersiveMonitorHelper *v11; // rbx
  int Monitor; // eax
  int v13; // ebx
  struct IImmersiveMonitor *v14; // rcx
  struct IImmersiveMonitor *v15; // rcx
  struct IImmersiveMonitor *v16; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+18h]
  struct IImmersiveMonitor *v18; // [rsp+40h] [rbp+20h] BYREF
  HMONITOR v19; // [rsp+50h] [rbp+30h] BYREF

  v4 = (XamlLauncherState *)*((_QWORD *)this + 43);
  if ( !v4 )
  {
    return 2147943568LL;
  }
  v5 = *(__int64 (**)(void))(*(_QWORD *)v4 + 104LL);
  if ( (char *)v5 == (char *)XamlLauncherState::IsStartVisible )
  {
    IsStartVisible = XamlLauncherState::IsStartVisible(v4);
  }
  else
  {
    IsStartVisible = v5();
  }
  if ( !IsStartVisible )
  {
    v7 = (XamlLauncherState *)*((_QWORD *)this + 43);
    v8 = *(char (__fastcall **)(XamlLauncherState *))(*(_QWORD *)v7 + 144LL);
    v9 = v8 == XamlLauncherState::DoesCortanaHaveForeground
       ? XamlLauncherState::DoesCortanaHaveForeground(v7)
       : ((__int64 (*)(void))v8)();
    if ( !v9 )
    {
      return 0LL;
    }
  }
  v18 = 0LL;
  v11 = (ImmersiveMonitorHelper *)*((_QWORD *)this + 21);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
  Monitor = ImmersiveMonitorHelper::GetMonitor(v11, &v18);
  v13 = Monitor;
  if ( Monitor < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      550LL,
      (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncher.cpp",
      (const char *)(unsigned int)Monitor);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
  }
  else
  {
    v19 = 0LL;
    v13 = (*(__int64 (__fastcall **)(struct IImmersiveMonitor *, HMONITOR *))(*(_QWORD *)v18 + 40LL))(v18, &v19);
    if ( v13 < 0 )
    {
      v16 = v18;
      if ( v18 )
      {
        v18 = 0LL;
        (*(void (__fastcall **)(struct IImmersiveMonitor *))(*(_QWORD *)v16 + 16LL))(v16);
      }
    }
    else
    {
      if ( a2 != v19
        || (v13 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 17) + 104LL))(*((_QWORD *)this + 17)),
            v13 >= 0) )
      {
        v15 = v18;
        if ( v18 )
        {
          v18 = 0LL;
          (*(void (__fastcall **)(struct IImmersiveMonitor *))(*(_QWORD *)v15 + 16LL))(v15);
        }
        return 0LL;
      }
      v14 = v18;
      if ( v18 )
      {
        v18 = 0LL;
        (*(void (__fastcall **)(struct IImmersiveMonitor *))(*(_QWORD *)v14 + 16LL))(v14);
      }
    }
  }
  return (unsigned int)v13;
}
