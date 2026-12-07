/*
 * XREFs of ?EnsureClientAreaVisualProxy@CWindowData@@QEAAJXZ
 * Callers:
 *     ?CreateSprite@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 *     ?ForceConnectClientNode@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 * Callees:
 *     ?CreateVisualProxyFromSharedHandle@CCompositor@@QEAAJPEAXPEAPEAVCVisualProxy@@@Z
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetInterpolationMode@CVisualProxy@@QEAAJW4Enum@MilBitmapInterpolationMode@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWindowData::EnsureClientAreaVisualProxy(CWindowData *this)
{
  CBaseObject **v1; // rsi
  __int64 v2; // rdi
  __int64 (__fastcall *v3)(__int64, HANDLE *); // rbx
  int VisualProxyFromSharedHandle; // ebx
  __int64 v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  HANDLE hObject; // [rsp+30h] [rbp+8h] BYREF

  v1 = (CBaseObject **)((char *)this + 144);
  if ( *((_QWORD *)this + 18) )
  {
    return 0LL;
  }
  hObject = 0LL;
  v2 = *((_QWORD *)this + 3);
  v3 = *(__int64 (__fastcall **)(__int64, HANDLE *))(*(_QWORD *)v2 + 304LL);
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    &hObject,
    0LL);
  VisualProxyFromSharedHandle = v3(v2, &hObject);
  if ( VisualProxyFromSharedHandle < 0 )
  {
    v5 = 473LL;
    goto LABEL_6;
  }
  VisualProxyFromSharedHandle = CCompositor::CreateVisualProxyFromSharedHandle(
                                  *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6),
                                  (__int64)hObject,
                                  v1);
  if ( VisualProxyFromSharedHandle >= 0 )
  {
    VisualProxyFromSharedHandle = CVisualProxy::SetInterpolationMode((__int64)*v1, 0xFFFFFFFFLL);
    if ( VisualProxyFromSharedHandle < 0 )
    {
      v5 = 480LL;
      goto LABEL_6;
    }
    if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    {
      CloseHandle(hObject);
    }
    return 0LL;
  }
  v5 = 475LL;
LABEL_6:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v5,
    (__int64)"clientcore\\windows\\dwm\\udwm\\windowdata.cpp",
    (const char *)(unsigned int)VisualProxyFromSharedHandle);
  if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
  {
    CloseHandle(hObject);
  }
  return (unsigned int)VisualProxyFromSharedHandle;
}
