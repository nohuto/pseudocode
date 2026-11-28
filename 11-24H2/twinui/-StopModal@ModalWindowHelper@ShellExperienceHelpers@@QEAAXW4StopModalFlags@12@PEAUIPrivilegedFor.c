/*
 * XREFs of ?StopModal@ModalWindowHelper@ShellExperienceHelpers@@QEAAXW4StopModalFlags@12@PEAUIPrivilegedForegroundOperations@@@Z @ 0x18008CA2C
 * Callers:
 *     ?HandleChainLinkEventInternal@ModalExperienceDialog@@EEAAXPEAUIChainLink@Chaining@Shell@Internal@Windows@@W4ChainLinkEventTypeInternal@?$ChainLink@VObjectWithSrwLock@@@3456@@Z @ 0x18008BFC0 (-HandleChainLinkEventInternal@ModalExperienceDialog@@EEAAXPEAUIChainLink@Chaining@Shell@Internal.c)
 *     wil::details::ScopeExitFn__lambda_9a777267bc8c13722f202760d1878519___::_ScopeExitFn__lambda_9a777267bc8c13722f202760d1878519___ @ 0x18010DD0C (wil--details--ScopeExitFn__lambda_9a777267bc8c13722f202760d1878519___--_ScopeExitFn__lambda_9a77.c)
 *     wil::details::ScopeExitFn__lambda_c9245da3971fc8bc57887d48e01b41af___::_ScopeExitFn__lambda_c9245da3971fc8bc57887d48e01b41af___ @ 0x1801F9594 (wil--details--ScopeExitFn__lambda_c9245da3971fc8bc57887d48e01b41af___--_ScopeExitFn__lambda_c924.c)
 *     ?HideInternal@CSharePickerExperienceManager@@AEAAJXZ @ 0x1801FBEC0 (-HideInternal@CSharePickerExperienceManager@@AEAAJXZ.c)
 *     ?PersistentShareShow@CSharePickerExperienceManager@@AEAAJPEAUISharingOperation@DataTransfer@Internal@ApplicationModel@Windows@@PEAUHWND__@@@Z @ 0x1801FD14C (-PersistentShareShow@CSharePickerExperienceManager@@AEAAJPEAUISharingOperation@DataTransfer@Inte.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023648 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetForegroundWindowWithPrivilegedOperation@ModalWindowHelper@ShellExperienceHelpers@@AEAA_NPEAUIPrivilegedForegroundOperations@@PEAUHWND__@@@Z @ 0x1801FED0C (-SetForegroundWindowWithPrivilegedOperation@ModalWindowHelper@ShellExperienceHelpers@@AEAA_NPEAU.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall ShellExperienceHelpers::ModalWindowHelper::StopModal(
        __int64 *a1,
        __int64 a2,
        struct IPrivilegedForegroundOperations *a3)
{
  ShellExperienceHelpers::ModalWindowHelper *v5; // rcx
  __int64 result; // rax
  __int64 v7; // rcx
  int v8; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_BYTE *)a1 + 40) )
  {
    EnableWindow((HWND)a1[4], 1);
  }
  else if ( GetForegroundWindow() == (HWND)a1[2] )
  {
    ShellExperienceHelpers::ModalWindowHelper::SetForegroundWindowWithPrivilegedOperation(v5, a3, (HWND)a1[4]);
  }
  result = (__int64)RemovePropW((HWND)a1[4], L"ModalExperienceWindowProp");
  if ( *a1 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 24LL))(*a1);
    result = Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1);
  }
  v7 = a1[1];
  if ( v7 )
  {
    v8 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 64LL))(v7);
    if ( v8 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1E5,
        (__int64)"shell\\twinui\\ExperienceManagers\\inc\\ModalWindowHelpers.h",
        (const char *)(unsigned int)v8);
    result = Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1 + 1);
  }
  a1[2] = 0LL;
  a1[4] = 0LL;
  return result;
}
