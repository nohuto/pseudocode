/*
 * XREFs of ?WindowDiscoveredFromShellHook@UwpWindowWrapperBase@@UEAAXPEAUHWND__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$WindowEventDispatcher_WindowDiscoveredFromShellHook@AEBIAEAIAEAI@ViewManagerInteropTraceLogging@@SAXAEBIAEAI1@Z
 *     ?SetWindowId@UwpWindowWrapperBase@@AEAAXUWindowId@WindowManagement@ApplicationModel@Internal@Windows@@W4WindowCreatedType@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall UwpWindowWrapperBase::WindowDiscoveredFromShellHook(UwpWindowWrapperBase *this, HWND a2)
{
  int v2; // edi
  __int64 v4; // rcx
  const char *v5; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v7; // [rsp+30h] [rbp+8h] BYREF

  v2 = (int)a2;
  v4 = *((_QWORD *)this + 33);
  try
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 224LL))(v4);
    v7 = v2;
    ViewManagerInteropTraceLogging::WindowEventDispatcher_WindowDiscoveredFromShellHook<unsigned int const &,unsigned int &,unsigned int &>(
      &v7,
      (int *)this + 70,
      (unsigned int *)this + 84);
    UwpWindowWrapperBase::SetWindowId((__int64)this - 16, v2, 0);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x618,
      (unsigned int)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowwrapperbase.cpp",
      v5);
  }
}
