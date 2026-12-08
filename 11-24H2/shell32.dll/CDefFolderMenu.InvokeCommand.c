/*
 * XREFs of ?InvokeCommand@CDefFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z
 * Callers:
 *     ?SHInvokeCommandOnContextMenu2@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUIContextMenu@@KIPEBDPEBGPEBUtagPOINT@@@Z
 * Callees:
 *     ?_AddToRecentDocs@CDefFolderMenu@@AEAAXXZ
 *     ?_AttributesOfItems@CDefFolderMenu@@AEAAKK@Z
 *     ?_CmdIDToMap@@YAPEBUICIVERBTOIDMAP@@_KHPEBU1@@Z
 *     ?_HandlePartialSelectionInvoke@CDefFolderMenu@@AEAAJPEAU_CMINVOKECOMMANDINFO@@W4SELECTIONFLAG@1@@Z
 *     ?_ProcessEditPaste@CDefFolderMenu@@AEAAJPEAUHWND__@@H@Z
 *     ?_ProcessLink@CDefFolderMenu@@AEAAJPEAUHWND__@@PEBGK@Z
 *     ?_ProcessRename@CDefFolderMenu@@AEAAJXZ
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z
 *     ?BrokerFilesForAppSiloVerb@CDefFolderMenu@@AEAAJAEBU_CMINVOKECOMMANDINFOEX@@@Z
 *     ?DataObj_SetBlobWithIndex@@YAJPEAUIDataObject@@IPEBXIJ@Z
 *     ?DCMIDMtoDFM@@YAJIPEAI@Z
 *     ?Fire_ExplorerTelemetryFromSiteWithDataObject@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIDataObject@@@Z
 *     ?GetAnsiOrUnicodeParam@@YAPEBGHPEBGPEBDPEAGI@Z
 *     ?IUnknown_ServiceExists@@YAJPEAUIUnknown@@AEBU_GUID@@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_AppSiloFileExplorerContextMenus@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?SafeReleaseMarshalInterface@@YAXPEAPEAUIStream@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DataObj_CanGoAsyncAndStartOpIfSo
 *     HDXA_LetHandlerProcessCommandEx
 *     memcpy_0
 *     memset_0
 *     SHLaunchPropSheet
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
  const WCHAR *v12; // rcx
  int v13; // edx
  const struct ICIVERBTOIDMAP *v14; // rax
  unsigned int v15; // ecx
  unsigned int v16; // ecx
  unsigned int v17; // eax
  size_t cbSize; // r8
  bool v19; // cf
  LPSTREAM *lpVerb; // r14
  struct _DSA *v21; // rcx
  unsigned int i; // ecx
  const unsigned __int16 *AnsiOrUnicodeParam; // r15
  DWORD fMask; // ecx
  struct IDataObject *v25; // rcx
  __int64 v26; // r8
  __int64 v27; // r9
  bool v28; // zf
  __int64 v29; // rdx
  void *v30; // rcx
  LPSTREAM *v31; // r14
  IUnknown *v32; // rdx
  int v33; // edx
  int v34; // eax
  struct IDataObject *v35; // rcx
  struct IDataObject *v36; // rcx
  struct IUnknown *v37; // rcx
  __int64 v39; // [rsp+40h] [rbp-C0h]
  unsigned int v40; // [rsp+48h] [rbp-B8h] BYREF
  int v41; // [rsp+50h] [rbp-B0h] BYREF
  DWORD v42; // [rsp+54h] [rbp-ACh]
  const WCHAR *v43; // [rsp+58h] [rbp-A8h]
  int v44; // [rsp+60h] [rbp-A0h]
  int v45; // [rsp+64h] [rbp-9Ch]
  struct _CMINVOKECOMMANDINFO *v46; // [rsp+68h] [rbp-98h]
  __int64 v47; // [rsp+70h] [rbp-90h]
  BOOL v48; // [rsp+78h] [rbp-88h] BYREF
  LPSTREAM *ppStm[2]; // [rsp+80h] [rbp-80h] BYREF
  struct _CMINVOKECOMMANDINFOEX Src; // [rsp+90h] [rbp-70h] BYREF
  char v51[528]; // [rsp+110h] [rbp+10h] BYREF

  v2 = 0;
  v4 = -1;
  v40 = 0;
  v6 = 0;
  lpVerb_low = -1;
  if ( a2->cbSize < 0x60 || (v8 = 1, (a2->fMask & 0x4000) == 0) )
  {
    v8 = 0;
  }
  hwnd = a2->hwnd;
  if ( hwnd )
  {
    v10 = a2->hwnd;
  }
  else
  {
    v10 = (HWND)*((_QWORD *)this + 18);
  }
  v39 = (__int64)v10;
  if ( !*((_QWORD *)this + 18) )
  {
    *((_QWORD *)this + 18) = hwnd;
  }
  SetAppStartingCursor((__int64)v10, 1LL);
  if ( a2->cbSize < 0x38 )
  {
    goto LABEL_98;
  }
  if ( *((_DWORD *)this + 32) )
  {
    v11 = CDefFolderMenu::_HandlePartialSelectionInvoke((__int64)this - 16, a2, 1);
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
      v6 = DCMIDMtoDFM(LOWORD(a2->lpVerb), &v40);
      if ( v6 < 0 )
      {
        goto LABEL_99;
      }
      goto LABEL_43;
    }
    v17 = *((_DWORD *)this + 41);
    if ( lpVerb_low >= v17 )
    {
      v16 = *((_DWORD *)this + 42);
      if ( lpVerb_low < v16 )
      {
        v4 = lpVerb_low - v17;
        v40 = lpVerb_low - v17;
LABEL_32:
        memset_0(&Src.fMask, 0, 0x64uLL);
        cbSize = 104LL;
        if ( a2->cbSize <= 0x68 )
        {
          cbSize = a2->cbSize;
        }
        memcpy_0(&Src, a2, cbSize);
        v19 = a2->lpVerb < (LPCSTR)0x10000;
        Src.cbSize = 104;
        if ( v19 )
        {
          lpVerb = (LPSTREAM *)v4;
          Src.lpVerb = (LPCSTR)v4;
        }
        else
        {
          lpVerb = (LPSTREAM *)Src.lpVerb;
        }
        v28 = lpVerb_low == *((_DWORD *)this + 44);
        ppStm[0] = 0LL;
        *((_BYTE *)this + 180) = v28;
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppSiloFileExplorerContextMenus>::ReportUsage(
          `wil::Feature<__WilFeatureTraits_Feature_AppSiloFileExplorerContextMenus>::GetImpl'::`2'::impl,
          1u);
        CDefFolderMenu::BrokerFilesForAppSiloVerb((CDefFolderMenu *)((char *)this - 16), &Src);
        v21 = (struct _DSA *)*((_QWORD *)this + 23);
        v48 = 0;
        v6 = HDXA_LetHandlerProcessCommandEx(v21, &Src, (__int64 *)ppStm, &v48);
        if ( v6 < 0 )
        {
          goto LABEL_99;
        }
        if ( ppStm[0] != lpVerb )
        {
          if ( v48 )
          {
            CDefFolderMenu::_AddToRecentDocs((CDefFolderMenu *)((char *)this - 16));
          }
          goto LABEL_99;
        }
LABEL_98:
        v6 = -2147024809;
        goto LABEL_99;
      }
      if ( lpVerb_low >= *((_DWORD *)this + 43) )
      {
        goto LABEL_98;
      }
    }
    v40 = lpVerb_low - v16;
    goto LABEL_43;
  }
  if ( a2->cbSize >= 0x60 && (a2->fMask & 0x4000) != 0 && (v12 = (const WCHAR *)a2[1].hwnd) != 0LL )
  {
    v13 = 1;
  }
  else
  {
    v12 = (const WCHAR *)a2->lpVerb;
    v13 = 0;
  }
  v14 = _CmdIDToMap(v12, v13, (const struct ICIVERBTOIDMAP *)&off_1805FD610);
  if ( !v14 )
  {
    GetAnsiOrUnicodeParam(v8, (char *)a2[1].hwnd, a2->lpVerb, (char *)&Src, 64);
    v40 = -1;
    if ( LOWORD(Src.cbSize) )
    {
      if ( (*(int (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD, int, unsigned int *, struct _CMINVOKECOMMANDINFOEX *))(**((_QWORD **)this + 13) + 24LL))(
             *((_QWORD *)this + 13),
             *((_QWORD *)this + 17),
             v39,
             *((_QWORD *)this + 14),
             13,
             &v40,
             &Src) >= 0 )
      {
        goto LABEL_43;
      }
      v4 = v40;
    }
    goto LABEL_32;
  }
  v15 = *((_DWORD *)v14 + 4);
  v40 = v15;
  if ( (*((_BYTE *)this + 1288) & 2) != 0 )
  {
    goto LABEL_21;
  }
  v6 = DCMIDMtoDFM(v15, &v40);
LABEL_43:
  if ( (*((_BYTE *)this + 1340) & 0x20) != 0 )
  {
    for ( i = 0; i < 8; ++i )
    {
      if ( v40 == dword_18065AD30[2 * i] )
      {
        goto LABEL_99;
      }
    }
  }
  AnsiOrUnicodeParam = GetAnsiOrUnicodeParam(v8, (char *)a2[1].lpVerb, a2->lpParameters, v51, 260);
  if ( v40 == -5 )
  {
    if ( SHRestricted(REST_NOVIEWCONTEXTMENU) )
    {
      goto LABEL_99;
    }
  }
  else if ( v40 == -4 )
  {
    AnsiOrUnicodeParam = GetAnsiOrUnicodeParam(v8, (char *)a2[1].lpParameters, a2->lpDirectory, v51, 260);
  }
  fMask = a2->fMask;
  v44 = *((_DWORD *)this + 38);
  v45 = *((_DWORD *)this + 40);
  v47 = *((_QWORD *)this - 1);
  v41 = 40;
  v42 = fMask;
  v43 = AnsiOrUnicodeParam;
  v46 = a2;
  if ( (fMask & 0x20000000) != 0 )
  {
    v25 = (struct IDataObject *)*((_QWORD *)this + 14);
    if ( v25 )
    {
      ppStm[0] = *(LPSTREAM **)&a2[1].nShow;
      DataObj_SetBlobWithIndex(v25, g_cfOFFSETS_Storage, ppStm, 8u);
    }
  }
  IUnknown_SetSite(*((IUnknown **)this + 13), *((IUnknown **)this - 1));
  if ( (SHGetObjectCompatFlags(*((_QWORD *)this + 17), 0LL) & 0x4000) != 0 )
  {
    AllowSetForegroundWindow(0xFFFFFFFF);
  }
  v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD, int, _QWORD, int *))(**((_QWORD **)this + 13) + 24LL))(
         *((_QWORD *)this + 13),
         *((_QWORD *)this + 17),
         v39,
         *((_QWORD *)this + 14),
         12,
         v40,
         &v41);
  if ( v6 == -2147467263 )
  {
    v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD, int, _QWORD, const unsigned __int16 *))(**((_QWORD **)this + 13) + 24LL))(
           *((_QWORD *)this + 13),
           *((_QWORD *)this + 17),
           v39,
           *((_QWORD *)this + 14),
           2,
           v40,
           AnsiOrUnicodeParam);
  }
  IUnknown_SetSite(*((IUnknown **)this + 13), 0LL);
  if ( v6 != 1 )
  {
    goto LABEL_99;
  }
  v27 = *((_QWORD *)this + 14);
  v6 = 0;
  if ( !v27 )
  {
    v28 = v40 == -10;
    if ( v40 != -10 )
    {
      if ( v40 != -7 )
      {
        goto LABEL_99;
      }
      goto LABEL_96;
    }
LABEL_97:
    LOBYTE(v2) = v28;
    v11 = CDefFolderMenu::_ProcessEditPaste((CDefFolderMenu *)((char *)this - 16), *((EdpHelpers **)this + 18), v2);
    goto LABEL_12;
  }
  if ( v40 == -13 )
  {
    v11 = CDefFolderMenu::_ProcessRename((CDefFolderMenu *)((char *)this - 16));
    goto LABEL_12;
  }
  v28 = v40 == -10;
  switch ( v40 )
  {
    case 0xFFFFFFF6:
      goto LABEL_97;
    case 0xFFFFFFF9:
LABEL_96:
      v28 = v40 == -10;
      goto LABEL_97;
    case 0xFFFFFFFB:
      Fire_ExplorerTelemetryFromSiteWithDataObject(*((IUnknown **)this - 1), 12384, v26, v27);
      if ( (unsigned int)CDefFolderMenu::_AttributesOfItems((CDefFolderMenu *)((char *)this - 16), 0x40u) )
      {
        v11 = SHLaunchPropSheet(*((IUnknown **)this + 14), v43, (__int128 *)&CLSID_ShellFileDefExt);
        goto LABEL_12;
      }
LABEL_21:
      v6 = -2147467259;
      break;
    case 0xFFFFFFFC:
      v11 = CDefFolderMenu::_ProcessLink(
              (CDefFolderMenu *)((char *)this - 16),
              (__int64)a2->hwnd,
              AnsiOrUnicodeParam,
              a2->fMask);
      goto LABEL_12;
    case 0xFFFFFFFD:
    case 0xFFFFFFFE:
      v33 = 12322;
      if ( v40 != -2 )
      {
        v33 = 12323;
      }
      Fire_ExplorerTelemetryFromSiteWithDataObject(*((IUnknown **)this - 1), v33, v26, v27);
      v34 = 5;
      if ( v40 == -2 )
      {
        v34 = 2;
      }
      v35 = (struct IDataObject *)*((_QWORD *)this + 14);
      v48 = v34;
      DataObj_SetBlobWithIndex(v35, word_18074261C, &v48, 4u);
      if ( DataObj_CanGoAsyncAndStartOpIfSo(*((struct IDataObject **)this + 14)) )
      {
        v36 = (struct IDataObject *)*((_QWORD *)this + 14);
        v48 = 1;
        DataObj_SetBlobWithIndex(v36, word_180742640, &v48, 4u);
      }
      v37 = (struct IUnknown *)*((_QWORD *)this - 1);
      ppStm[0] = 0LL;
      if ( (int)IUnknown_ServiceExists(v37, (const struct _GUID *)&SID_SiteWhereCommandsAffectView) >= 0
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
        LOBYTE(v2) = v40 == -2;
        ((void (__fastcall *)(LPSTREAM *, _QWORD))(*ppStm[0])[24].lpVtbl)(ppStm[0], v2);
        ((void (__fastcall *)(LPSTREAM *))(*ppStm[0])[2].lpVtbl)(ppStm[0]);
      }
      break;
    case 0xFFFFFFFF:
      Fire_ExplorerTelemetryFromSiteWithDataObject(*((IUnknown **)this - 1), 12352, v26, v27);
      v29 = v42;
      if ( (v42 & 0x100000) == 0 )
      {
        goto LABEL_78;
      }
      if ( !DataObj_CanGoAsyncAndStartOpIfSo(*((struct IDataObject **)this + 14))
        || (ppStm[0] = 0LL, (int)CTLocalAllocPolicy::Alloc(v30, 64, 0x20uLL, (void **)ppStm) < 0) )
      {
LABEL_77:
        v29 = v42;
LABEL_78:
        v11 = DeleteItemsInDataObject(v39, v29, *((_QWORD *)this - 1), *((_QWORD *)this + 14));
        goto LABEL_12;
      }
      v31 = ppStm[0];
      v6 = CoMarshalInterThreadInterfaceInStream(&IID_IDataObject, *((LPUNKNOWN *)this + 14), ppStm[0]);
      if ( v6 < 0
        || (v32 = (IUnknown *)*((_QWORD *)this - 1)) != 0LL
        && (v6 = CoMarshalInterThreadInterfaceInStream(&IID_IUnknown, v32, v31 + 1), v6 < 0)
        || (v31[2] = (LPSTREAM)v39,
            *((_DWORD *)v31 + 6) = v42,
            !SHCreateThread((LPTHREAD_START_ROUTINE)DeleteItemsThreadProc, v31, 8u, 0LL)) )
      {
        SafeReleaseMarshalInterface(v31);
        SafeReleaseMarshalInterface(v31 + 1);
        LocalFree(v31);
        goto LABEL_77;
      }
      break;
    default:
      break;
  }
LABEL_99:
  SetAppStartingCursor(v39, 0LL);
  return (unsigned int)v6;
}
