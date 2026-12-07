/*
 * XREFs of ?PerformDelayedInitialization@CConnectedSearchShellService@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_CreateIdentityProvider@CConnectedSearchShellService@@QEAAJXZ
 *     ?Advise@CConnectedSearchShellService@@QEAAJXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_KeepWin8SearchPane@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EventWriteTransfer
 */

__int64 __fastcall CConnectedSearchShellService::PerformDelayedInitialization(
        CConnectedSearchShellService *this,
        __int64 a2,
        char a3,
        __int64 a4)
{
  __int64 v5; // r8
  __int64 result; // rax
  HRESULT v7; // eax
  HSTRING v8; // rbx
  HSTRING_HEADER hstringHeader; // [rsp+30h] [rbp-38h] BYREF
  HSTRING string; // [rsp+48h] [rbp-20h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_KeepWin8SearchPane>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_KeepWin8SearchPane>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_ServiceInitStop,
      v5,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&hstringHeader);
  }
  if ( (int)CConnectedSearchShellService::_CreateIdentityProvider((CConnectedSearchShellService *)((char *)this - 40)) < 0
    || (result = CConnectedSearchShellService::Advise((CConnectedSearchShellService *)((char *)this - 40)),
        (int)result >= 0) )
  {
    string = 0LL;
    v7 = WindowsCreateStringReference(
           L"Windows.Networking.Connectivity.NetworkInformation",
           0x32u,
           &hstringHeader,
           &string);
    if ( v7 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v7);
      __debugbreak();
    }
    v8 = string;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 32);
    result = RoGetActivationFactory(
               (__int64)v8,
               (__int64)&GUID_5074f851_950d_4165_9c15_365619481eea,
               (__int64)this + 256);
    if ( (int)result >= 0 )
    {
      return (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, char *))(**((_QWORD **)this + 32) + 96LL))(
               *((_QWORD *)this + 32),
               ((unsigned __int64)this + 144) & -(__int64)(this != (CConnectedSearchShellService *)40),
               (char *)this + 264);
    }
  }
  return result;
}
