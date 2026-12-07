/*
 * XREFs of ?AddMissingLinksFromDefaultProfile@CLauncherTipContextMenu@@AEAAJXZ
 * Callers:
 *     ?_EnumerateAndBuildMenu@CLauncherTipContextMenu@@AEAAJXZ
 * Callees:
 *     ??0CShallowContainerIterator@@QEAA@PEAUIShellItem@@K@Z
 *     ??1?$test_data_control@V?$merged_data@U_tip_WinXMenuEnumerationTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1CShallowContainerIterator@@QEAA@XZ
 *     ??C?$tip_test@V?$merged_data@U_tip_WinXMenuEnumerationTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_WinXMenuEnumerationTest@@U1@@details@tip2@@@1@XZ
 *     ?_AddFolderLinksToCommands@CLauncherTipContextMenu@@AEAAJPEAUIShellItem2@@_NI@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIWICBitmapEncoder@@@WRL@Microsoft@@IEAAKXZ
 *     ?Next@CShallowContainerIterator@@QEAA_NPEAPEAUIShellItem2@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CLauncherTipContextMenu::AddMissingLinksFromDefaultProfile(volatile signed __int32 **this)
{
  HRESULT v2; // eax
  unsigned __int32 v3; // edi
  unsigned int v4; // edi
  HRESULT v5; // eax
  HRESULT v6; // esi
  int v7; // eax
  unsigned int v8; // ecx
  unsigned int v10[8]; // [rsp+30h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  struct IShellItem *ppv; // [rsp+70h] [rbp+20h] BYREF
  struct IShellItem2 *v13; // [rsp+78h] [rbp+28h] BYREF
  IShellItem *psiParent; // [rsp+80h] [rbp+30h] BYREF

  if ( this[45] != this[46] )
  {
    *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<_tip_WinXMenuEnumerationTest,_tip_WinXMenuEnumerationTest>>::operator->(
                  this + 51,
                  (volatile signed __int32 **)&v13)
    + 272) = 1;
    tip2::test_data_control<tip2::details::merged_data<_tip_WinXMenuEnumerationTest,_tip_WinXMenuEnumerationTest>>::~test_data_control<tip2::details::merged_data<_tip_WinXMenuEnumerationTest,_tip_WinXMenuEnumerationTest>>((volatile signed __int32 **)&v13);
    psiParent = 0LL;
    Microsoft::WRL::ComPtr<IWICBitmapEncoder>::InternalRelease((__int64 *)&psiParent);
    v2 = SHGetKnownFolderItem(
           &FOLDERID_UserProfiles,
           KF_FLAG_DEFAULT,
           0LL,
           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           (void **)&psiParent);
    v3 = v2;
    if ( v2 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1039LL,
        (__int64)"pcshell\\twinui\\launchertipcontextmenu\\lib\\launchertipcontextmenu.cpp",
        (const char *)(unsigned int)v2);
LABEL_17:
      Microsoft::WRL::ComPtr<IWICBitmapEncoder>::InternalRelease((__int64 *)&psiParent);
      return v3;
    }
    v4 = 0;
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IWICBitmapEncoder>::InternalRelease((__int64 *)&ppv);
    v5 = SHCreateItemFromRelativeName(
           psiParent,
           L"Default\\AppData\\Local\\Microsoft\\Windows\\WinX",
           0LL,
           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           (void **)&ppv);
    v6 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1042LL,
        (__int64)"pcshell\\twinui\\launchertipcontextmenu\\lib\\launchertipcontextmenu.cpp",
        (const char *)(unsigned int)v5);
LABEL_16:
      Microsoft::WRL::ComPtr<IWICBitmapEncoder>::InternalRelease((__int64 *)&ppv);
      v3 = v6;
      goto LABEL_17;
    }
    CShallowContainerIterator::CShallowContainerIterator((CShallowContainerIterator *)v10, ppv, 32);
    v6 = v10[0];
    if ( (v10[0] & 0x80000000) != 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1045LL,
        (__int64)"pcshell\\twinui\\launchertipcontextmenu\\lib\\launchertipcontextmenu.cpp",
        (const char *)v10[0]);
LABEL_15:
      CShallowContainerIterator::~CShallowContainerIterator((CShallowContainerIterator *)v10);
      goto LABEL_16;
    }
    v13 = 0LL;
    while ( 1 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
      if ( !CShallowContainerIterator::Next((CShallowContainerIterator *)v10, &v13) )
      {
        break;
      }
      v7 = CLauncherTipContextMenu::_AddFolderLinksToCommands((CLauncherTipContextMenu *)this, v13, 1, v4);
      v6 = v7;
      if ( v7 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1050LL,
          (__int64)"pcshell\\twinui\\launchertipcontextmenu\\lib\\launchertipcontextmenu.cpp",
          (const char *)(unsigned int)v7);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
        goto LABEL_15;
      }
      v8 = v4 + 1;
      if ( v4 >= (unsigned __int64)(this[49] - this[48] - 1) )
      {
        v8 = v4;
      }
      v4 = v8;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
    CShallowContainerIterator::~CShallowContainerIterator((CShallowContainerIterator *)v10);
    Microsoft::WRL::ComPtr<IWICBitmapEncoder>::InternalRelease((__int64 *)&ppv);
    Microsoft::WRL::ComPtr<IWICBitmapEncoder>::InternalRelease((__int64 *)&psiParent);
  }
  return 0LL;
}
