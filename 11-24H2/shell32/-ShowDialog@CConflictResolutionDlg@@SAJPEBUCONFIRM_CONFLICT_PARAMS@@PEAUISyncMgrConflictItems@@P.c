/*
 * XREFs of ?ShowDialog@CConflictResolutionDlg@@SAJPEBUCONFIRM_CONFLICT_PARAMS@@PEAUISyncMgrConflictItems@@PEAUCONFIRM_CONFLICT_RESULT@@PEAPEAUISyncMgrConflictResolutionItems@@@Z @ 0x18037A150
 * Callers:
 *     ?ConfirmConflict@CTransferConfirmationProxy@@UEAAJPEBUCONFIRM_CONFLICT_PARAMS@@PEAUISyncMgrConflictItems@@PEAUCONFIRM_CONFLICT_RESULT@@PEAPEAUISyncMgrConflictResolutionItems@@@Z @ 0x1803FDA90 (-ConfirmConflict@CTransferConfirmationProxy@@UEAAJPEBUCONFIRM_CONFLICT_PARAMS@@PEAUISyncMgrConfl.c)
 * Callees:
 *     ?InitializeDirectUI@@YAJXZ @ 0x18006F0CC (-InitializeDirectUI@@YAJXZ.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x1800D449C (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     SHFormatResMessageArgAlloc @ 0x1800D6880 (SHFormatResMessageArgAlloc.c)
 *     ?UnInitializeDirectUI@@YAXXZ @ 0x1801AF0CC (-UnInitializeDirectUI@@YAXXZ.c)
 *     ?DUI_ShellStyleSheet_InitThread@@YAJPEAUHWND__@@@Z @ 0x1801C6C38 (-DUI_ShellStyleSheet_InitThread@@YAJPEAUHWND__@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     FreeConfirmConflictItem @ 0x18024D128 (FreeConfirmConflictItem.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUDLGTEMPLATE@@P6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1802B2F50 (--1-$unique_storage@U-$resource_policy@PEAUDLGTEMPLATE@@P6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$i.c)
 *     ?Create@CConflictResolutionDlg@@SAJPEAPEAVElement@DirectUI@@PEAUHINSTANCE__@@@Z @ 0x1803783F8 (-Create@CConflictResolutionDlg@@SAJPEAPEAVElement@DirectUI@@PEAUHINSTANCE__@@@Z.c)
 *     ?CreateResolutionItemsItf@CItemTile@@SAJPEAUISyncMgrConflictItems@@PEAPEAUISyncMgrConflictResolutionItems@@@Z @ 0x180378668 (-CreateResolutionItemsItf@CItemTile@@SAJPEAUISyncMgrConflictItems@@PEAPEAUISyncMgrConflictResolu.c)
 *     MessageBoxHelper::TaskDialogIndirectScaled_0 @ 0x18037A430 (MessageBoxHelper--TaskDialogIndirectScaled_0.c)
 *     _anonymous_namespace_::TextScaleDialogTemplate_0 @ 0x18037A4D4 (_anonymous_namespace_--TextScaleDialogTemplate_0.c)
 *     ?DUI_ShellStyleSheet_UninitThread@@YAXXZ @ 0x180531BAC (-DUI_ShellStyleSheet_UninitThread@@YAXXZ.c)
 *     SHFusionDialogBoxIndirectParam @ 0x18057B734 (SHFusionDialogBoxIndirectParam.c)
 *     SHFusionDialogBoxParam @ 0x18057B7C8 (SHFusionDialogBoxParam.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  int v16; // eax
  const WCHAR *pszVerificationText; // rcx
  HLOCAL v19; // [rsp+30h] [rbp-D0h] BYREF
  HLOCAL hMem; // [rsp+38h] [rbp-C8h] BYREF
  __int128 v21; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v22; // [rsp+50h] [rbp-B0h]
  __int128 v23; // [rsp+60h] [rbp-A0h]
  TASKDIALOGCONFIG pTaskConfig; // [rsp+70h] [rbp-90h] BYREF
  int pnButton; // [rsp+110h] [rbp+10h] BYREF
  LPCDLGTEMPLATEW hDialogTemplate; // [rsp+118h] [rbp+18h] BYREF
  int v27; // [rsp+120h] [rbp+20h] BYREF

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
        v21 = 0LL;
        v22 = 0LL;
        v23 = 0LL;
        inited = ((__int64 (__fastcall *)(struct ISyncMgrConflictItems *, _QWORD, __int128 *))a2->lpVtbl->GetItem)(
                   a2,
                   0LL,
                   &v21);
        if ( inited >= 0 )
        {
          v19 = 0LL;
          inited = SHFormatResMessageArgAlloc(g_hinst, 0x4285u, (WCHAR *)&v19, *((_QWORD *)&v21 + 1), (_QWORD)v22);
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
            pTaskConfig.pszMainInstruction = (PCWSTR)v19;
            v27 = 0;
            if ( (*(int (__fastcall **)(_QWORD, __int64, int *))(*(_QWORD *)v21 + 48LL))(v21, 541065216LL, &v27) < 0
              || (pTaskConfig.pszContent = (PCWSTR)17041, v27 != 0x20000000) )
            {
              pTaskConfig.pszContent = (PCWSTR)17025;
            }
            if ( ((_BYTE)a1[1] & 1) != 0 && *((_DWORD *)a1 + 6) )
            {
              v16 = SHFormatResMessageArgAlloc(g_hinst, 0x428Fu, (WCHAR *)&hMem);
              pszVerificationText = pTaskConfig.pszVerificationText;
              if ( v16 >= 0 )
                pszVerificationText = (const WCHAR *)hMem;
              pTaskConfig.pszVerificationText = pszVerificationText;
            }
            pnButton = 0;
            LODWORD(hDialogTemplate) = 0;
            inited = MessageBoxHelper::TaskDialogIndirectScaled_0(&pTaskConfig, &pnButton);
            if ( inited >= 0 )
            {
              *((_DWORD *)a3 + 1) = (_DWORD)hDialogTemplate;
              if ( pnButton == 6 )
              {
                inited = CItemTile::CreateResolutionItemsItf(a2, a4);
                if ( inited >= 0 )
                  *(_DWORD *)a3 = 0;
              }
              else if ( pnButton == 7 )
              {
                *(_DWORD *)a3 = -2147483647;
              }
            }
            LocalFree(hMem);
            LocalFree(v19);
          }
          FreeConfirmConflictItem((__int64 *)&v21);
        }
      }
      else
      {
        v19 = 0LL;
        inited = CConflictResolutionDlg::Create((struct DirectUI::Element **)&v19, v10);
        if ( inited >= 0 )
        {
          v11 = v19;
          *((_QWORD *)v19 + 49) = a1;
          ATL::AtlComPtrAssign((struct IUnknown **)v11 + 50, (struct IUnknown *)a2);
          *((_QWORD *)v11 + 51) = a3;
          *(_DWORD *)a3 = 0x80000000;
          *((_QWORD *)v11 + 52) = a4;
          hDialogTemplate = 0LL;
          v13 = anonymous_namespace_::TextScaleDialogTemplate_0(g_hinst, v12, &hDialogTemplate);
          v14 = (HWND)**((_QWORD **)v11 + 49);
          if ( v13 < 0 )
            v15 = SHFusionDialogBoxParam(
                    g_hinst,
                    (LPCWSTR)0x4210,
                    v14,
                    (DLGPROC)CConflictResolutionDlg::s_DialogProc,
                    (LPARAM)v11);
          else
            v15 = SHFusionDialogBoxIndirectParam(
                    g_hinst,
                    hDialogTemplate,
                    v14,
                    (DLGPROC)CConflictResolutionDlg::s_DialogProc,
                    (LPARAM)v11);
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
