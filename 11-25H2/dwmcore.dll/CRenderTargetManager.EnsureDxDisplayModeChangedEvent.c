/*
 * XREFs of ?EnsureDxDisplayModeChangedEvent@CRenderTargetManager@@AEAAJXZ
 * Callers:
 *     ?PostRender@CComposition@@IEAAJ_N@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z
 */

__int64 __fastcall CRenderTargetManager::EnsureDxDisplayModeChangedEvent(CRenderTargetManager *this)
{
  signed __int32 v1; // ebx
  void **v2; // rdi
  signed __int32 LastError; // eax
  HANDLE v5; // rax
  _SECURITY_ATTRIBUTES EventAttributes; // [rsp+30h] [rbp-28h] BYREF
  HLOCAL hMem; // [rsp+60h] [rbp+8h] BYREF

  v1 = 0;
  v2 = (void **)((char *)this + 696);
  hMem = 0LL;
  if ( ((*((_QWORD *)this + 87) + 1LL) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
  {
    EventAttributes.lpSecurityDescriptor = 0LL;
    EventAttributes.bInheritHandle = 0;
    *(&EventAttributes.bInheritHandle + 1) = 0;
    *(_QWORD *)&EventAttributes.nLength = 24LL;
    SetLastError(0);
    if ( ConvertStringSecurityDescriptorToSecurityDescriptorW(L"D:(A;;0x00100002;;;WD)", 1u, &hMem, 0LL) )
    {
      v5 = CreateEventW(&EventAttributes, 1, 0, L"DWM_DX_FULLSCREEN_TRANSITION_EVENT");
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
        v2,
        v5);
    }
    else
    {
      LastError = GetLastError();
      v1 = LastError;
      if ( LastError > 0 )
      {
        v1 = (unsigned __int16)LastError | 0x80070000;
      }
      if ( v1 >= 0 )
      {
        v1 = -2003304445;
      }
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v1, 0x1Cu, 0LL);
    }
    if ( hMem )
    {
      LocalFree(hMem);
    }
  }
  return (unsigned int)v1;
}
