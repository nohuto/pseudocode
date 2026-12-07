/*
 * XREFs of ?CleanupObsoleteLinks@CLauncherTipContextMenu@@AEAAJXZ
 * Callers:
 *     CLauncherTipContextMenu::RunMigrationTasksAsyncHelper$_ResumeCoro$1
 * Callees:
 *     ??0CShallowContainerIterator@@QEAA@PEAUIShellItem@@K@Z
 *     ??1CShallowContainerIterator@@QEAA@XZ
 *     ?_CheckLinkHash@CLauncherTipContextMenu@@AEAAJAEBVCPropertyStoreHelper@@PEAK@Z
 *     ?GetPropStoreForLink@CLauncherTipContextMenu@@AEAAJPEAUIShellItem2@@AEAVCPropertyStoreHelper@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIWICBitmapEncoder@@@WRL@Microsoft@@IEAAKXZ
 *     ?Next@CShallowContainerIterator@@QEAA_NPEAPEAUIShellItem2@@@Z
 *     ?RemoveIfObsoleteLink@CLauncherTipContextMenu@@AEAA_NPEAUIShellItem2@@K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_WinXDeleteFileHang_40463712@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_WinXReplaceTerminalWithPowerShell_37536857@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall CLauncherTipContextMenu::CleanupObsoleteLinks(
        CLauncherTipContextMenu *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  HRESULT v4; // eax
  unsigned __int32 v5; // ebx
  HRESULT v6; // eax
  struct IShellItem2 *v7; // rbx
  __int64 v8; // r8
  __int64 v9; // r9
  unsigned int v10; // edi
  int v11; // esi
  CLauncherTipContextMenu *v12; // rcx
  CLauncherTipContextMenu *v13; // rcx
  __int64 v14; // r9
  const WCHAR *v15; // rcx
  struct IShellItem *v17; // [rsp+30h] [rbp-29h] BYREF
  IShellItem *psiParent; // [rsp+38h] [rbp-21h] BYREF
  const WCHAR *v19; // [rsp+40h] [rbp-19h] BYREF
  unsigned int v20[8]; // [rsp+48h] [rbp-11h] BYREF
  unsigned int v21[18]; // [rsp+68h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]
  CLauncherTipContextMenu *v23; // [rsp+C0h] [rbp+67h] BYREF
  unsigned int v24; // [rsp+C8h] [rbp+6Fh] BYREF
  struct IShellItem *ppv; // [rsp+D0h] [rbp+77h] BYREF
  struct IShellItem2 *v26; // [rsp+D8h] [rbp+7Fh] BYREF

  v23 = this;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_WinXReplaceTerminalWithPowerShell_37536857>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_WinXReplaceTerminalWithPowerShell_37536857>::GetImpl'::`2'::impl,
    1u,
    0,
    a4);
  psiParent = 0LL;
  Microsoft::WRL::ComPtr<IWICBitmapEncoder>::InternalRelease((__int64 *)&psiParent);
  v4 = SHGetKnownFolderItem(
         &FOLDERID_LocalAppData,
         KF_FLAG_DEFAULT,
         0LL,
         &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
         (void **)&psiParent);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      474LL,
      (__int64)"pcshell\\twinui\\launchertipcontextmenu\\lib\\launchertipcontextmenu.cpp",
      (const char *)(unsigned int)v4);
    goto LABEL_25;
  }
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IWICBitmapEncoder>::InternalRelease((__int64 *)&ppv);
  v6 = SHCreateItemFromRelativeName(
         psiParent,
         L"Microsoft\\Windows\\WinX",
         0LL,
         &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
         (void **)&ppv);
  v5 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      477LL,
      (__int64)"pcshell\\twinui\\launchertipcontextmenu\\lib\\launchertipcontextmenu.cpp",
      (const char *)(unsigned int)v6);
LABEL_5:
    Microsoft::WRL::ComPtr<IWICBitmapEncoder>::InternalRelease((__int64 *)&ppv);
    goto LABEL_25;
  }
  CShallowContainerIterator::CShallowContainerIterator((CShallowContainerIterator *)v21, ppv, 32);
  v5 = v21[0];
  if ( (v21[0] & 0x80000000) != 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      481LL,
      (__int64)"pcshell\\twinui\\launchertipcontextmenu\\lib\\launchertipcontextmenu.cpp",
      (const char *)v21[0]);
LABEL_8:
    CShallowContainerIterator::~CShallowContainerIterator((CShallowContainerIterator *)v21);
    goto LABEL_5;
  }
  v17 = 0LL;
  while ( 1 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
    if ( !CShallowContainerIterator::Next((CShallowContainerIterator *)v21, (struct IShellItem2 **)&v17) )
    {
      break;
    }
    CShallowContainerIterator::CShallowContainerIterator((CShallowContainerIterator *)v20, v17, 64);
    v5 = v20[0];
    if ( (v20[0] & 0x80000000) != 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        487LL,
        (__int64)"pcshell\\twinui\\launchertipcontextmenu\\lib\\launchertipcontextmenu.cpp",
        (const char *)v20[0]);
      CShallowContainerIterator::~CShallowContainerIterator((CShallowContainerIterator *)v20);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
      goto LABEL_8;
    }
    v26 = 0LL;
    while ( 1 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
      if ( !CShallowContainerIterator::Next((CShallowContainerIterator *)v20, &v26) )
      {
        break;
      }
      LODWORD(v23) = 0;
      v7 = v26;
      if ( ((int (__fastcall *)(struct IShellItem2 *, __int64, CLauncherTipContextMenu **))v26->lpVtbl->GetAttributes)(
             v26,
             0x10000LL,
             &v23) >= 0
        && ((unsigned int)v23 & 0x10000) != 0 )
      {
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_WinXDeleteFileHang_40463712>::ReportUsage(
          (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_WinXDeleteFileHang_40463712>::GetImpl'::`2'::impl,
          1u,
          v8,
          v9);
        v10 = 0;
        v24 = 0;
        v11 = -2147467259;
        v19 = 0LL;
        if ( (int)CLauncherTipContextMenu::GetPropStoreForLink(v12, v7, (struct CPropertyStoreHelper *)&v19) >= 0 )
        {
          v11 = CLauncherTipContextMenu::_CheckLinkHash(v13, (const struct CPropertyStoreHelper *)&v19, &v24);
          v10 = v24;
        }
        v15 = v19;
        if ( v19 )
        {
          (*(void (__fastcall **)(const WCHAR *))(*(_QWORD *)v19 + 16LL))(v19);
        }
        if ( v11 >= 0 )
        {
          CLauncherTipContextMenu::RemoveIfObsoleteLink(v15, v7, v10, v14);
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
    CShallowContainerIterator::~CShallowContainerIterator((CShallowContainerIterator *)v20);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
  CShallowContainerIterator::~CShallowContainerIterator((CShallowContainerIterator *)v21);
  Microsoft::WRL::ComPtr<IWICBitmapEncoder>::InternalRelease((__int64 *)&ppv);
  v5 = 0;
LABEL_25:
  Microsoft::WRL::ComPtr<IWICBitmapEncoder>::InternalRelease((__int64 *)&psiParent);
  return v5;
}
