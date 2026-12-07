/*
 * XREFs of _lambda_4aee4e3c3b6852573b2bc11bacb01f77_::operator()
 * Callers:
 *     shell::TaskScheduler::CSimpleRunnableTaskParam__lambda_4aee4e3c3b6852573b2bc11bacb01f77__CRefCountedObject_CLauncherTipContextMenu::LauncherTipMenuCommand____::InternalResumeRT
 * Callees:
 *     ??$?0$0BL@@?$basic_zstring_view@G@wil@@QEAA@AEAY0BL@$$CBG@Z
 *     ??0?$ActivityBase@VLauncherTelemetryLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@AEBV01@@Z
 *     ??0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@AEBVStoredCallContextInfo@31@@Z
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ
 *     ??1LauncherTipContextMenuExecuteCommand@LauncherTipContextMenuTelemetry@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_64250026@@@details@wil@@QEAA_NXZ
 *     ?InternalRelease@?$ComPtr@UIWICBitmapEncoder@@@WRL@Microsoft@@IEAAKXZ
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_WinXReplaceTerminalWithPowerShell_37536857@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z
 *     ?Stop@?$ActivityBase@VLauncherTelemetryLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?TryDirectLaunchAumid@DirectLaunch@@YA_NV?$basic_zstring_view@G@wil@@AEBV?$function@$$A6A_NPEAUHWND__@@@Z@std@@V?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@5@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

// Hidden C++ exception states: #wind=6
void __fastcall lambda_4aee4e3c3b6852573b2bc11bacb01f77_::operator()(__int64 *a1, __int64 a2)
{
  char v4; // di
  __int64 v5; // rdx
  _BYTE *v6; // rbx
  char v7; // r14
  HWND v8; // r14
  __int64 v9; // r9
  __int64 v10; // rcx
  unsigned __int16 *v11; // rax
  void *v12; // rbx
  __int64 (__fastcall *v13)(void *, __int64, void **); // rdi
  void **v14; // rax
  int v15; // eax
  const WCHAR *lpFile; // rcx
  void *ppv[2]; // [rsp+30h] [rbp-D0h] BYREF
  IShellItem *psiParent[2]; // [rsp+40h] [rbp-C0h] BYREF
  void *v19[2]; // [rsp+50h] [rbp-B0h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+60h] [rbp-A0h] BYREF
  _OWORD v21[2]; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v22[48]; // [rsp+F0h] [rbp-10h] BYREF
  _BYTE v23[16]; // [rsp+120h] [rbp+20h] BYREF
  _BYTE v24[56]; // [rsp+130h] [rbp+30h] BYREF
  _BYTE *v25; // [rsp+168h] [rbp+68h]
  volatile signed __int32 *v26[34]; // [rsp+170h] [rbp+70h] BYREF
  _DWORD *v27; // [rsp+280h] [rbp+180h]
  unsigned __int16 v28[264]; // [rsp+2C0h] [rbp+1C0h] BYREF

  v4 = 0;
  LODWORD(ppv[0]) = 0;
  wil::ActivityBase<LauncherTelemetryLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<LauncherTelemetryLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v26,
    (__int64)(a1 + 1));
  v26[0] = (volatile signed __int32 *)&LauncherTipContextMenuTelemetry::LauncherTipContextMenuExecuteCommand::`vftable';
  if ( *v27 == 1 )
  {
    wil::ActivityThreadWatcher::ActivityThreadWatcher(
      (wil::ActivityThreadWatcher *)v21,
      (struct wil::details::IFailureCallback *)v26,
      (const struct wil::details::StoredCallContextInfo *)(v27 + 10));
  }
  else
  {
    memset(v21, 0, sizeof(v21));
    wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
      (wil::details::ThreadFailureCallbackHolder *)v22,
      0LL,
      0LL,
      0);
  }
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_64250026>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_64250026>::GetImpl'::`2'::impl) )
  {
    goto LABEL_15;
  }
  if ( (*(_DWORD *)(a2 + 104) & 0x1000) == 0 )
  {
    v6 = v25;
    goto LABEL_9;
  }
  v6 = 0LL;
  v25 = 0LL;
  v4 = 1;
  LODWORD(ppv[0]) = 1;
  *(_OWORD *)psiParent = *(_OWORD *)wil::basic_zstring_view<unsigned short>::basic_zstring_view<unsigned short>((__int64)v23);
  if ( !DirectLaunch::TryDirectLaunchAumid((__int128 *)psiParent, (__int64)v24, 0x1388u) )
  {
LABEL_9:
    v7 = 0;
    goto LABEL_10;
  }
  v7 = 1;
LABEL_10:
  if ( (v4 & 1) != 0 && v6 )
  {
    LOBYTE(v5) = v6 != v24;
    (*(void (__fastcall **)(_BYTE *, __int64))(*(_QWORD *)v6 + 32LL))(v6, v5);
  }
  if ( v7 )
  {
    wil::ActivityBase<LauncherTelemetryLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v26, 0);
    goto LABEL_36;
  }
LABEL_15:
  v8 = (HWND)SHCreateWorkerWindowW((__int64)DefWindowProcW, -3LL, 0LL, 0LL, 0LL, 0LL);
  v19[0] = 0LL;
  pExecInfo.cbSize = 112;
  memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
  pExecInfo.hwnd = v8;
  pExecInfo.fMask = 256;
  v10 = *a1;
  if ( *a1 )
  {
    psiParent[0] = 0LL;
    if ( (*(int (__fastcall **)(__int64, IShellItem **))(*(_QWORD *)v10 + 40LL))(v10, psiParent) >= 0 )
    {
      pExecInfo.hIcon = psiParent[0];
      pExecInfo.fMask |= 0x200000u;
    }
  }
  if ( (*(_DWORD *)(a2 + 104) & 0x100) != 0
    && SHRegGetStringEx(
         HKEY_LOCAL_MACHINE,
         L"SOFTWARE\\Microsoft\\PowerShell\\3",
         L"ConsoleHostShortcutTarget",
         v9,
         v28,
         0x104u) >= 0 )
  {
    v11 = v28;
  }
  else
  {
    if ( (*(_DWORD *)(a2 + 104) & 0x800) != 0 )
    {
      pExecInfo.lpFile = L"wt.exe";
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_WinXReplaceTerminalWithPowerShell_37536857>::ReportUsage(
        (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_WinXReplaceTerminalWithPowerShell_37536857>::GetImpl'::`2'::impl,
        1u,
        3u,
        v9);
      psiParent[0] = 0LL;
      Microsoft::WRL::ComPtr<IWICBitmapEncoder>::InternalRelease((__int64 *)psiParent);
      if ( SHGetKnownFolderItem(
             &FOLDERID_LocalAppData,
             KF_FLAG_DEFAULT,
             0LL,
             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             (void **)psiParent) >= 0 )
      {
        ppv[0] = 0LL;
        Microsoft::WRL::ComPtr<IWICBitmapEncoder>::InternalRelease((__int64 *)ppv);
        if ( SHCreateItemFromRelativeName(
               psiParent[0],
               L"Microsoft\\WindowsApps\\wt.exe",
               0LL,
               &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
               ppv) >= 0 )
        {
          v12 = ppv[0];
          v13 = *(__int64 (__fastcall **)(void *, __int64, void **))(*(_QWORD *)ppv[0] + 40LL);
          v14 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(v19);
          v15 = v13(v12, 2147844096LL, v14);
          lpFile = pExecInfo.lpFile;
          if ( v15 >= 0 )
          {
            lpFile = (const WCHAR *)v19[0];
          }
          pExecInfo.lpFile = lpFile;
        }
        Microsoft::WRL::ComPtr<IWICBitmapEncoder>::InternalRelease((__int64 *)ppv);
      }
      Microsoft::WRL::ComPtr<IWICBitmapEncoder>::InternalRelease((__int64 *)psiParent);
      goto LABEL_33;
    }
    if ( (*(_BYTE *)(a2 + 104) & 4) != 0 )
    {
      v11 = *(unsigned __int16 **)(a2 + 56);
    }
    else
    {
      v11 = *(unsigned __int16 **)(a2 + 32);
    }
  }
  pExecInfo.lpFile = v11;
LABEL_33:
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_WinXReplaceTerminalWithPowerShell_37536857>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_WinXReplaceTerminalWithPowerShell_37536857>::GetImpl'::`2'::impl,
    1u,
    3u,
    v9);
  pExecInfo.lpVerb = *(LPCWSTR *)(a2 + 80);
  pExecInfo.nShow = 10;
  ShellExecuteExW(&pExecInfo);
  if ( v8 )
  {
    DestroyWindow(v8);
  }
  wil::ActivityBase<LauncherTelemetryLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v26, 0);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(v19);
LABEL_36:
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v21);
  LauncherTipContextMenuTelemetry::LauncherTipContextMenuExecuteCommand::~LauncherTipContextMenuExecuteCommand(v26);
}
