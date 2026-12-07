/*
 * XREFs of ?StartModal@ModalWindowHelper@ShellExperienceHelpers@@QEAAJPEAUHWND__@@0W4StartModalFlags@12@PEAUIPrivilegedWindowOwnershipOperations@@PEAUIPrivilegedForegroundOperations@@@Z
 * Callers:
 *     ?HandleChainLinkEventInternal@ModalExperienceDialog@@EEAAXPEAUIChainLink@Chaining@Shell@Internal@Windows@@W4ChainLinkEventTypeInternal@?$ChainLink@VObjectWithSrwLock@@@3456@@Z
 *     ?PersistentShareShow@CSharePickerExperienceManager@@AEAAJPEAUISharingOperation@DataTransfer@Internal@ApplicationModel@Windows@@PEAUHWND__@@@Z
 * Callees:
 *     ??$_MakeAndInitializeOnSTAThread@VProxyModalWindow@Internal@ShellExperienceHelpers@@UIProxyModalWindow@23@V_lambda_61fd4f69aa985a029e743ea4305f110e_@@@ComTaskPool@Internal@Windows@@CAJW4TaskOptions@12@KPEAPEAUIProxyModalWindow@1ShellExperienceHelpers@@AEBV_lambda_61fd4f69aa985a029e743ea4305f110e_@@@Z
 *     ??$GetActivationFactory@V?$ComPtr@UIPopupClientStatics@Popups@Shell@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPopupClientStatics@Popups@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?FixRelativeZOrderingBeforeOwnership@ShellExperienceHelpers@@YAXPEAUHWND__@@0@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ModalWindowHelper_CUIHostLookup@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetForegroundWindowWithPrivilegedOperation@ModalWindowHelper@ShellExperienceHelpers@@AEAA_NPEAUIPrivilegedForegroundOperations@@PEAUHWND__@@@Z
 *     ?SetWindowOwner@ShellExperienceHelpers@@YAJPEAUHWND__@@0@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ShellExperienceHelpers::ModalWindowHelper::StartModal(
        __int64 *a1,
        HWND a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        struct IPrivilegedForegroundOperations *a6)
{
  char v6; // r14
  HRESULT v9; // eax
  int v10; // eax
  int v11; // ebx
  __int64 v12; // rcx
  __int64 v14; // rbx
  __int64 (__fastcall *v15)(__int64, _QWORD, __int64 *); // rdi
  _QWORD *v16; // r12
  int v17; // eax
  __int64 v18; // rdx
  int v19; // eax
  HWND v20; // r8
  unsigned int UniqueContext; // eax
  __int64 v22; // rcx
  HWND v23; // r8
  HWND ForegroundWindow; // rax
  HWND v25; // rcx
  __int64 v26; // rdx
  DWORD WindowThreadProcessId; // ebx
  HWND Ancestor; // rbx
  HWND v29; // rax
  HWND hwnd; // [rsp+40h] [rbp-39h] BYREF
  HWND hWnd; // [rsp+48h] [rbp-31h] BYREF
  __int64 v32; // [rsp+50h] [rbp-29h] BYREF
  struct IPrivilegedForegroundOperations *v33; // [rsp+58h] [rbp-21h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+60h] [rbp-19h] BYREF
  HSTRING string; // [rsp+78h] [rbp-1h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+4Fh]

  v6 = a4;
  hWnd = a2;
  hwnd = (HWND)a3;
  v33 = a6;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ModalWindowHelper_CUIHostLookup>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ModalWindowHelper_CUIHostLookup>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  if ( (v6 & 1) == 0 )
  {
    v32 = 0LL;
    string = 0LL;
    v9 = WindowsCreateStringReference(L"Windows.Internal.Shell.Popups.PopupClient", 0x29u, &hstringHeader, &string);
    if ( v9 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v9);
      __debugbreak();
    }
    v10 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::Shell::Popups::IPopupClientStatics>>(
            (__int64)string,
            &v32);
    v11 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        264LL,
        (__int64)"shell\\twinui\\ExperienceManagers\\inc\\ModalWindowHelpers.h",
        (const char *)(unsigned int)v10);
      v12 = v32;
      if ( v32 )
      {
        v32 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
      }
      return (unsigned int)v11;
    }
    v14 = v32;
    v15 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v32 + 56LL);
    v16 = a1 + 1;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1 + 1);
    v17 = v15(v14, (unsigned int)hwnd, a1 + 1);
    v11 = v17;
    if ( v17 != -2147024891 )
    {
      if ( v17 < 0 )
      {
        v18 = 271LL;
LABEL_13:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v18,
          (__int64)"shell\\twinui\\ExperienceManagers\\inc\\ModalWindowHelpers.h",
          (const char *)(unsigned int)v17);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
        return (unsigned int)v11;
      }
      hstringHeader.Reserved.Reserved1 = 0LL;
      *(_DWORD *)&hstringHeader.Reserved.Reserved2[8] = 0;
      v17 = (*(__int64 (__fastcall **)(_QWORD, HSTRING_HEADER *))(*(_QWORD *)*v16 + 72LL))(*v16, &hstringHeader);
      v11 = v17;
      if ( v17 < 0 )
      {
        v18 = 274LL;
        goto LABEL_13;
      }
      if ( *(_DWORD *)&hstringHeader.Reserved.Reserved2[4] )
      {
        hwnd = GetAncestor((HWND)*(unsigned int *)&hstringHeader.Reserved.Reserved2[4], 2u);
      }
      v19 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v16 + 56LL))(*v16);
      if ( v19 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          284LL,
          (__int64)"shell\\twinui\\ExperienceManagers\\inc\\ModalWindowHelpers.h",
          (const char *)(unsigned int)v19);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
  }
  if ( !(unsigned int)IsShellManagedWindow((__int64)hWnd) || (unsigned int)IsShellManagedWindow((__int64)hwnd) )
  {
    if ( a5 )
    {
      v11 = (*(__int64 (__fastcall **)(__int64, HWND, HWND))(*(_QWORD *)a5 + 24LL))(a5, hWnd, hwnd);
      if ( v11 < 0 )
      {
        v26 = 325LL;
        goto LABEL_31;
      }
    }
    else
    {
      v11 = ShellExperienceHelpers::SetWindowOwner(hWnd, hwnd, v20);
      if ( v11 < 0 )
      {
        v26 = 329LL;
        goto LABEL_31;
      }
    }
  }
  else
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1);
    hstringHeader.Reserved.Reserved1 = &hWnd;
    *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = &hwnd;
    *(_QWORD *)&hstringHeader.Reserved.Reserved2[16] = &v33;
    UniqueContext = SHTaskPoolGetUniqueContext();
    v11 = Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread<ShellExperienceHelpers::Internal::ProxyModalWindow,ShellExperienceHelpers::Internal::IProxyModalWindow,_lambda_61fd4f69aa985a029e743ea4305f110e_>(
            v22,
            UniqueContext,
            (void **)a1,
            (__int64)&hstringHeader);
    if ( v11 == -2147024891 )
    {
      SetWindowPos(hWnd, HWND_MESSAGE|0x2LL, 0, 0, 0, 0, 0x13u);
      *((_BYTE *)a1 + 41) = 1;
      goto LABEL_23;
    }
    if ( v11 < 0 )
    {
      v26 = 311LL;
LABEL_31:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v26,
        (__int64)"shell\\twinui\\ExperienceManagers\\inc\\ModalWindowHelpers.h",
        (const char *)(unsigned int)v11);
      return (unsigned int)v11;
    }
    ShellExperienceHelpers::FixRelativeZOrderingBeforeOwnership(hWnd, hwnd, v23);
  }
LABEL_23:
  if ( (v6 & 8) != 0 )
  {
    goto LABEL_43;
  }
  ForegroundWindow = GetForegroundWindow();
  if ( (v6 & 2) == 0 )
  {
    v25 = hwnd;
    if ( ForegroundWindow != hwnd && (ForegroundWindow || (v6 & 4) == 0) )
    {
LABEL_44:
      Ancestor = GetAncestor(v25, 3u);
      v29 = GetForegroundWindow();
      if ( Ancestor != GetAncestor(v29, 3u) )
      {
        FlashWindow(Ancestor, 1);
      }
      goto LABEL_46;
    }
    goto LABEL_42;
  }
  if ( !ForegroundWindow )
  {
    if ( (v6 & 4) != 0 )
    {
      goto LABEL_42;
    }
LABEL_43:
    v25 = hwnd;
    goto LABEL_44;
  }
  WindowThreadProcessId = GetWindowThreadProcessId(ForegroundWindow, 0LL);
  if ( WindowThreadProcessId != GetWindowThreadProcessId(hwnd, 0LL) )
  {
    goto LABEL_43;
  }
LABEL_42:
  if ( !ShellExperienceHelpers::ModalWindowHelper::SetForegroundWindowWithPrivilegedOperation(
          (ShellExperienceHelpers::ModalWindowHelper *)v25,
          v33,
          hWnd) )
  {
    goto LABEL_43;
  }
LABEL_46:
  if ( *a1 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 32LL))(*a1);
  }
  SetPropW(hwnd, L"ModalExperienceWindowProp", hWnd);
  *((_BYTE *)a1 + 40) = 0;
  if ( (v6 & 8) == 0 )
  {
    *((_BYTE *)a1 + 40) = !EnableWindow(hwnd, 0);
  }
  a1[2] = (__int64)hWnd;
  a1[4] = (__int64)hwnd;
  a1[3] = a3;
  return 0LL;
}
