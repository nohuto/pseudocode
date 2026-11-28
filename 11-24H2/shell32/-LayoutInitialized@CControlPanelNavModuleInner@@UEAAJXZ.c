/*
 * XREFs of ?LayoutInitialized@CControlPanelNavModuleInner@@UEAAJXZ @ 0x18035E1B0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z @ 0x180021B88 (-GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z.c)
 *     McTemplateU0q_EtwEventWriteTransfer @ 0x18002F2A0 (McTemplateU0q_EtwEventWriteTransfer.c)
 *     IsEqualGUID @ 0x1800482C0 (IsEqualGUID.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800F01B4 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?CPL_GetCategoryOfPage@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAW4tagCPCAT@@@Z @ 0x180323360 (-CPL_GetCategoryOfPage@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAW4tagCPCAT@@@Z.c)
 *     ?_EnableSelectedCategoryLink@CControlPanelNavModuleInner@@AEAAJ_N@Z @ 0x18035ECD4 (-_EnableSelectedCategoryLink@CControlPanelNavModuleInner@@AEAAJ_N@Z.c)
 *     ?_GetIsSearchResults@CControlPanelNavModuleInner@@AEAAJXZ @ 0x18035EEFC (-_GetIsSearchResults@CControlPanelNavModuleInner@@AEAAJXZ.c)
 *     ?_ShowElementsForMode@CControlPanelNavModuleInner@@AEAAJXZ @ 0x18035F1B4 (-_ShowElementsForMode@CControlPanelNavModuleInner@@AEAAJXZ.c)
 *     ?_UpdateAppletModeLinks@CControlPanelNavModuleInner@@AEAAXPEAVCControlPanelNavLinks@@@Z @ 0x18035F684 (-_UpdateAppletModeLinks@CControlPanelNavModuleInner@@AEAAXPEAVCControlPanelNavLinks@@@Z.c)
 *     ?_UpdateCategoryList@CControlPanelNavModuleInner@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18035FA78 (-_UpdateCategoryList@CControlPanelNavModuleInner@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CControlPanelNavModuleInner::LayoutInitialized(
        CControlPanelNavModuleInner *this,
        __int64 a2,
        __int64 a3)
{
  char v4; // di
  IUnknown *v5; // rcx
  IUnknown *v6; // rcx
  IUnknown *v7; // rcx
  __int64 v8; // rcx
  int CategoryOfPage; // edi
  int v10; // eax
  __int64 (__fastcall ***v11)(void *, GUID *, IUnknown **); // rcx
  IUnknown *v12; // rcx
  int (__fastcall ***v13)(void *, GUID *, LPITEMIDLIST *); // rcx
  LPITEMIDLIST v14; // rcx
  __int64 v15; // r8
  __int64 (__fastcall ***pvParam)(void *, GUID *, IUnknown **); // [rsp+30h] [rbp-40h] BYREF
  IUnknown *punk; // [rsp+38h] [rbp-38h] BYREF
  LPITEMIDLIST ppidl; // [rsp+40h] [rbp-30h] BYREF
  void *ppvOut; // [rsp+48h] [rbp-28h] BYREF
  GUID rguid1; // [rsp+50h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &Shell32_ControlPanel_NavPane_Init_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&rguid1);
  if ( !*((_BYTE *)this + 49) )
  {
    LODWORD(pvParam) = 0;
    v4 = 1;
    if ( (unsigned int)SHWindowsPolicy(&POLID_TurnOffSPIAnimations)
      || SystemParametersInfoW(0x1042u, 0, &pvParam, 0) && !(_DWORD)pvParam )
    {
      v4 = 0;
    }
    *((_BYTE *)this + 50) = v4;
    *((_BYTE *)this + 49) = 1;
  }
  if ( !*((_BYTE *)this + 53) )
  {
    v5 = (IUnknown *)*((_QWORD *)this - 1);
    pvParam = 0LL;
    if ( IUnknown_QueryService(
           v5,
           (const GUID *const)&SID_STopLevelBrowser,
           &GUID_dfbc7e30_f9e5_455f_88f8_fa98c1e494ca,
           (void **)&pvParam) >= 0 )
    {
      ppidl = 0LL;
      if ( ((int (__fastcall *)(__int64 (__fastcall ***)(void *, GUID *, IUnknown **), LPITEMIDLIST *))(*pvParam)[4])(
             pvParam,
             &ppidl) >= 0 )
      {
        punk = 0LL;
        if ( (*(int (__fastcall **)(LPITEMIDLIST, __int64 (__fastcall ***)(void *, GUID *, IUnknown **), __int64, IUnknown **))(*(_QWORD *)&ppidl->mkid.cb + 56LL))(
               ppidl,
               pvParam,
               0xFFFFFFFFLL,
               &punk) >= 0 )
        {
          v6 = punk;
          *((_BYTE *)this + 53) = 1;
          ((void (__fastcall *)(IUnknown *))v6->lpVtbl->Release)(v6);
        }
        (*(void (__fastcall **)(LPITEMIDLIST))(*(_QWORD *)&ppidl->mkid.cb + 16LL))(ppidl);
      }
      ((void (__fastcall *)(__int64 (__fastcall ***)(void *, GUID *, IUnknown **)))(*pvParam)[2])(pvParam);
    }
  }
  *((_DWORD *)this + 11) = *((_DWORD *)this + 10);
  if ( *((_QWORD *)this + 11) )
  {
    CControlPanelNavModuleInner::_EnableSelectedCategoryLink((CControlPanelNavModuleInner *)((char *)this - 224), 1);
    *((_QWORD *)this + 11) = 0LL;
  }
  v7 = (IUnknown *)*((_QWORD *)this - 1);
  ppvOut = 0LL;
  CategoryOfPage = IUnknown_QueryService(v7, &IID_IFolderView, &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, &ppvOut);
  if ( CategoryOfPage >= 0 )
  {
    pvParam = 0LL;
    CategoryOfPage = (*(__int64 (__fastcall **)(void *, GUID *, void **))(*(_QWORD *)ppvOut + 40LL))(
                       ppvOut,
                       &GUID_0000010c_0000_0000_c000_000000000046,
                       (void **)&pvParam);
    if ( CategoryOfPage < 0 )
    {
LABEL_36:
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
      goto LABEL_37;
    }
    rguid1 = 0LL;
    CategoryOfPage = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(void *, GUID *, IUnknown **), GUID *))(*pvParam)[3])(
                       pvParam,
                       &rguid1);
    if ( CategoryOfPage >= 0 )
    {
      *((_BYTE *)this + 51) = 0;
      v10 = IsEqualGUID(&rguid1, &CLSID_ControlPanel);
      punk = 0LL;
      if ( v10 )
      {
        v11 = pvParam;
        *((_DWORD *)this + 10) = 1;
        CategoryOfPage = (**v11)(v11, &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1, &punk);
        if ( CategoryOfPage < 0 )
          goto LABEL_35;
        ppidl = 0LL;
        CategoryOfPage = SHGetIDListFromObject(punk, &ppidl);
        if ( CategoryOfPage >= 0 )
        {
          CategoryOfPage = CPL_GetCategoryOfPage(ppidl, (CControlPanelNavModuleInner *)((char *)this + 56));
          if ( CategoryOfPage >= 0 )
            CategoryOfPage = CControlPanelNavModuleInner::_UpdateCategoryList(
                               (CControlPanelNavModuleInner *)((char *)this - 224),
                               (const struct _ITEMIDLIST_ABSOLUTE *)ppidl);
          ILFree(ppidl);
        }
        ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
        if ( CategoryOfPage < 0 )
          goto LABEL_35;
      }
      else
      {
        v12 = (IUnknown *)*((_QWORD *)this - 1);
        *((_DWORD *)this + 10) = 2;
        *((_DWORD *)this + 14) = -1;
        GetWindowFromSite(v12, (HWND *)&punk);
        v13 = (int (__fastcall ***)(void *, GUID *, LPITEMIDLIST *))pvParam;
        *((_QWORD *)this + 4) = punk;
        ppidl = 0LL;
        if ( (**v13)(v13, &GUID_9c708890_41f3_43f2_98d7_b610256ed61c, &ppidl) >= 0 )
        {
          v14 = ppidl;
          *((_BYTE *)this + 51) = 1;
          punk = 0LL;
          if ( (*(int (__fastcall **)(LPITEMIDLIST, IUnknown **))(*(_QWORD *)&v14->mkid.cb + 24LL))(v14, &punk) >= 0 )
          {
            CControlPanelNavModuleInner::_UpdateAppletModeLinks(
              (CControlPanelNavModuleInner *)((char *)this - 224),
              (struct CControlPanelNavLinks *)punk);
            ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
          }
          (*(void (__fastcall **)(LPITEMIDLIST))(*(_QWORD *)&ppidl->mkid.cb + 16LL))(ppidl);
        }
      }
      CategoryOfPage = CControlPanelNavModuleInner::_GetIsSearchResults((CControlPanelNavModuleInner *)((char *)this - 224));
      if ( CategoryOfPage >= 0 )
        CategoryOfPage = CControlPanelNavModuleInner::_ShowElementsForMode((CControlPanelNavModuleInner *)((char *)this - 224));
    }
LABEL_35:
    ((void (__fastcall *)(__int64 (__fastcall ***)(void *, GUID *, IUnknown **)))(*pvParam)[2])(pvParam);
    goto LABEL_36;
  }
LABEL_37:
  v15 = *((unsigned int *)this + 10);
  if ( (_DWORD)v15 != *((_DWORD *)this + 11) )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) == 0 )
      return (unsigned int)CategoryOfPage;
    McTemplateU0q_EtwEventWriteTransfer(v8, (__int64)&Shell32_ControlPanel_NavPane_Mode, v15);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v8,
      &Shell32_ControlPanel_NavPane_Init_Stop,
      v15,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&rguid1);
  return (unsigned int)CategoryOfPage;
}
