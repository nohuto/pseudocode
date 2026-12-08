/*
 * XREFs of ?ShowDialog@CConflictResolutionDlg@@SAJPEBUCONFIRM_CONFLICT_PARAMS@@PEAUISyncMgrConflictItems@@PEAUCONFIRM_CONFLICT_RESULT@@PEAPEAUISyncMgrConflictResolutionItems@@@Z
 * Callers:
 *     ?ConfirmConflict@CTransferConfirmationProxy@@UEAAJPEBUCONFIRM_CONFLICT_PARAMS@@PEAUISyncMgrConflictItems@@PEAUCONFIRM_CONFLICT_RESULT@@PEAPEAUISyncMgrConflictResolutionItems@@@Z
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAUDLGTEMPLATE@@P6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z
 *     ?Create@CConflictResolutionDlg@@SAJPEAPEAVElement@DirectUI@@PEAUHINSTANCE__@@@Z
 *     ?CreateResolutionItemsItf@CItemTile@@SAJPEAUISyncMgrConflictItems@@PEAPEAUISyncMgrConflictResolutionItems@@@Z
 *     ?DUI_ShellStyleSheet_InitThread@@YAJPEAUHWND__@@@Z
 *     ?DUI_ShellStyleSheet_UninitThread@@YAXXZ
 *     ?InitializeDirectUI@@YAJXZ
 *     ?UnInitializeDirectUI@@YAXXZ
 *     __security_check_cookie
 *     _anonymous_namespace_::TextScaleDialogTemplate_0
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     FreeConfirmConflictItem
 *     memset_0
 *     MessageBoxHelper::TaskDialogIndirectScaled_0
 *     SHFormatResMessageArgAlloc
 *     SHFusionDialogBoxIndirectParam
 *     SHFusionDialogBoxParam
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CConflictResolutionDlg::ShowDialog(
        HWND *a1,
        struct ISyncMgrConflictItems *a2,
        struct CONFIRM_CONFLICT_RESULT *a3,
        struct ISyncMgrConflictResolutionItems **a4)
{
  HWND v8; // rcx
  int inited; // ebx
  HINSTANCE v10; // rdx
  HLOCAL v11; // rbx
  __int64 v12; // rdx
  int v13; // eax
  HWND v14; // r8
  int v15; // eax
  HMODULE v16; // r8
  int v17; // eax
  const WCHAR *pszVerificationText; // rcx
  HLOCAL v20; // [rsp+30h] [rbp-D0h] BYREF
  HLOCAL hMem; // [rsp+38h] [rbp-C8h] BYREF
  struct CONFIRM_CONFLICT_ITEM v22; // [rsp+40h] [rbp-C0h] BYREF
  TASKDIALOGCONFIG pTaskConfig; // [rsp+70h] [rbp-90h] BYREF
  int pnButton; // [rsp+110h] [rbp+10h] BYREF
  LPCDLGTEMPLATEW hDialogTemplate; // [rsp+118h] [rbp+18h] BYREF
  int v26; // [rsp+120h] [rbp+20h] BYREF

  *(_DWORD *)a3 = 0x80000000;
  *((_DWORD *)a3 + 1) = 0;
  *a4 = 0LL;
  inited = InitializeDirectUI();
  if ( inited >= 0 )
  {
    inited = DUI_ShellStyleSheet_InitThread(v8);
    if ( inited >= 0 )
    {
      if ( *((_DWORD *)a1 + 3) == 6 )
      {
        memset(&v22, 0, sizeof(v22));
        inited = ((__int64 (__fastcall *)(struct ISyncMgrConflictItems *, _QWORD, struct CONFIRM_CONFLICT_ITEM *))a2->lpVtbl->GetItem)(
                   a2,
                   0LL,
                   &v22);
        if ( inited >= 0 )
        {
          v20 = 0LL;
          inited = SHFormatResMessageArgAlloc(
                     g_hinst,
                     0x4285u,
                     (WCHAR *)&v20,
                     v22.pszOriginalName,
                     v22.pszAlternateName);
          if ( inited >= 0 )
          {
            hMem = 0LL;
            pTaskConfig.cbSize = 160;
            memset_0(&pTaskConfig.hwndParent, 0, 0x9CuLL);
            pTaskConfig.hwndParent = *a1;
            pTaskConfig.hInstance = g_hinst;
            pTaskConfig.dwFlags = 4104;
            pTaskConfig.dwCommonButtons = 6;
            pTaskConfig.pszWindowTitle = (PCWSTR)17028;
            pTaskConfig.pszMainInstruction = (PCWSTR)v20;
            v26 = 0;
            if ( ((int (__fastcall *)(IShellItem2 *, __int64, int *))v22.pShellItem->lpVtbl->GetAttributes)(
                   v22.pShellItem,
                   541065216LL,
                   &v26) < 0
              || (pTaskConfig.pszContent = (PCWSTR)17041, v26 != 0x20000000) )
            {
              pTaskConfig.pszContent = (PCWSTR)17025;
            }
            if ( ((_BYTE)a1[1] & 1) != 0 && *((_DWORD *)a1 + 6) )
            {
              v17 = SHFormatResMessageArgAlloc(g_hinst, 0x428Fu, (WCHAR *)&hMem);
              pszVerificationText = pTaskConfig.pszVerificationText;
              if ( v17 >= 0 )
              {
                pszVerificationText = (const WCHAR *)hMem;
              }
              pTaskConfig.pszVerificationText = pszVerificationText;
            }
            pnButton = 0;
            LODWORD(hDialogTemplate) = 0;
            inited = MessageBoxHelper::TaskDialogIndirectScaled_0(
                       &pTaskConfig,
                       &pnButton,
                       v16,
                       (BOOL *)&hDialogTemplate);
            if ( inited >= 0 )
            {
              *((_DWORD *)a3 + 1) = (_DWORD)hDialogTemplate;
              if ( pnButton == 6 )
              {
                inited = CItemTile::CreateResolutionItemsItf(a2, a4);
                if ( inited >= 0 )
                {
                  *(_DWORD *)a3 = 0;
                }
              }
              else if ( pnButton == 7 )
              {
                *(_DWORD *)a3 = -2147483647;
              }
            }
            LocalFree(hMem);
            LocalFree(v20);
          }
          FreeConfirmConflictItem(&v22);
        }
      }
      else
      {
        v20 = 0LL;
        inited = CConflictResolutionDlg::Create((struct DirectUI::Element **)&v20, v10);
        if ( inited >= 0 )
        {
          v11 = v20;
          *((_QWORD *)v20 + 49) = a1;
          ATL::AtlComPtrAssign((struct IUnknown **)v11 + 50, (struct IUnknown *)a2);
          *((_QWORD *)v11 + 51) = a3;
          *(_DWORD *)a3 = 0x80000000;
          *((_QWORD *)v11 + 52) = a4;
          hDialogTemplate = 0LL;
          v13 = anonymous_namespace_::TextScaleDialogTemplate_0(g_hinst, v12, (char **)&hDialogTemplate);
          v14 = (HWND)**((_QWORD **)v11 + 49);
          if ( v13 < 0 )
          {
            v15 = SHFusionDialogBoxParam(
                    g_hinst,
                    (LPCWSTR)0x4210,
                    v14,
                    (DLGPROC)CConflictResolutionDlg::s_DialogProc,
                    (LPARAM)v11);
          }
          else
          {
            v15 = SHFusionDialogBoxIndirectParam(
                    g_hinst,
                    hDialogTemplate,
                    v14,
                    (DLGPROC)CConflictResolutionDlg::s_DialogProc,
                    (LPARAM)v11);
          }
          inited = v15;
          wil::details::unique_storage<wil::details::resource_policy<DLGTEMPLATE *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,DLGTEMPLATE *,DLGTEMPLATE *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<DLGTEMPLATE *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,DLGTEMPLATE *,DLGTEMPLATE *,0,std::nullptr_t>>((void **)&hDialogTemplate);
        }
      }
      DUI_ShellStyleSheet_UninitThread();
    }
    UnInitializeDirectUI();
  }
  return (unsigned int)inited;
}
