/*
 * XREFs of ?s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x18008BF20
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18003D744 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor@@@details@wil@@.c)
 *     DSA_DestroyCallback @ 0x1800646B0 (DSA_DestroyCallback.c)
 *     DPA_DestroyCallback @ 0x1800681EC (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x18006845C (DPA_Destroy.c)
 *     ?s_ClearIndexedViewItemEntry@CListViewHost@@CAXPEAUINDEXED_VIEW_ITEM_ENTRY@@@Z @ 0x180080C18 (-s_ClearIndexedViewItemEntry@CListViewHost@@CAXPEAUINDEXED_VIEW_ITEM_ENTRY@@@Z.c)
 *     ?_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z @ 0x180080EB0 (-_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z.c)
 *     ?_EndListViewDoneEvent@CListViewHost@@AEAAXXZ @ 0x180081464 (-_EndListViewDoneEvent@CListViewHost@@AEAAXXZ.c)
 *     ?PrepareForBatchPositionChanges@CListViewHost@@UEAAX_N@Z @ 0x180082360 (-PrepareForBatchPositionChanges@CListViewHost@@UEAAX_N@Z.c)
 *     ?FinishAndSaveBatchPositionChanges@CListViewHost@@UEAAX_N@Z @ 0x1800828E0 (-FinishAndSaveBatchPositionChanges@CListViewHost@@UEAAX_N@Z.c)
 *     ?GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z @ 0x180099BD0 (-GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x18009CCC8 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ @ 0x1800AB174 (-IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ.c)
 *     ?_IsWindowVisibleAndNonZeroSize@@YAHPEAUHWND__@@@Z @ 0x18011CF90 (-_IsWindowVisibleAndNonZeroSize@@YAHPEAUHWND__@@@Z.c)
 *     _GetProcFromComCtl32 @ 0x180190E5C (_GetProcFromComCtl32.c)
 *     ?_SetListViewAccName@CListViewHost@@AEAAXXZ @ 0x1801D8A78 (-_SetListViewAccName@CListViewHost@@AEAAXXZ.c)
 *     ??0_lambda_21f43f16d02b49269b53009b18da9143_@@QEAA@AEAPEAXAEAPEAUHINSTANCE__@@@Z @ 0x18022EECC (--0_lambda_21f43f16d02b49269b53009b18da9143_@@QEAA@AEAPEAXAEAPEAUHINSTANCE__@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1802C5898 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ??1IconLayoutEngine@@QEAA@XZ @ 0x180472354 (--1IconLayoutEngine@@QEAA@XZ.c)
 *     ?OnDPIChanged@CListViewHost@@AEAAXXZ @ 0x180475834 (-OnDPIChanged@CListViewHost@@AEAAXXZ.c)
 *     ?_HandleTab@CListViewHost@@AEAAJPEAUHWND__@@@Z @ 0x180478DB4 (-_HandleTab@CListViewHost@@AEAAJPEAUHWND__@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
LRESULT __fastcall CListViewHost::s_ListViewSubclassWndProc(
        HWND hWnd,
        UINT uMsg,
        WPARAM wParam,
        _DWORD *lParam,
        UINT_PTR uIdSubclass,
        volatile signed __int32 *dwRefData)
{
  __int64 v9; // rsi
  int v10; // edi
  unsigned int v11; // ebx
  HWND Focus; // rax
  unsigned int v13; // edi
  CListViewHost *v14; // rcx
  char v15; // dl
  __int64 (__fastcall *v16)(HWND, __int64, WPARAM, _DWORD *); // rax
  HWND Ancestor; // rax
  CListViewHost *v18; // r14
  signed int v19; // edi
  _DWORD *v20; // rcx
  signed int v21; // edx
  __int64 (__fastcall *v22)(HWND, _QWORD, WPARAM, _DWORD *); // rax
  unsigned int v23; // ebx
  __int64 (__fastcall *v24)(HWND, _QWORD, WPARAM, _DWORD *); // rax
  HWND v25; // rdi
  HWND v26; // rbx
  unsigned int v27; // ecx
  __int64 v28; // rcx
  _lambda_21f43f16d02b49269b53009b18da9143_ *v29; // r14
  wil::details_abi *v30; // rcx
  bool v31; // dl
  struct wil::details_abi::ThreadLocalData *ThreadLocalDataCache; // rax
  struct wil::details_abi::ThreadLocalData *v33; // rbx
  int v34; // edi
  CListViewHost *v35; // rbx
  __int64 v36; // rcx
  volatile signed __int32 *v37; // rdi
  struct _DSA *v38; // rcx
  struct _DSA *v39; // rcx
  __int64 v40; // rcx
  __int64 v41; // rcx
  __int64 v42; // rcx
  __int64 v43; // rcx
  __int64 v44; // rcx
  __int64 v45; // rcx
  __int64 v46; // rcx
  void *v47; // rcx
  struct _DPA *v48; // rcx
  struct _DPA *v49; // rcx
  struct _DPA *v50; // rcx
  __int64 v51; // rcx
  const struct DiagnosticsInfo *v53; // [rsp+20h] [rbp-B9h]
  char *v54; // [rsp+28h] [rbp-B1h]
  int v55[2]; // [rsp+30h] [rbp-A9h] BYREF
  __int64 v56; // [rsp+38h] [rbp-A1h]
  unsigned int v57[2]; // [rsp+48h] [rbp-91h] BYREF
  const char *v58; // [rsp+50h] [rbp-89h]
  const char *v59; // [rsp+58h] [rbp-81h]
  __int16 v60; // [rsp+60h] [rbp-79h]
  _BYTE v61[16]; // [rsp+68h] [rbp-71h] BYREF
  CListViewHost *v62; // [rsp+78h] [rbp-61h] BYREF
  void *ppvOut; // [rsp+80h] [rbp-59h] BYREF
  HWND pv; // [rsp+88h] [rbp-51h] BYREF
  int v65; // [rsp+90h] [rbp-49h]
  int v66; // [rsp+94h] [rbp-45h]
  WPARAM v67; // [rsp+98h] [rbp-41h]
  _DWORD *v68; // [rsp+A0h] [rbp-39h]
  __int128 v69; // [rsp+A8h] [rbp-31h]
  HINSTANCE Msg; // [rsp+B8h] [rbp-21h] BYREF
  VARIANT pvar; // [rsp+C0h] [rbp-19h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+4Fh]

  LODWORD(Msg) = uMsg;
  v9 = 0LL;
  v62 = (CListViewHost *)dwRefData;
  if ( !dwRefData )
    return v9;
  v10 = 1;
  _InterlockedIncrement(dwRefData + 36);
  v11 = (unsigned int)Msg;
  if ( (unsigned int)Msg > 0x204 )
  {
    if ( (_DWORD)Msg == 738 )
    {
      v14 = v62;
      v15 = 1;
      goto LABEL_45;
    }
    if ( (_DWORD)Msg != 4140 && (_DWORD)Msg != 4171 )
      goto LABEL_46;
    v18 = v62;
    if ( (_DWORD)Msg == 4140 )
    {
      v19 = wParam;
    }
    else
    {
      if ( (*lParam & 0x1020B) == 0 )
      {
LABEL_39:
        v22 = (__int64 (__fastcall *)(HWND, _QWORD, WPARAM, _DWORD *))qword_18075DAF0;
        if ( qword_18075DAF0 == -1 )
        {
          GetProcFromComCtl32(&qword_18075DAF0, 413LL);
          v22 = (__int64 (__fastcall *)(HWND, _QWORD, WPARAM, _DWORD *))qword_18075DAF0;
        }
        if ( v22 )
          v9 = v22(hWnd, v11, wParam, lParam);
        CListViewHost::s_ClearIndexedViewItemEntry((CListViewHost *)((char *)v18 + 1096));
        v10 = 0;
        goto LABEL_46;
      }
      v19 = lParam[1];
    }
    if ( v19 != -1 )
    {
      v20 = (_DWORD *)*((_QWORD *)v62 + 20);
      if ( !v20 || (v21 = *((_DWORD *)v62 + 42), !*v20) || v21 > v19 || v19 > v21 + *v20 - 1 )
      {
        if ( (int)CListViewHost::_GetItem(v62, v19, (struct IItem **)v62 + 137) >= 0 )
          *((_DWORD *)v62 + 278) = v19;
      }
    }
    goto LABEL_39;
  }
  if ( (_DWORD)Msg == 516 )
  {
    Ancestor = GetAncestor(hWnd, 1u);
    SendMessageW(Ancestor, 0x204u, wParam, (LPARAM)lParam);
    goto LABEL_46;
  }
  if ( (_DWORD)Msg != 15 )
  {
    if ( (_DWORD)Msg == 61 )
    {
      CListViewHost::_SetListViewAccName(v62);
      goto LABEL_46;
    }
    if ( (_DWORD)Msg != 71 )
    {
      if ( (_DWORD)Msg == 258 )
      {
        if ( wParam == 9 && GetKeyState(17) >= 0 )
        {
          Focus = GetFocus();
          CListViewHost::_HandleTab(v62, Focus);
        }
        else
        {
          ppvOut = 0LL;
          if ( SHRegGetBoolValueFromHKCUHKLM(
                 L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
                 L"TypeAhead",
                 0)
            && IUnknown_QueryService(
                 *((IUnknown **)v62 + 1),
                 &GUID_3dec5f26_8322_497c_b1a9_d76f2646b3cc,
                 &GUID_76542021_fff8_43f3_acbd_bb46a60a94ca,
                 &ppvOut) >= 0 )
          {
            pv = hWnd;
            v65 = (int)Msg;
            v66 = 0;
            v67 = wParam;
            v68 = lParam;
            v69 = 0LL;
            memset(&pvar, 0, sizeof(pvar));
            if ( InitVariantFromBuffer(&pv, 0x30u, &pvar) >= 0 )
            {
              v13 = IUnknown_Exec(ppvOut, &GUID_d4d21454_070f_4033_88f6_1b8d7ba630a9, 12LL, 0LL, &pvar, 0LL);
              VariantClear(&pvar);
              v10 = v13 >> 31;
            }
            (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
          }
        }
      }
      goto LABEL_46;
    }
    if ( !CListViewHost::IsDesktopMultipleWorkAreasAware(v62) )
      goto LABEL_46;
    v15 = 0;
LABEL_45:
    CListViewHost::PrepareForBatchPositionChanges((CListViewHost *)((char *)v14 + 136), v15);
    goto LABEL_46;
  }
  v10 = 0;
  v16 = (__int64 (__fastcall *)(HWND, __int64, WPARAM, _DWORD *))qword_18075DAF0;
  if ( qword_18075DAF0 == -1 )
  {
    GetProcFromComCtl32(&qword_18075DAF0, 413LL);
    v16 = (__int64 (__fastcall *)(HWND, __int64, WPARAM, _DWORD *))qword_18075DAF0;
  }
  if ( v16 )
    v9 = v16(hWnd, 15LL, wParam, lParam);
  CListViewHost::_EndListViewDoneEvent(v62);
LABEL_46:
  if ( (_DWORD)Msg != (unsigned int)GetDragImageMsg() || !IsAppThemed() || (*((_BYTE *)v62 + 1032) & 0x20) != 0 )
  {
    if ( !v10 )
      goto LABEL_55;
    v23 = (unsigned int)Msg;
    v24 = (__int64 (__fastcall *)(HWND, _QWORD, WPARAM, _DWORD *))qword_18075DAF0;
    if ( qword_18075DAF0 == -1 )
    {
      GetProcFromComCtl32(&qword_18075DAF0, 413LL);
      v24 = (__int64 (__fastcall *)(HWND, _QWORD, WPARAM, _DWORD *))qword_18075DAF0;
    }
    if ( v24 )
    {
      v9 = v24(hWnd, v23, wParam, lParam);
      goto LABEL_55;
    }
  }
  v9 = 0LL;
LABEL_55:
  if ( (_DWORD)Msg == 135 && GetKeyState(17) >= 0 )
  {
    v25 = (HWND)SendMessageW(*((HWND *)v62 + 109), 0x101Fu, 0LL, 0LL);
    if ( (unsigned int)_IsWindowVisibleAndNonZeroSize(v25) )
    {
      v26 = GetFocus();
      v27 = (unsigned __int16)~GetKeyState(16);
      if ( v26 == v25 && v27 < 0x8000 )
      {
        v9 |= 2uLL;
      }
      else if ( v26 == *((HWND *)v62 + 109) && v27 >= 0x8000 )
      {
        v9 |= 2uLL;
      }
    }
    goto LABEL_78;
  }
  if ( (_DWORD)Msg == 71 )
  {
    if ( CListViewHost::IsDesktopMultipleWorkAreasAware(v62) )
    {
      CListViewHost::FinishAndSaveBatchPositionChanges((CListViewHost *)(v28 + 136), 0);
      goto LABEL_71;
    }
    if ( (_DWORD)Msg != 738 )
    {
LABEL_71:
      if ( CListViewHost::IsDesktopMultipleWorkAreasAware(v62) )
      {
        v29 = _lambda_21f43f16d02b49269b53009b18da9143_::_lambda_21f43f16d02b49269b53009b18da9143_(
                (_lambda_21f43f16d02b49269b53009b18da9143_ *)v61,
                (void **)&v62,
                &Msg);
        *(_QWORD *)v57 = retaddr;
        v58 = "shell\\shell32\\listviewhost.cpp";
        v59 = "ViewSubclassProc setredraw check";
        v60 = 1591;
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopIconLayoutRefactor>::ReportUsage(
          (__int64)&`wil::Feature<__WilFeatureTraits_Feature_DesktopIconLayoutRefactor>::GetImpl'::`2'::impl,
          1u,
          0,
          1LL);
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopIconLayoutRefactor>::ReportUsage(
          (__int64)&`wil::Feature<__WilFeatureTraits_Feature_DesktopIconLayoutRefactor>::GetImpl'::`2'::impl,
          1u,
          0,
          1LL);
        LOBYTE(v30) = 1;
        ThreadLocalDataCache = wil::details_abi::GetThreadLocalDataCache(v30, v31);
        v33 = ThreadLocalDataCache;
        *(_QWORD *)v55 = ThreadLocalDataCache;
        v56 = 0LL;
        v34 = 0;
        if ( ThreadLocalDataCache )
        {
          HIDWORD(v56) = *((_DWORD *)ThreadLocalDataCache + 4);
          LODWORD(v56) = **((_DWORD **)ThreadLocalDataCache + 1);
          v33 = *(struct wil::details_abi::ThreadLocalData **)v55;
          *(_DWORD *)(*(_QWORD *)v55 + 16LL) = v56;
          v34 = HIDWORD(v56);
        }
        if ( *(int *)(**(_QWORD **)v29 + 1068LL) > 0 )
        {
          LODWORD(v54) = **((_DWORD **)v29 + 1);
          wil::details::in1diag3::Return_HrMsg(
            retaddr,
            (void *)0x63D,
            (unsigned int)"shell\\shell32\\listviewhost.cpp",
            (const char *)0x8000FFFFLL,
            (int)&stru_1806AB880,
            v54);
          wil::details::ReportFeatureError(
            (wil::details *)0x8000FFFFLL,
            (int)v55,
            (struct wil::ThreadErrorContext *)0x31C5E6,
            (unsigned int)v57,
            v53);
        }
        if ( v33 )
          *((_DWORD *)v33 + 4) = v34;
      }
      goto LABEL_78;
    }
LABEL_70:
    CListViewHost::OnDPIChanged(v62);
    goto LABEL_71;
  }
  if ( (_DWORD)Msg == 738 )
    goto LABEL_70;
LABEL_78:
  v35 = v62;
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v62 + 36, 0xFFFFFFFF) == 1 && v35 )
  {
    *(_QWORD *)v35 = &CListViewHost::`vftable'{for `CObjectWithSite'};
    *((_QWORD *)v35 + 2) = &CListViewHost::`vftable'{for `IOwnerDataCallback'};
    *((_QWORD *)v35 + 3) = &CListViewHost::`vftable'{for `ISubItemCallback'};
    *((_QWORD *)v35 + 4) = &CListViewHost::`vftable'{for `IVisualProperties'};
    *((_QWORD *)v35 + 5) = &CListViewHost::`vftable'{for `ITileViewInfo'};
    *((_QWORD *)v35 + 6) = &CListViewHost::`vftable'{for `IListViewFooterCallback'};
    *((_QWORD *)v35 + 7) = &CListViewHost::`vftable'{for `IHitTestView'};
    *((_QWORD *)v35 + 8) = &CListViewHost::`vftable'{for `IOleWindow'};
    *((_QWORD *)v35 + 9) = &CListViewHost::`vftable'{for `IListControl'};
    *((_QWORD *)v35 + 10) = &CListViewHost::`vftable'{for `IViewSettingsEventSink'};
    *((_QWORD *)v35 + 11) = &CListViewHost::`vftable'{for `ICollectionEventSink'};
    *((_QWORD *)v35 + 12) = &CListViewHost::`vftable'{for `IItemEventSink'};
    *((_QWORD *)v35 + 13) = &CListViewHost::`vftable'{for `IPersistIDList'};
    *((_QWORD *)v35 + 14) = &CListViewHost::`vftable'{for `IObjectProvider'};
    *((_QWORD *)v35 + 15) = &CListViewHost::`vftable'{for `IInputObject'};
    *((_QWORD *)v35 + 16) = &CListViewHost::`vftable'{for `IImageServicesSink'};
    *((_QWORD *)v35 + 17) = &CListViewHost::`vftable'{for `IListViewHost'};
    v36 = *((_QWORD *)v35 + 131);
    *((_QWORD *)v35 + 131) = 0LL;
    if ( v36 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v36 + 16LL))(v36);
    v37 = (volatile signed __int32 *)*((_QWORD *)v35 + 112);
    *((_QWORD *)v35 + 112) = 0LL;
    if ( v37 && _InterlockedExchangeAdd(v37 + 2, 0xFFFFFFFF) == 1 )
    {
      *(_QWORD *)v37 = &CSelectionManager::`vftable';
      v38 = (struct _DSA *)*((_QWORD *)v37 + 3);
      if ( v38 )
      {
        DSA_DestroyCallback(v38, CSelectionManager::s_ClearCheckedItemEntry, 0LL);
        *((_QWORD *)v37 + 3) = 0LL;
      }
      v39 = (struct _DSA *)*((_QWORD *)v37 + 2);
      if ( v39 )
      {
        DSA_DestroyCallback(v39, (PFNDAENUMCALLBACK)CListViewHost::s_ClearViewItemEntry, 0LL);
        *((_QWORD *)v37 + 2) = 0LL;
      }
      v40 = *((_QWORD *)v37 + 4);
      *((_QWORD *)v37 + 4) = 0LL;
      if ( v40 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v40 + 16LL))(v40);
      v41 = *((_QWORD *)v37 + 6);
      *((_QWORD *)v37 + 6) = 0LL;
      if ( v41 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v41 + 16LL))(v41);
      operator delete((void *)v37, (const struct std::nothrow_t *)0x48);
    }
    v42 = *((_QWORD *)v35 + 105);
    *((_QWORD *)v35 + 105) = 0LL;
    if ( v42 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v42 + 16LL))(v42);
    v43 = *((_QWORD *)v35 + 106);
    *((_QWORD *)v35 + 106) = 0LL;
    if ( v43 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v43 + 16LL))(v43);
    v44 = *((_QWORD *)v35 + 107);
    *((_QWORD *)v35 + 107) = 0LL;
    if ( v44 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v44 + 16LL))(v44);
    v45 = *((_QWORD *)v35 + 134);
    *((_QWORD *)v35 + 134) = 0LL;
    if ( v45 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v45 + 16LL))(v45);
    CoTaskMemFree(*((LPVOID *)v35 + 135));
    v46 = *((_QWORD *)v35 + 114);
    *((_QWORD *)v35 + 114) = 0LL;
    if ( v46 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v46 + 16LL))(v46);
    ILFree(*((LPITEMIDLIST *)v35 + 110));
    v47 = (void *)*((_QWORD *)v35 + 101);
    if ( v47 )
    {
      CoTaskMemFree(v47);
      *((_QWORD *)v35 + 101) = 0LL;
    }
    *((_QWORD *)v35 + 102) = 0LL;
    *((_QWORD *)v35 + 103) = 0LL;
    IconLayoutEngine::~IconLayoutEngine((CListViewHost *)((char *)v35 + 216));
    LocalFree(*((HLOCAL *)v35 + 26));
    v48 = (struct _DPA *)*((_QWORD *)v35 + 24);
    if ( v48 )
    {
      DPA_DestroyCallback(v48, CQueueItem::AppliesTo, 0LL);
      *((_QWORD *)v35 + 24) = 0LL;
      DPA_Destroy(0LL);
      *((_QWORD *)v35 + 24) = 0LL;
    }
    v49 = (struct _DPA *)*((_QWORD *)v35 + 25);
    if ( v49 )
    {
      DPA_DestroyCallback(v49, DPA_ILFreeCB<_ITEMIDLIST_ABSOLUTE>, 0LL);
      *((_QWORD *)v35 + 25) = 0LL;
    }
    v50 = (struct _DPA *)*((_QWORD *)v35 + 24);
    if ( v50 )
    {
      DPA_DestroyCallback(v50, CQueueItem::AppliesTo, 0LL);
      *((_QWORD *)v35 + 24) = 0LL;
      DPA_Destroy(0LL);
      *((_QWORD *)v35 + 24) = 0LL;
    }
    *(_QWORD *)v35 = &CObjectWithSite::`vftable';
    v51 = *((_QWORD *)v35 + 1);
    *((_QWORD *)v35 + 1) = 0LL;
    if ( v51 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v51 + 16LL))(v51);
    operator delete(v35, (const struct std::nothrow_t *)0x490);
  }
  return v9;
}
