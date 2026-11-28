/*
 * XREFs of ?s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x1800B1BD0
 * Callers:
 *     <none>
 * Callees:
 *     DSA_DestroyCallback @ 0x180035B50 (DSA_DestroyCallback.c)
 *     DPA_DestroyCallback @ 0x18003968C (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x1800398FC (DPA_Destroy.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18005D2E4 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor@@@details@wil@@.c)
 *     ?s_ClearIndexedViewItemEntry@CListViewHost@@CAXPEAUINDEXED_VIEW_ITEM_ENTRY@@@Z @ 0x18006B9E8 (-s_ClearIndexedViewItemEntry@CListViewHost@@CAXPEAUINDEXED_VIEW_ITEM_ENTRY@@@Z.c)
 *     ?_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z @ 0x18006BC80 (-_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z.c)
 *     ?GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z @ 0x18007F320 (-GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z.c)
 *     ?PrepareForBatchPositionChanges@CListViewHost@@UEAAX_N@Z @ 0x1800A82D0 (-PrepareForBatchPositionChanges@CListViewHost@@UEAAX_N@Z.c)
 *     ?FinishAndSaveBatchPositionChanges@CListViewHost@@UEAAX_N@Z @ 0x1800A8850 (-FinishAndSaveBatchPositionChanges@CListViewHost@@UEAAX_N@Z.c)
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ @ 0x1800BAEF8 (-IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ.c)
 *     ?_IsWindowVisibleAndNonZeroSize@@YAHPEAUHWND__@@@Z @ 0x1801233E0 (-_IsWindowVisibleAndNonZeroSize@@YAHPEAUHWND__@@@Z.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x1801304EC (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ?_EndListViewDoneEvent@CListViewHost@@AEAAXXZ @ 0x180132624 (-_EndListViewDoneEvent@CListViewHost@@AEAAXXZ.c)
 *     _GetProcFromComCtl32 @ 0x1801977FC (_GetProcFromComCtl32.c)
 *     ?_SetListViewAccName@CListViewHost@@AEAAXXZ @ 0x1801DDF94 (-_SetListViewAccName@CListViewHost@@AEAAXXZ.c)
 *     ??0_lambda_21f43f16d02b49269b53009b18da9143_@@QEAA@AEAPEAXAEAPEAUHINSTANCE__@@@Z @ 0x18023232C (--0_lambda_21f43f16d02b49269b53009b18da9143_@@QEAA@AEAPEAXAEAPEAUHINSTANCE__@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1802C4018 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ??1IconLayoutEngine@@QEAA@XZ @ 0x180466314 (--1IconLayoutEngine@@QEAA@XZ.c)
 *     ?OnDPIChanged@CListViewHost@@AEAAXXZ @ 0x1804697F4 (-OnDPIChanged@CListViewHost@@AEAAXXZ.c)
 *     ?_HandleTab@CListViewHost@@AEAAJPEAUHWND__@@@Z @ 0x18046CD74 (-_HandleTab@CListViewHost@@AEAAJPEAUHWND__@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  struct wil::details_abi::ThreadLocalData *ThreadLocalDataCache; // rax
  struct wil::details_abi::ThreadLocalData *v32; // rbx
  int v33; // edi
  CListViewHost *v34; // rbx
  __int64 v35; // rcx
  volatile signed __int32 *v36; // rdi
  struct _DSA *v37; // rcx
  struct _DSA *v38; // rcx
  __int64 v39; // rcx
  __int64 v40; // rcx
  __int64 v41; // rcx
  __int64 v42; // rcx
  __int64 v43; // rcx
  __int64 v44; // rcx
  __int64 v45; // rcx
  void *v46; // rcx
  struct _DPA *v47; // rcx
  struct _DPA *v48; // rcx
  struct _DPA *v49; // rcx
  __int64 v50; // rcx
  const struct DiagnosticsInfo *v52; // [rsp+20h] [rbp-B9h]
  char *v53; // [rsp+28h] [rbp-B1h]
  int v54[2]; // [rsp+30h] [rbp-A9h] BYREF
  __int64 v55; // [rsp+38h] [rbp-A1h]
  unsigned int v56[2]; // [rsp+48h] [rbp-91h] BYREF
  const char *v57; // [rsp+50h] [rbp-89h]
  const char *v58; // [rsp+58h] [rbp-81h]
  __int16 v59; // [rsp+60h] [rbp-79h]
  _BYTE v60[16]; // [rsp+68h] [rbp-71h] BYREF
  CListViewHost *v61; // [rsp+78h] [rbp-61h] BYREF
  void *ppvOut; // [rsp+80h] [rbp-59h] BYREF
  HWND pv; // [rsp+88h] [rbp-51h] BYREF
  int v64; // [rsp+90h] [rbp-49h]
  int v65; // [rsp+94h] [rbp-45h]
  WPARAM v66; // [rsp+98h] [rbp-41h]
  _DWORD *v67; // [rsp+A0h] [rbp-39h]
  __int128 v68; // [rsp+A8h] [rbp-31h]
  HINSTANCE Msg; // [rsp+B8h] [rbp-21h] BYREF
  VARIANT pvar; // [rsp+C0h] [rbp-19h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+4Fh]

  LODWORD(Msg) = uMsg;
  v9 = 0LL;
  v61 = (CListViewHost *)dwRefData;
  if ( !dwRefData )
    return v9;
  v10 = 1;
  _InterlockedIncrement(dwRefData + 36);
  v11 = (unsigned int)Msg;
  if ( (unsigned int)Msg > 0x204 )
  {
    if ( (_DWORD)Msg == 738 )
    {
      v14 = v61;
      v15 = 1;
      goto LABEL_45;
    }
    if ( (_DWORD)Msg != 4140 && (_DWORD)Msg != 4171 )
      goto LABEL_46;
    v18 = v61;
    if ( (_DWORD)Msg == 4140 )
    {
      v19 = wParam;
    }
    else
    {
      if ( (*lParam & 0x1020B) == 0 )
      {
LABEL_39:
        v22 = (__int64 (__fastcall *)(HWND, _QWORD, WPARAM, _DWORD *))qword_180742A18;
        if ( qword_180742A18 == -1 )
        {
          GetProcFromComCtl32(&qword_180742A18, 413LL);
          v22 = (__int64 (__fastcall *)(HWND, _QWORD, WPARAM, _DWORD *))qword_180742A18;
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
      v20 = (_DWORD *)*((_QWORD *)v61 + 20);
      if ( !v20 || (v21 = *((_DWORD *)v61 + 42), !*v20) || v21 > v19 || v19 > v21 + *v20 - 1 )
      {
        if ( (int)CListViewHost::_GetItem(v61, v19, (struct IItem **)v61 + 137) >= 0 )
          *((_DWORD *)v61 + 278) = v19;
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
      CListViewHost::_SetListViewAccName(v61);
      goto LABEL_46;
    }
    if ( (_DWORD)Msg != 71 )
    {
      if ( (_DWORD)Msg == 258 )
      {
        if ( wParam == 9 && GetKeyState(17) >= 0 )
        {
          Focus = GetFocus();
          CListViewHost::_HandleTab(v61, Focus);
        }
        else
        {
          ppvOut = 0LL;
          if ( SHRegGetBoolValueFromHKCUHKLM(
                 L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
                 L"TypeAhead",
                 0)
            && IUnknown_QueryService(
                 *((IUnknown **)v61 + 1),
                 &GUID_3dec5f26_8322_497c_b1a9_d76f2646b3cc,
                 &GUID_76542021_fff8_43f3_acbd_bb46a60a94ca,
                 &ppvOut) >= 0 )
          {
            pv = hWnd;
            v64 = (int)Msg;
            v65 = 0;
            v66 = wParam;
            v67 = lParam;
            v68 = 0LL;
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
    if ( !CListViewHost::IsDesktopMultipleWorkAreasAware(v61) )
      goto LABEL_46;
    v15 = 0;
LABEL_45:
    CListViewHost::PrepareForBatchPositionChanges((CListViewHost *)((char *)v14 + 136), v15);
    goto LABEL_46;
  }
  v10 = 0;
  v16 = (__int64 (__fastcall *)(HWND, __int64, WPARAM, _DWORD *))qword_180742A18;
  if ( qword_180742A18 == -1 )
  {
    GetProcFromComCtl32(&qword_180742A18, 413LL);
    v16 = (__int64 (__fastcall *)(HWND, __int64, WPARAM, _DWORD *))qword_180742A18;
  }
  if ( v16 )
    v9 = v16(hWnd, 15LL, wParam, lParam);
  CListViewHost::_EndListViewDoneEvent(v61);
LABEL_46:
  if ( (_DWORD)Msg != (unsigned int)GetDragImageMsg() || !IsAppThemed() || (*((_BYTE *)v61 + 1032) & 0x20) != 0 )
  {
    if ( !v10 )
      goto LABEL_55;
    v23 = (unsigned int)Msg;
    v24 = (__int64 (__fastcall *)(HWND, _QWORD, WPARAM, _DWORD *))qword_180742A18;
    if ( qword_180742A18 == -1 )
    {
      GetProcFromComCtl32(&qword_180742A18, 413LL);
      v24 = (__int64 (__fastcall *)(HWND, _QWORD, WPARAM, _DWORD *))qword_180742A18;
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
    v25 = (HWND)SendMessageW(*((HWND *)v61 + 109), 0x101Fu, 0LL, 0LL);
    if ( (unsigned int)_IsWindowVisibleAndNonZeroSize(v25) )
    {
      v26 = GetFocus();
      v27 = (unsigned __int16)~GetKeyState(16);
      if ( v26 == v25 && v27 < 0x8000 )
      {
        v9 |= 2uLL;
      }
      else if ( v26 == *((HWND *)v61 + 109) && v27 >= 0x8000 )
      {
        v9 |= 2uLL;
      }
    }
    goto LABEL_78;
  }
  if ( (_DWORD)Msg == 71 )
  {
    if ( CListViewHost::IsDesktopMultipleWorkAreasAware(v61) )
    {
      CListViewHost::FinishAndSaveBatchPositionChanges((CListViewHost *)(v28 + 136), 0);
      goto LABEL_71;
    }
    if ( (_DWORD)Msg != 738 )
    {
LABEL_71:
      if ( CListViewHost::IsDesktopMultipleWorkAreasAware(v61) )
      {
        v29 = _lambda_21f43f16d02b49269b53009b18da9143_::_lambda_21f43f16d02b49269b53009b18da9143_(
                (_lambda_21f43f16d02b49269b53009b18da9143_ *)v60,
                (void **)&v61,
                &Msg);
        *(_QWORD *)v56 = retaddr;
        v57 = "shell\\shell32\\listviewhost.cpp";
        v58 = "ViewSubclassProc setredraw check";
        v59 = 1591;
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
        ThreadLocalDataCache = wil::details_abi::GetThreadLocalDataCache(v30);
        v32 = ThreadLocalDataCache;
        *(_QWORD *)v54 = ThreadLocalDataCache;
        v55 = 0LL;
        v33 = 0;
        if ( ThreadLocalDataCache )
        {
          HIDWORD(v55) = *((_DWORD *)ThreadLocalDataCache + 4);
          LODWORD(v55) = **((_DWORD **)ThreadLocalDataCache + 1);
          v32 = *(struct wil::details_abi::ThreadLocalData **)v54;
          *(_DWORD *)(*(_QWORD *)v54 + 16LL) = v55;
          v33 = HIDWORD(v55);
        }
        if ( *(int *)(**(_QWORD **)v29 + 1068LL) > 0 )
        {
          LODWORD(v53) = **((_DWORD **)v29 + 1);
          wil::details::in1diag3::Return_HrMsg(
            retaddr,
            (void *)0x63D,
            (unsigned int)"shell\\shell32\\listviewhost.cpp",
            (const char *)0x8000FFFFLL,
            (int)&stru_180692DD0,
            v53);
          wil::details::ReportFeatureError(
            (wil::details *)0x8000FFFFLL,
            (int)v54,
            (struct wil::ThreadErrorContext *)0x31C5E6,
            (unsigned int)v56,
            v52);
        }
        if ( v32 )
          *((_DWORD *)v32 + 4) = v33;
      }
      goto LABEL_78;
    }
LABEL_70:
    CListViewHost::OnDPIChanged(v61);
    goto LABEL_71;
  }
  if ( (_DWORD)Msg == 738 )
    goto LABEL_70;
LABEL_78:
  v34 = v61;
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v61 + 36, 0xFFFFFFFF) == 1 && v34 )
  {
    *(_QWORD *)v34 = &CListViewHost::`vftable'{for `CObjectWithSite'};
    *((_QWORD *)v34 + 2) = &CListViewHost::`vftable'{for `IOwnerDataCallback'};
    *((_QWORD *)v34 + 3) = &CListViewHost::`vftable'{for `ISubItemCallback'};
    *((_QWORD *)v34 + 4) = &CListViewHost::`vftable'{for `IVisualProperties'};
    *((_QWORD *)v34 + 5) = &CListViewHost::`vftable'{for `ITileViewInfo'};
    *((_QWORD *)v34 + 6) = &CListViewHost::`vftable'{for `IListViewFooterCallback'};
    *((_QWORD *)v34 + 7) = &CListViewHost::`vftable'{for `IHitTestView'};
    *((_QWORD *)v34 + 8) = &CListViewHost::`vftable'{for `IOleWindow'};
    *((_QWORD *)v34 + 9) = &CListViewHost::`vftable'{for `IListControl'};
    *((_QWORD *)v34 + 10) = &CListViewHost::`vftable'{for `IViewSettingsEventSink'};
    *((_QWORD *)v34 + 11) = &CListViewHost::`vftable'{for `ICollectionEventSink'};
    *((_QWORD *)v34 + 12) = &CListViewHost::`vftable'{for `IItemEventSink'};
    *((_QWORD *)v34 + 13) = &CListViewHost::`vftable'{for `IPersistIDList'};
    *((_QWORD *)v34 + 14) = &CListViewHost::`vftable'{for `IObjectProvider'};
    *((_QWORD *)v34 + 15) = &CListViewHost::`vftable'{for `IInputObject'};
    *((_QWORD *)v34 + 16) = &CListViewHost::`vftable'{for `IImageServicesSink'};
    *((_QWORD *)v34 + 17) = &CListViewHost::`vftable'{for `IListViewHost'};
    v35 = *((_QWORD *)v34 + 131);
    *((_QWORD *)v34 + 131) = 0LL;
    if ( v35 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v35 + 16LL))(v35);
    v36 = (volatile signed __int32 *)*((_QWORD *)v34 + 112);
    *((_QWORD *)v34 + 112) = 0LL;
    if ( v36 && _InterlockedExchangeAdd(v36 + 2, 0xFFFFFFFF) == 1 )
    {
      *(_QWORD *)v36 = &CSelectionManager::`vftable';
      v37 = (struct _DSA *)*((_QWORD *)v36 + 3);
      if ( v37 )
      {
        DSA_DestroyCallback(v37, CSelectionManager::s_ClearCheckedItemEntry, 0LL);
        *((_QWORD *)v36 + 3) = 0LL;
      }
      v38 = (struct _DSA *)*((_QWORD *)v36 + 2);
      if ( v38 )
      {
        DSA_DestroyCallback(v38, (PFNDAENUMCALLBACK)CListViewHost::s_ClearViewItemEntry, 0LL);
        *((_QWORD *)v36 + 2) = 0LL;
      }
      v39 = *((_QWORD *)v36 + 4);
      *((_QWORD *)v36 + 4) = 0LL;
      if ( v39 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v39 + 16LL))(v39);
      v40 = *((_QWORD *)v36 + 6);
      *((_QWORD *)v36 + 6) = 0LL;
      if ( v40 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v40 + 16LL))(v40);
      operator delete((void *)v36, (const struct std::nothrow_t *)0x48);
    }
    v41 = *((_QWORD *)v34 + 105);
    *((_QWORD *)v34 + 105) = 0LL;
    if ( v41 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v41 + 16LL))(v41);
    v42 = *((_QWORD *)v34 + 106);
    *((_QWORD *)v34 + 106) = 0LL;
    if ( v42 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v42 + 16LL))(v42);
    v43 = *((_QWORD *)v34 + 107);
    *((_QWORD *)v34 + 107) = 0LL;
    if ( v43 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v43 + 16LL))(v43);
    v44 = *((_QWORD *)v34 + 134);
    *((_QWORD *)v34 + 134) = 0LL;
    if ( v44 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v44 + 16LL))(v44);
    CoTaskMemFree(*((LPVOID *)v34 + 135));
    v45 = *((_QWORD *)v34 + 114);
    *((_QWORD *)v34 + 114) = 0LL;
    if ( v45 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v45 + 16LL))(v45);
    ILFree(*((LPITEMIDLIST *)v34 + 110));
    v46 = (void *)*((_QWORD *)v34 + 101);
    if ( v46 )
    {
      CoTaskMemFree(v46);
      *((_QWORD *)v34 + 101) = 0LL;
    }
    *((_QWORD *)v34 + 102) = 0LL;
    *((_QWORD *)v34 + 103) = 0LL;
    IconLayoutEngine::~IconLayoutEngine((CListViewHost *)((char *)v34 + 216));
    LocalFree(*((HLOCAL *)v34 + 26));
    v47 = (struct _DPA *)*((_QWORD *)v34 + 24);
    if ( v47 )
    {
      DPA_DestroyCallback(v47, CQueueItem::AppliesTo, 0LL);
      *((_QWORD *)v34 + 24) = 0LL;
      DPA_Destroy(0LL);
      *((_QWORD *)v34 + 24) = 0LL;
    }
    v48 = (struct _DPA *)*((_QWORD *)v34 + 25);
    if ( v48 )
    {
      DPA_DestroyCallback(v48, DPA_ILFreeCB<_ITEMIDLIST_ABSOLUTE>, 0LL);
      *((_QWORD *)v34 + 25) = 0LL;
    }
    v49 = (struct _DPA *)*((_QWORD *)v34 + 24);
    if ( v49 )
    {
      DPA_DestroyCallback(v49, CQueueItem::AppliesTo, 0LL);
      *((_QWORD *)v34 + 24) = 0LL;
      DPA_Destroy(0LL);
      *((_QWORD *)v34 + 24) = 0LL;
    }
    *(_QWORD *)v34 = &CObjectWithSite::`vftable';
    v50 = *((_QWORD *)v34 + 1);
    *((_QWORD *)v34 + 1) = 0LL;
    if ( v50 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v50 + 16LL))(v50);
    operator delete(v34, (const struct std::nothrow_t *)0x490);
  }
  return v9;
}
