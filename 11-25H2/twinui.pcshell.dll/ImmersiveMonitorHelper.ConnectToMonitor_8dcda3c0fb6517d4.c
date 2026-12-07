/*
 * XREFs of ?ConnectToMonitor@ImmersiveMonitorHelper@@QEAA_NPEAUHWND__@@UtagPOINT@@@Z
 * Callers:
 *     XamlLauncher::LauncherShowRequested$_ResumeCoro$1
 * Callees:
 *     ?ConnectToMonitor@ImmersiveMonitorHelper@@QEAA_NPEAUIImmersiveMonitor@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
bool __fastcall ImmersiveMonitorHelper::ConnectToMonitor(ImmersiveMonitorHelper *this, HWND a2, struct tagPOINT a3)
{
  __int64 (*v4)(void); // rbx
  int v5; // eax
  bool v6; // bl
  struct IImmersiveMonitor *v7; // rcx
  bool result; // al
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct IImmersiveMonitor *v10; // [rsp+40h] [rbp+8h] BYREF
  tagPOINT v11; // [rsp+50h] [rbp+18h] BYREF

  v11 = a3;
  MapWindowPoints(a2, 0LL, &v11, 1u);
  v10 = 0LL;
  v4 = *(__int64 (**)(void))(**((_QWORD **)this + 9) + 96LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  try
  {
    v5 = v4();
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        341LL,
        (__int64)"pcshell\\twinui\\xamllauncher\\lib\\immersivemonitorhelper.cpp",
        (const char *)(unsigned int)v5,
        (int)&v10);
    }
    v6 = ImmersiveMonitorHelper::ConnectToMonitor(this, (struct IUnknown *)v10);
    v7 = v10;
    if ( v10 )
    {
      v10 = 0LL;
      (*(void (__fastcall **)(struct IImmersiveMonitor *))(*(_QWORD *)v7 + 16LL))(v7);
    }
    result = v6;
  }
  catch ( ... )
  {
    return 0;
  }
  return result;
}
