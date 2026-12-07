/*
 * XREFs of ?SetWindowingEnvironmentConfigInternal@CImmersiveApp@@UEAAJPEAUIWindowingEnvironmentConfig@@PEAPEAU2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z
 *     ?GetMonitorInternal@CImmersiveApp@@UEAAJPEAPEAUIImmersiveMonitor@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CImmersiveApp::SetWindowingEnvironmentConfigInternal(
        CImmersiveApp *this,
        struct IWindowingEnvironmentConfig *a2,
        struct IWindowingEnvironmentConfig **a3)
{
  unsigned int v4; // ebx
  _QWORD *v5; // rsi
  __int64 (__fastcall *v6)(CImmersiveApp *, struct IImmersiveMonitor **); // rbx
  int MonitorInternal; // eax
  int v8; // eax
  struct IImmersiveMonitor *v9; // rcx
  struct IImmersiveMonitor *v11[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v13; // [rsp+58h] [rbp+20h] BYREF

  if ( !a2 )
  {
    v4 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2621LL,
      (__int64)"pcshell\\twinui\\appmanager\\lib\\immapp.cpp",
      (const char *)0x80070057LL);
    return v4;
  }
  v5 = (_QWORD *)((char *)this + 664);
  Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=((__int64 *)this + 83, (__int64)a2);
  v11[0] = 0LL;
  v6 = *(__int64 (__fastcall **)(CImmersiveApp *, struct IImmersiveMonitor **))(*(_QWORD *)this + 464LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v11);
  if ( v6 == CImmersiveApp::GetMonitorInternal )
  {
    MonitorInternal = CImmersiveApp::GetMonitorInternal(this, v11);
  }
  else
  {
    MonitorInternal = v6(this, v11);
  }
  v4 = MonitorInternal;
  if ( MonitorInternal < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2629LL,
      (__int64)"pcshell\\twinui\\appmanager\\lib\\immapp.cpp",
      (const char *)(unsigned int)MonitorInternal);
LABEL_15:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v11);
    return v4;
  }
  if ( !v11[0] )
  {
LABEL_14:
    v4 = 0;
    goto LABEL_15;
  }
  v13 = 0;
  v8 = (*(__int64 (__fastcall **)(_QWORD, struct IImmersiveMonitor *, int *))(*(_QWORD *)*v5 + 80LL))(*v5, v11[0], &v13);
  v4 = v8;
  if ( v8 >= 0 )
  {
    *((_DWORD *)this + 168) = v13;
    goto LABEL_14;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    2634LL,
    (__int64)"pcshell\\twinui\\appmanager\\lib\\immapp.cpp",
    (const char *)(unsigned int)v8);
  v9 = v11[0];
  if ( v11[0] )
  {
    v11[0] = 0LL;
    (*(void (__fastcall **)(struct IImmersiveMonitor *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return v4;
}
