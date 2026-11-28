/*
 * XREFs of ?InvokeCommand@CDefFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1800D4B10
 * Callers:
 *     ?SHInvokeCommandOnContextMenu2@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUIContextMenu@@KIPEBDPEBGPEBUtagPOINT@@@Z @ 0x1800D4864 (-SHInvokeCommandOnContextMenu2@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUIContextMenu@@KIPEBDPEBGPEBUtag.c)
 * Callees:
 *     ?BrokerFilesForAppSiloVerb@CDefFolderMenu@@AEAAJAEBU_CMINVOKECOMMANDINFOEX@@@Z @ 0x18002608C (-BrokerFilesForAppSiloVerb@CDefFolderMenu@@AEAAJAEBU_CMINVOKECOMMANDINFOEX@@@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18004A634 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?_AttributesOfItems@CDefFolderMenu@@AEAAKK@Z @ 0x18004B2B8 (-_AttributesOfItems@CDefFolderMenu@@AEAAKK@Z.c)
 *     ?DataObj_SetBlobWithIndex@@YAJPEAUIDataObject@@IPEBXIJ@Z @ 0x1800CE2BC (-DataObj_SetBlobWithIndex@@YAJPEAUIDataObject@@IPEBXIJ@Z.c)
 *     HDXA_LetHandlerProcessCommandEx @ 0x1800CFA40 (HDXA_LetHandlerProcessCommandEx.c)
 *     ?IUnknown_ServiceExists@@YAJPEAUIUnknown@@AEBU_GUID@@@Z @ 0x1800D3B50 (-IUnknown_ServiceExists@@YAJPEAUIUnknown@@AEBU_GUID@@@Z.c)
 *     ?GetAnsiOrUnicodeParam@@YAPEBGHPEBGPEBDPEAGI@Z @ 0x1800D5318 (-GetAnsiOrUnicodeParam@@YAPEBGHPEBGPEBDPEAGI@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_AppSiloFileExplorerContextMenus@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800D537C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_AppSiloFileExplorerContextMenus@@@details.c)
 *     ?_CmdIDToMap@@YAPEBUICIVERBTOIDMAP@@_KHPEBU1@@Z @ 0x1801279BC (-_CmdIDToMap@@YAPEBUICIVERBTOIDMAP@@_KHPEBU1@@Z.c)
 *     DataObj_CanGoAsyncAndStartOpIfSo @ 0x180167EA0 (DataObj_CanGoAsyncAndStartOpIfSo.c)
 *     ?_AddToRecentDocs@CDefFolderMenu@@AEAAXXZ @ 0x1801AD9F8 (-_AddToRecentDocs@CDefFolderMenu@@AEAAXXZ.c)
 *     SHLaunchPropSheet @ 0x1801BBB98 (SHLaunchPropSheet.c)
 *     ?Fire_ExplorerTelemetryFromSiteWithDataObject@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIDataObject@@@Z @ 0x18021A9A0 (-Fire_ExplorerTelemetryFromSiteWithDataObject@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W4EXP.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     ?DCMIDMtoDFM@@YAJIPEAI@Z @ 0x180267428 (-DCMIDMtoDFM@@YAJIPEAI@Z.c)
 *     ?SafeReleaseMarshalInterface@@YAXPEAPEAUIStream@@@Z @ 0x18026CA5C (-SafeReleaseMarshalInterface@@YAXPEAPEAUIStream@@@Z.c)
 *     ?_HandlePartialSelectionInvoke@CDefFolderMenu@@AEAAJPEAU_CMINVOKECOMMANDINFO@@W4SELECTIONFLAG@1@@Z @ 0x18026D8CC (-_HandlePartialSelectionInvoke@CDefFolderMenu@@AEAAJPEAU_CMINVOKECOMMANDINFO@@W4SELECTIONFLAG@1@.c)
 *     ?_ProcessEditPaste@CDefFolderMenu@@AEAAJPEAUHWND__@@H@Z @ 0x18026DE48 (-_ProcessEditPaste@CDefFolderMenu@@AEAAJPEAUHWND__@@H@Z.c)
 *     ?_ProcessLink@CDefFolderMenu@@AEAAJPEAUHWND__@@PEBGK@Z @ 0x18026E034 (-_ProcessLink@CDefFolderMenu@@AEAAJPEAUHWND__@@PEBGK@Z.c)
 *     ?_ProcessRename@CDefFolderMenu@@AEAAJXZ @ 0x18026E098 (-_ProcessRename@CDefFolderMenu@@AEAAJXZ.c)
 *     memcpy_0 @ 0x1805FD9D4 (memcpy_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDefFolderMenu::InvokeCommand(CDefFolderMenu *this, struct _CMINVOKECOMMANDINFO *a2)
{
  unsigned int v2; // esi
  unsigned __int16 v4; // r12
  int v6; // edi
  unsigned int lpVerb_low; // r15d
  int v8; // r13d
  HWND hwnd; // rax
  HWND v10; // rcx
  int v11; // eax
  const CHAR *v12; // rcx
  int v13; // edx
  const struct ICIVERBTOIDMAP *v14; // rax
  unsigned int v15; // ecx
  unsigned int v16; // ecx
  unsigned int v17; // eax
  size_t cbSize; // r8
  __int64 v19; // rdx
  bool v20; // cf
  LPSTREAM *lpVerb; // r14
  struct _DSA *v22; // rcx
  unsigned int i; // ecx
  const unsigned __int16 *AnsiOrUnicodeParam; // r15
  DWORD fMask; // ecx
  struct IDataObject *v26; // rcx
  bool v27; // zf
  __int64 v28; // rdx
  void *v29; // rcx
  LPSTREAM *v30; // r14
  IUnknown *v31; // rdx
  __int64 v32; // rdx
  int v33; // eax
  struct IDataObject *v34; // rcx
  struct IDataObject *v35; // rcx
  struct IUnknown *v36; // rcx
  IStream *v38; // [rsp+40h] [rbp-C0h]
  unsigned int v39; // [rsp+48h] [rbp-B8h] BYREF
  int v40; // [rsp+50h] [rbp-B0h] BYREF
  DWORD v41; // [rsp+54h] [rbp-ACh]
  const unsigned __int16 *v42; // [rsp+58h] [rbp-A8h]
  int v43; // [rsp+60h] [rbp-A0h]
  int v44; // [rsp+64h] [rbp-9Ch]
  struct _CMINVOKECOMMANDINFO *v45; // [rsp+68h] [rbp-98h]
  __int64 v46; // [rsp+70h] [rbp-90h]
  BOOL v47; // [rsp+78h] [rbp-88h] BYREF
  LPSTREAM *ppStm[2]; // [rsp+80h] [rbp-80h] BYREF
  struct _CMINVOKECOMMANDINFOEX Src; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int16 v50[264]; // [rsp+110h] [rbp+10h] BYREF

  v2 = 0;
  v4 = -1;
  v39 = 0;
  v6 = 0;
  lpVerb_low = -1;
  if ( a2->cbSize < 0x60 || (v8 = 1, (a2->fMask & 0x4000) == 0) )
    v8 = 0;
  hwnd = a2->hwnd;
  if ( hwnd )
    v10 = a2->hwnd;
  else
    v10 = (HWND)*((_QWORD *)this + 18);
  v38 = (IStream *)v10;
  if ( !*((_QWORD *)this + 18) )
    *((_QWORD *)this + 18) = hwnd;
  SetAppStartingCursor(v10, 1LL);
  if ( a2->cbSize < 0x38 )
    goto LABEL_98;
  if ( *((_DWORD *)this + 32) )
  {
    v11 = CDefFolderMenu::_HandlePartialSelectionInvoke((char *)this - 16, a2, 1LL);
LABEL_12:
    v6 = v11;
    goto LABEL_99;
  }
  if ( a2->lpVerb < (LPCSTR)0x10000 )
  {
    lpVerb_low = LOWORD(a2->lpVerb);
    v16 = *((_DWORD *)this + 40);
    if ( lpVerb_low < v16 )
    {
      v6 = DCMIDMtoDFM(LOWORD(a2->lpVerb), &v39);
      if ( v6 < 0 )
        goto LABEL_99;
      goto LABEL_43;
    }
    v17 = *((_DWORD *)this + 41);
    if ( lpVerb_low >= v17 )
    {
      v16 = *((_DWORD *)this + 42);
      if ( lpVerb_low < v16 )
      {
        v4 = lpVerb_low - v17;
        v39 = lpVerb_low - v17;
LABEL_32:
        memset_0(&Src.fMask, 0, 0x64uLL);
        cbSize = 104LL;
        if ( a2->cbSize <= 0x68 )
          cbSize = a2->cbSize;
        memcpy_0(&Src, a2, cbSize);
        v20 = a2->lpVerb < (LPCSTR)0x10000;
        Src.cbSize = 104;
        if ( v20 )
        {
          lpVerb = (LPSTREAM *)v4;
          Src.lpVerb = (LPCSTR)v4;
        }
        else
        {
          lpVerb = (LPSTREAM *)Src.lpVerb;
        }
        v27 = lpVerb_low == *((_DWORD *)this + 44);
        ppStm[0] = 0LL;
        *((_BYTE *)this + 180) = v27;
        LOBYTE(v19) = 1;
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppSiloFileExplorerContextMenus>::ReportUsage(
          &`wil::Feature<__WilFeatureTraits_Feature_AppSiloFileExplorerContextMenus>::GetImpl'::`2'::impl,
          v19);
        CDefFolderMenu::BrokerFilesForAppSiloVerb((CDefFolderMenu *)((char *)this - 16), &Src);
        v22 = (struct _DSA *)*((_QWORD *)this + 23);
        v47 = 0;
        v6 = HDXA_LetHandlerProcessCommandEx(v22, &Src, (__int64 *)ppStm, &v47);
        if ( v6 < 0 )
          goto LABEL_99;
        if ( ppStm[0] != lpVerb )
        {
          if ( v47 )
            CDefFolderMenu::_AddToRecentDocs((CDefFolderMenu *)((char *)this - 16));
          goto LABEL_99;
        }
LABEL_98:
        v6 = -2147024809;
        goto LABEL_99;
      }
      if ( lpVerb_low >= *((_DWORD *)this + 43) )
        goto LABEL_98;
    }
    v39 = lpVerb_low - v16;
    goto LABEL_43;
  }
  if ( a2->cbSize >= 0x60 && (a2->fMask & 0x4000) != 0 && (v12 = (const CHAR *)a2[1].hwnd) != 0LL )
  {
    v13 = 1;
  }
  else
  {
    v12 = a2->lpVerb;
    v13 = 0;
  }
  v14 = _CmdIDToMap(v12, v13, (const struct ICIVERBTOIDMAP *)&off_1806103B0);
  if ( !v14 )
  {
    GetAnsiOrUnicodeParam(v8, (const unsigned __int16 *)a2[1].hwnd, a2->lpVerb, (unsigned __int16 *)&Src, 0x40u);
    v39 = -1;
    if ( LOWORD(Src.cbSize) )
    {
      if ( (*(int (__fastcall **)(_QWORD, _QWORD, IStream *, _QWORD, int, unsigned int *, struct _CMINVOKECOMMANDINFOEX *))(**((_QWORD **)this + 13) + 24LL))(
             *((_QWORD *)this + 13),
             *((_QWORD *)this + 17),
             v38,
             *((_QWORD *)this + 14),
             13,
             &v39,
             &Src) >= 0 )
        goto LABEL_43;
      v4 = v39;
    }
    goto LABEL_32;
  }
  v15 = *((_DWORD *)v14 + 4);
  v39 = v15;
  if ( (*((_BYTE *)this + 1288) & 2) != 0 )
    goto LABEL_21;
  v6 = DCMIDMtoDFM(v15, &v39);
LABEL_43:
  if ( (*((_BYTE *)this + 1340) & 0x20) != 0 )
  {
    for ( i = 0; i < 8; ++i )
    {
      if ( v39 == dword_180676690[2 * i] )
        goto LABEL_99;
    }
  }
  AnsiOrUnicodeParam = GetAnsiOrUnicodeParam(v8, (const unsigned __int16 *)a2[1].lpVerb, a2->lpParameters, v50, 0x104u);
  if ( v39 == -5 )
  {
    if ( SHRestricted(REST_NOVIEWCONTEXTMENU) )
      goto LABEL_99;
  }
  else if ( v39 == -4 )
  {
    AnsiOrUnicodeParam = GetAnsiOrUnicodeParam(
                           v8,
                           (const unsigned __int16 *)a2[1].lpParameters,
                           a2->lpDirectory,
                           v50,
                           0x104u);
  }
  fMask = a2->fMask;
  v43 = *((_DWORD *)this + 38);
  v44 = *((_DWORD *)this + 40);
  v46 = *((_QWORD *)this - 1);
  v40 = 40;
  v41 = fMask;
  v42 = AnsiOrUnicodeParam;
  v45 = a2;
  if ( (fMask & 0x20000000) != 0 )
  {
    v26 = (struct IDataObject *)*((_QWORD *)this + 14);
    if ( v26 )
    {
      ppStm[0] = *(LPSTREAM **)&a2[1].nShow;
      DataObj_SetBlobWithIndex(v26, g_cfOFFSETS_Storage, ppStm, 8u);
    }
  }
  IUnknown_SetSite(*((IUnknown **)this + 13), *((IUnknown **)this - 1));
  if ( (SHGetObjectCompatFlags(*((_QWORD *)this + 17), 0LL) & 0x4000) != 0 )
    AllowSetForegroundWindow(0xFFFFFFFF);
  v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, IStream *, _QWORD, int, _QWORD, int *))(**((_QWORD **)this + 13) + 24LL))(
         *((_QWORD *)this + 13),
         *((_QWORD *)this + 17),
         v38,
         *((_QWORD *)this + 14),
         12,
         v39,
         &v40);
  if ( v6 == -2147467263 )
    v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, IStream *, _QWORD, int, _QWORD, const unsigned __int16 *))(**((_QWORD **)this + 13) + 24LL))(
           *((_QWORD *)this + 13),
           *((_QWORD *)this + 17),
           v38,
           *((_QWORD *)this + 14),
           2,
           v39,
           AnsiOrUnicodeParam);
  IUnknown_SetSite(*((IUnknown **)this + 13), 0LL);
  if ( v6 != 1 )
    goto LABEL_99;
  v6 = 0;
  if ( !*((_QWORD *)this + 14) )
  {
    v27 = v39 == -10;
    if ( v39 != -10 )
    {
      if ( v39 != -7 )
        goto LABEL_99;
      goto LABEL_96;
    }
LABEL_97:
    LOBYTE(v2) = v27;
    v11 = CDefFolderMenu::_ProcessEditPaste((CDefFolderMenu *)((char *)this - 16), *((HWND *)this + 18), v2);
    goto LABEL_12;
  }
  if ( v39 == -13 )
  {
    v11 = CDefFolderMenu::_ProcessRename((CDefFolderMenu *)((char *)this - 16));
    goto LABEL_12;
  }
  v27 = v39 == -10;
  switch ( v39 )
  {
    case 0xFFFFFFF6:
      goto LABEL_97;
    case 0xFFFFFFF9:
LABEL_96:
      v27 = v39 == -10;
      goto LABEL_97;
    case 0xFFFFFFFB:
      Fire_ExplorerTelemetryFromSiteWithDataObject(*((_QWORD *)this - 1), 12384LL);
      if ( (unsigned int)CDefFolderMenu::_AttributesOfItems((CDefFolderMenu *)((char *)this - 16), 0x40u) )
      {
        v11 = SHLaunchPropSheet(*((_QWORD *)this + 14), v42, &CLSID_ShellFileDefExt);
        goto LABEL_12;
      }
LABEL_21:
      v6 = -2147467259;
      break;
    case 0xFFFFFFFC:
      v11 = CDefFolderMenu::_ProcessLink((CDefFolderMenu *)((char *)this - 16), a2->hwnd, AnsiOrUnicodeParam, a2->fMask);
      goto LABEL_12;
    case 0xFFFFFFFD:
    case 0xFFFFFFFE:
      v32 = 12322LL;
      if ( v39 != -2 )
        v32 = 12323LL;
      Fire_ExplorerTelemetryFromSiteWithDataObject(*((_QWORD *)this - 1), v32);
      v33 = 5;
      if ( v39 == -2 )
        v33 = 2;
      v34 = (struct IDataObject *)*((_QWORD *)this + 14);
      v47 = v33;
      DataObj_SetBlobWithIndex(v34, word_18075D71C, &v47, 4u);
      if ( (unsigned int)DataObj_CanGoAsyncAndStartOpIfSo(*((struct IDataObject **)this + 14)) )
      {
        v35 = (struct IDataObject *)*((_QWORD *)this + 14);
        v47 = 1;
        DataObj_SetBlobWithIndex(v35, word_18075D740, &v47, 4u);
      }
      v36 = (struct IUnknown *)*((_QWORD *)this - 1);
      ppStm[0] = 0LL;
      if ( (int)IUnknown_ServiceExists(v36, (const struct _GUID *)&SID_SiteWhereCommandsAffectView) >= 0
        && IUnknown_QueryService(
             *((IUnknown **)this - 1),
             &IID_IFolderView,
             &GUID_37a378c0_f82d_11ce_ae65_08002b2e1262,
             (void **)ppStm) >= 0 )
      {
        ((void (__fastcall *)(LPSTREAM *, _QWORD))(*ppStm[0])[25].lpVtbl)(ppStm[0], *((_QWORD *)this + 14));
      }
      OleSetClipboard(*((LPDATAOBJECT *)this + 14));
      if ( ppStm[0] )
      {
        LOBYTE(v2) = v39 == -2;
        ((void (__fastcall *)(LPSTREAM *, _QWORD))(*ppStm[0])[24].lpVtbl)(ppStm[0], v2);
        ((void (__fastcall *)(LPSTREAM *))(*ppStm[0])[2].lpVtbl)(ppStm[0]);
      }
      break;
    case 0xFFFFFFFF:
      Fire_ExplorerTelemetryFromSiteWithDataObject(*((_QWORD *)this - 1), 12352LL);
      v28 = v41;
      if ( (v41 & 0x100000) == 0 )
        goto LABEL_78;
      if ( !(unsigned int)DataObj_CanGoAsyncAndStartOpIfSo(*((struct IDataObject **)this + 14))
        || (ppStm[0] = 0LL, (int)CTLocalAllocPolicy::Alloc(v29, 64, 0x20uLL, (void **)ppStm) < 0) )
      {
LABEL_77:
        v28 = v41;
LABEL_78:
        v11 = DeleteItemsInDataObject(v38, v28, *((_QWORD *)this - 1), *((_QWORD *)this + 14));
        goto LABEL_12;
      }
      v30 = ppStm[0];
      v6 = CoMarshalInterThreadInterfaceInStream(&IID_IDataObject, *((LPUNKNOWN *)this + 14), ppStm[0]);
      if ( v6 < 0
        || (v31 = (IUnknown *)*((_QWORD *)this - 1)) != 0LL
        && (v6 = CoMarshalInterThreadInterfaceInStream(&IID_IUnknown, v31, v30 + 1), v6 < 0)
        || (v30[2] = v38, *((_DWORD *)v30 + 6) = v41, !SHCreateThread(DeleteItemsThreadProc, v30, 8u, 0LL)) )
      {
        SafeReleaseMarshalInterface(v30);
        SafeReleaseMarshalInterface(v30 + 1);
        LocalFree(v30);
        goto LABEL_77;
      }
      break;
    default:
      break;
  }
LABEL_99:
  SetAppStartingCursor(v38, 0LL);
  return (unsigned int)v6;
}
