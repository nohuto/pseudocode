/*
 * XREFs of ?_ShowInstallDialog@CExecuteOpenSearchDescription@@AEAAJPEBGPEAUILocationDescription@@@Z
 * Callers:
 *     ?_SaveLocationAsSearchConnector@CExecuteOpenSearchDescription@@AEAAJPEAUILocationDescription@@PEBGPEAHPEAPEAUIShellItem@@@Z
 * Callees:
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ
 *     ??1?$CLocalMemPtr@U_SECURITY_DESCRIPTOR@@@@QEAA@XZ
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     IPropertyStore_GetString
 *     LoadIconWithScaleDown
 *     LoadImageRes
 *     memset_0
 *     SHActivateContext
 *     SHDeactivateContext
 *     ShellConstructMessageStringW
 *     TaskDialogIndirect
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CExecuteOpenSearchDescription::_ShowInstallDialog(
        CExecuteOpenSearchDescription *this,
        const unsigned __int16 *a2,
        struct ILocationDescription *a3)
{
  signed int String; // ebx
  void *v5; // rbx
  int SystemMetrics; // ebx
  int v7; // eax
  int v8; // ebx
  int v9; // eax
  void *v11; // [rsp+30h] [rbp-D0h] BYREF
  HICON hIcon; // [rsp+38h] [rbp-C8h] BYREF
  HICON phico; // [rsp+40h] [rbp-C0h] BYREF
  void *v14; // [rsp+48h] [rbp-B8h] BYREF
  TASKDIALOGCONFIG pTaskConfig; // [rsp+50h] [rbp-B0h] BYREF
  int pnButton; // [rsp+F0h] [rbp-10h] BYREF
  struct IPropertyStore *v17; // [rsp+F8h] [rbp-8h] BYREF
  ULONG_PTR ulCookie; // [rsp+100h] [rbp+0h] BYREF
  int v19; // [rsp+108h] [rbp+8h] BYREF
  __int64 v20; // [rsp+10Ch] [rbp+Ch]

  v17 = 0LL;
  String = (*(__int64 (__fastcall **)(struct ILocationDescription *, GUID *, struct IPropertyStore **))(*(_QWORD *)a3 + 176LL))(
             a3,
             &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
             &v17);
  if ( String >= 0 )
  {
    v14 = 0LL;
    String = IPropertyStore_GetString(v17, (__int64)&PKEY_Search_ProviderWebDomain, (PWSTR *)&v14);
    if ( String >= 0 )
    {
      v5 = (void *)ShellConstructMessageStringW(g_hinst, (const WCHAR *)0xC3B2, a2, v14);
      CTContainer_PolicyLocalMem::DestroyMem(0LL);
      v11 = v5;
      if ( v5 )
      {
        v19 = 1;
        v20 = 50103LL;
        pTaskConfig.cbSize = 160;
        memset_0(&pTaskConfig.hwndParent, 0, 0x9CuLL);
        pTaskConfig.pButtons = (const TASKDIALOG_BUTTON *)&v19;
        pTaskConfig.cButtons = 1;
        pTaskConfig.dwFlags = 14;
        pTaskConfig.dwCommonButtons = 8;
        pTaskConfig.hInstance = g_hinst;
        pTaskConfig.pszWindowTitle = (PCWSTR)50096;
        pTaskConfig.pszMainInstruction = (PCWSTR)50097;
        pTaskConfig.pszContent = (PCWSTR)v5;
        hIcon = 0LL;
        phico = 0LL;
        if ( (unsigned int)LoadImageRes() )
        {
          SystemMetrics = GetSystemMetrics(12);
          v7 = GetSystemMetrics(11);
          LoadIconWithScaleDown(g_hinstImageRes, (PCWSTR)0x401, v7, SystemMetrics, &hIcon);
          v8 = GetSystemMetrics(50);
          v9 = GetSystemMetrics(49);
          LoadIconWithScaleDown(g_hinstImageRes, (PCWSTR)0x68, v9, v8, &phico);
          pTaskConfig.hMainIcon = hIcon;
          pTaskConfig.hFooterIcon = phico;
        }
        pTaskConfig.pszFooter = (PCWSTR)50099;
        pTaskConfig.cxWidth = 180;
        ulCookie = 0LL;
        SHActivateContext(&ulCookie);
        pnButton = 0;
        String = TaskDialogIndirect(&pTaskConfig, &pnButton, 0LL, 0LL);
        if ( String >= 0 )
        {
          String = pnButton != 1 ? 0x800704C7 : 0;
        }
        SHDeactivateContext(ulCookie);
        if ( hIcon )
        {
          DestroyIcon(hIcon);
        }
        if ( phico )
        {
          DestroyIcon(phico);
        }
      }
      else
      {
        String = -2147024882;
      }
      CLocalMemPtr<_SECURITY_DESCRIPTOR>::~CLocalMemPtr<_SECURITY_DESCRIPTOR>(&v11);
    }
    CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>(&v14);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v17);
  return (unsigned int)String;
}
