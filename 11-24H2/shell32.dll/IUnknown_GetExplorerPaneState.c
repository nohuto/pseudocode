/*
 * XREFs of ?IUnknown_GetExplorerPaneState@@YAJPEAUIUnknown@@U_GUID@@PEAK@Z
 * Callers:
 *     ?_AppendOrganizeCommand@CCommandFolder@@AEAAJPEAUIUnknown@@@Z
 *     ?_AppendRightSideCommands@CCommandFolder@@AEAAJPEAUIUnknown@@@Z
 *     ?_CanShowPane@CCommandModuleInner@@AEAAHPEBGAEBU_GUID@@U2@@Z
 *     ?_CheckPaneVisibility@CDUISizerElement@@AEAAXXZ
 *     ?_CheckShouldHideCommands@CCommandModuleInner@@AEAAXXZ
 *     ?_UpdatePreviewButton@CCommandModuleInner@@AEAAXXZ
 *     ?CanShowPaneAux@@YAJPEBGAEBU_GUID@@U1@1PEAUIUnknown@@PEAH@Z
 *     ?Update@?$CPaneState@$1?POLID_NoPreviewPane@@3U_GUID@@B$1?EP_DetailsPane@@3U2@B$0A@@@QEAAJPEAUIUnknown@@PEAUIPropertyBag@@K@Z
 *     ?Update@?$CPaneState@$1?POLID_NoReadingPane@@3U_GUID@@B$1?EP_PreviewPane@@3U2@B$0A@@@QEAAJPEAUIUnknown@@PEAUIPropertyBag@@K@Z
 * Callees:
 *     ?GetFolder@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?Release@CDefView@@W7EAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall IUnknown_GetExplorerPaneState(IUnknown *punk, struct _GUID *a2, unsigned int *a3)
{
  __int128 v3; // xmm0
  unsigned int v6; // edx
  unsigned int v7; // r8d
  __int64 (__fastcall *v8)(CDefView *, const struct _GUID *, void **); // rax
  int Folder; // eax
  void (*v10)(void); // rax
  void *ppvOut; // [rsp+20h] [rbp-40h] BYREF
  CDefView *v13; // [rsp+28h] [rbp-38h] BYREF
  void *v14; // [rsp+30h] [rbp-30h] BYREF
  unsigned int v15; // [rsp+38h] [rbp-28h] BYREF
  unsigned int v16; // [rsp+3Ch] [rbp-24h] BYREF
  __int128 v17; // [rsp+40h] [rbp-20h] BYREF

  v3 = (__int128)*a2;
  *a3 = 0;
  v16 = 0;
  ppvOut = 0LL;
  v17 = v3;
  if ( IUnknown_QueryService(punk, &IID_IExplorerPaneVisibility, &GUID_e07010ec_bc17_44c0_97b0_46c7c95b9edc, &ppvOut) >= 0 )
  {
    (*(void (__fastcall **)(void *, __int128 *, unsigned int *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, &v17, &v16);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  v6 = v16;
  v7 = 0;
  v15 = 0;
  if ( (v16 & 0x20000) == 0 )
  {
    v14 = 0LL;
    if ( IUnknown_QueryService(punk, &IID_IFolderView, &GUID_000214e3_0000_0000_c000_000000000046, &v14) < 0 )
    {
      v13 = 0LL;
      if ( IUnknown_QueryService(
             punk,
             (const GUID *const)&SID_STopLevelBrowser,
             &GUID_000214e2_0000_0000_c000_000000000046,
             (void **)&v13) >= 0 )
      {
        (*(void (__fastcall **)(CDefView *, void **))(*(_QWORD *)v13 + 120LL))(v13, &v14);
        (*(void (__fastcall **)(CDefView *))(*(_QWORD *)v13 + 16LL))(v13);
      }
    }
    if ( v14 )
    {
      v13 = 0LL;
      if ( (**(int (__fastcall ***)(void *, GUID *, CDefView **))v14)(
             v14,
             &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce,
             &v13) >= 0 )
      {
        v8 = *(__int64 (__fastcall **)(CDefView *, const struct _GUID *, void **))(*(_QWORD *)v13 + 40LL);
        if ( v8 == CDefView::GetFolder )
        {
          Folder = CDefView::GetFolder(v13, &GUID_e07010ec_bc17_44c0_97b0_46c7c95b9edc, &ppvOut);
        }
        else
        {
          Folder = v8(v13, &GUID_e07010ec_bc17_44c0_97b0_46c7c95b9edc, &ppvOut);
        }
        if ( Folder >= 0 )
        {
          if ( (*(int (__fastcall **)(void *, __int128 *, unsigned int *))(*(_QWORD *)ppvOut + 24LL))(
                 ppvOut,
                 &v17,
                 &v15) >= 0
            && !(_WORD)v15 )
          {
            v15 = 0;
          }
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
        }
        v10 = *(void (**)(void))(*(_QWORD *)v13 + 16LL);
        if ( (char *)v10 == (char *)CDefView::Release )
        {
          CDefView::Release((__int64)v13);
        }
        else
        {
          v10();
        }
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)v14 + 16LL))(v14);
    }
    v7 = v15;
    v6 = v16;
  }
  if ( (v7 & 0x20000) != 0 || !v6 || (v7 & 0x10000) != 0 && (v6 & 0x10000) == 0 )
  {
    *a3 = v7;
    v6 = v7;
  }
  else
  {
    *a3 = v6;
  }
  if ( v6 == 0x20000 )
  {
    *a3 = 0;
  }
  else if ( (v6 & 0x30000) == 0x30000 )
  {
    *a3 = v6 & 0xFFFEFFFF;
  }
  return 0LL;
}
