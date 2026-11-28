/*
 * XREFs of ?StartModal@ModalWindowHelper@ShellExperienceHelpers@@QEAAJPEAUHWND__@@0W4StartModalFlags@12@PEAUIPrivilegedWindowOwnershipOperations@@PEAUIPrivilegedForegroundOperations@@@Z @ 0x18008C588
 * Callers:
 *     ?HandleChainLinkEventInternal@ModalExperienceDialog@@EEAAXPEAUIChainLink@Chaining@Shell@Internal@Windows@@W4ChainLinkEventTypeInternal@?$ChainLink@VObjectWithSrwLock@@@3456@@Z @ 0x18008BFC0 (-HandleChainLinkEventInternal@ModalExperienceDialog@@EEAAXPEAUIChainLink@Chaining@Shell@Internal.c)
 *     ?PersistentShareShow@CSharePickerExperienceManager@@AEAAJPEAUISharingOperation@DataTransfer@Internal@ApplicationModel@Windows@@PEAUHWND__@@@Z @ 0x1801FD14C (-PersistentShareShow@CSharePickerExperienceManager@@AEAAJPEAUISharingOperation@DataTransfer@Inte.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023648 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x1800F7810 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ModalWindowHelper_CUIHostLookup@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800FD318 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_ModalWindowHelper_CUIHostLookup@@@details.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIPopupClientStatics@Popups@Shell@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPopupClientStatics@Popups@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801009D4 (--$GetActivationFactory@V-$ComPtr@UIPopupClientStatics@Popups@Shell@Internal@Windows@@@WRL@Micro.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     ??$_MakeAndInitializeOnSTAThread@VProxyModalWindow@Internal@ShellExperienceHelpers@@UIProxyModalWindow@23@V_lambda_61fd4f69aa985a029e743ea4305f110e_@@@ComTaskPool@Internal@Windows@@CAJW4TaskOptions@12@KPEAPEAUIProxyModalWindow@1ShellExperienceHelpers@@AEBV_lambda_61fd4f69aa985a029e743ea4305f110e_@@@Z @ 0x1801F7DD8 (--$_MakeAndInitializeOnSTAThread@VProxyModalWindow@Internal@ShellExperienceHelpers@@UIProxyModal.c)
 *     ?FixRelativeZOrderingBeforeOwnership@ShellExperienceHelpers@@YAXPEAUHWND__@@0@Z @ 0x1801FA9AC (-FixRelativeZOrderingBeforeOwnership@ShellExperienceHelpers@@YAXPEAUHWND__@@0@Z.c)
 *     ?SetForegroundWindowWithPrivilegedOperation@ModalWindowHelper@ShellExperienceHelpers@@AEAA_NPEAUIPrivilegedForegroundOperations@@PEAUHWND__@@@Z @ 0x1801FED0C (-SetForegroundWindowWithPrivilegedOperation@ModalWindowHelper@ShellExperienceHelpers@@AEAA_NPEAU.c)
 *     ?SetWindowOwner@ShellExperienceHelpers@@YAJPEAUHWND__@@0@Z @ 0x1801FEE18 (-SetWindowOwner@ShellExperienceHelpers@@YAJPEAUHWND__@@0@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ShellExperienceHelpers::ModalWindowHelper::StartModal(
        __int64 *a1,
        HWND a2,
        HWND a3,
        char a4,
        __int64 a5,
        struct IPrivilegedForegroundOperations *a6)
{
  HRESULT v9; // eax
  int v10; // edx
  unsigned int v11; // r8d
  int v12; // eax
  int v13; // ebx
  __int64 v14; // rcx
  __int64 v16; // rbx
  __int64 (__fastcall *v17)(__int64, _QWORD, __int64 *); // rdi
  _QWORD *v18; // r12
  int v19; // eax
  __int64 v20; // rdx
  int v21; // eax
  HWND v22; // r8
  unsigned int UniqueContext; // eax
  __int64 v24; // rcx
  HWND v25; // r8
  HWND ForegroundWindow; // rax
  HWND v27; // rcx
  __int64 v28; // rdx
  DWORD WindowThreadProcessId; // ebx
  HWND Ancestor; // rbx
  HWND v31; // rax
  HWND hwnd; // [rsp+40h] [rbp-39h] BYREF
  HWND hWnd; // [rsp+48h] [rbp-31h] BYREF
  __int64 v34; // [rsp+50h] [rbp-29h] BYREF
  struct IPrivilegedForegroundOperations *v35; // [rsp+58h] [rbp-21h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+60h] [rbp-19h] BYREF
  HSTRING string; // [rsp+78h] [rbp-1h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+4Fh]

  hWnd = a2;
  hwnd = a3;
  v35 = a6;
  LOBYTE(a2) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ModalWindowHelper_CUIHostLookup>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_ModalWindowHelper_CUIHostLookup>::GetImpl'::`2'::impl,
    a2);
  if ( (a4 & 1) == 0 )
  {
    v34 = 0LL;
    string = 0LL;
    v9 = WindowsCreateStringReference(L"Windows.Internal.Shell.Popups.PopupClient", 0x29u, &hstringHeader, &string);
    if ( v9 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v9, v10, v11);
      __debugbreak();
    }
    v12 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::Shell::Popups::IPopupClientStatics>>(
            string,
            &v34);
    v13 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x108,
        (__int64)"shell\\twinui\\ExperienceManagers\\inc\\ModalWindowHelpers.h",
        (const char *)(unsigned int)v12);
      v14 = v34;
      if ( v34 )
      {
        v34 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
      }
      return (unsigned int)v13;
    }
    v16 = v34;
    v17 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v34 + 56LL);
    v18 = a1 + 1;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1 + 1);
    v19 = v17(v16, (unsigned int)hwnd, a1 + 1);
    v13 = v19;
    if ( v19 != -2147024891 )
    {
      if ( v19 < 0 )
      {
        v20 = 271LL;
LABEL_13:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v20,
          (__int64)"shell\\twinui\\ExperienceManagers\\inc\\ModalWindowHelpers.h",
          (const char *)(unsigned int)v19);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
        return (unsigned int)v13;
      }
      hstringHeader.Reserved.Reserved1 = 0LL;
      *(_DWORD *)&hstringHeader.Reserved.Reserved2[8] = 0;
      v19 = (*(__int64 (__fastcall **)(_QWORD, HSTRING_HEADER *))(*(_QWORD *)*v18 + 72LL))(*v18, &hstringHeader);
      v13 = v19;
      if ( v19 < 0 )
      {
        v20 = 274LL;
        goto LABEL_13;
      }
      if ( *(_DWORD *)&hstringHeader.Reserved.Reserved2[4] )
        hwnd = GetAncestor((HWND)*(unsigned int *)&hstringHeader.Reserved.Reserved2[4], 2u);
      v21 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v18 + 56LL))(*v18);
      if ( v21 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x11C,
          (__int64)"shell\\twinui\\ExperienceManagers\\inc\\ModalWindowHelpers.h",
          (const char *)(unsigned int)v21);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
  }
  if ( !(unsigned int)IsShellManagedWindow(hWnd) || (unsigned int)IsShellManagedWindow(hwnd) )
  {
    if ( a5 )
    {
      v13 = (*(__int64 (__fastcall **)(__int64, HWND, HWND))(*(_QWORD *)a5 + 24LL))(a5, hWnd, hwnd);
      if ( v13 < 0 )
      {
        v28 = 325LL;
        goto LABEL_31;
      }
    }
    else
    {
      v13 = ShellExperienceHelpers::SetWindowOwner(hWnd, hwnd, v22);
      if ( v13 < 0 )
      {
        v28 = 329LL;
        goto LABEL_31;
      }
    }
  }
  else
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1);
    hstringHeader.Reserved.Reserved1 = &hWnd;
    *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = &hwnd;
    *(_QWORD *)&hstringHeader.Reserved.Reserved2[16] = &v35;
    UniqueContext = SHTaskPoolGetUniqueContext();
    v13 = Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread<ShellExperienceHelpers::Internal::ProxyModalWindow,ShellExperienceHelpers::Internal::IProxyModalWindow,_lambda_61fd4f69aa985a029e743ea4305f110e_>(
            v24,
            UniqueContext,
            a1,
            &hstringHeader);
    if ( v13 == -2147024891 )
    {
      SetWindowPos(hWnd, HWND_MESSAGE|0x2LL, 0, 0, 0, 0, 0x13u);
      *((_BYTE *)a1 + 41) = 1;
      goto LABEL_23;
    }
    if ( v13 < 0 )
    {
      v28 = 311LL;
LABEL_31:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v28,
        (__int64)"shell\\twinui\\ExperienceManagers\\inc\\ModalWindowHelpers.h",
        (const char *)(unsigned int)v13);
      return (unsigned int)v13;
    }
    ShellExperienceHelpers::FixRelativeZOrderingBeforeOwnership(hWnd, hwnd, v25);
  }
LABEL_23:
  if ( (a4 & 8) != 0 )
    goto LABEL_43;
  ForegroundWindow = GetForegroundWindow();
  if ( (a4 & 2) == 0 )
  {
    v27 = hwnd;
    if ( ForegroundWindow != hwnd && (ForegroundWindow || (a4 & 4) == 0) )
    {
LABEL_44:
      Ancestor = GetAncestor(v27, 3u);
      v31 = GetForegroundWindow();
      if ( Ancestor != GetAncestor(v31, 3u) )
        FlashWindow(Ancestor, 1);
      goto LABEL_46;
    }
    goto LABEL_42;
  }
  if ( !ForegroundWindow )
  {
    if ( (a4 & 4) != 0 )
      goto LABEL_42;
LABEL_43:
    v27 = hwnd;
    goto LABEL_44;
  }
  WindowThreadProcessId = GetWindowThreadProcessId(ForegroundWindow, 0LL);
  if ( WindowThreadProcessId != GetWindowThreadProcessId(hwnd, 0LL) )
    goto LABEL_43;
LABEL_42:
  if ( !ShellExperienceHelpers::ModalWindowHelper::SetForegroundWindowWithPrivilegedOperation(
          (ShellExperienceHelpers::ModalWindowHelper *)v27,
          v35,
          hWnd) )
    goto LABEL_43;
LABEL_46:
  if ( *a1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 32LL))(*a1);
  SetPropW(hwnd, L"ModalExperienceWindowProp", hWnd);
  *((_BYTE *)a1 + 40) = 0;
  if ( (a4 & 8) == 0 )
    *((_BYTE *)a1 + 40) = !EnableWindow(hwnd, 0);
  a1[2] = (__int64)hWnd;
  a1[4] = (__int64)hwnd;
  a1[3] = (__int64)a3;
  return 0LL;
}
