/*
 * XREFs of ?CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVIEWMODE@@PEBU_GUID@@PEBUtagRECT@@PEAPEAUHWND__@@@Z @ 0x18009BB50
 * Callers:
 *     ?CreateViewWindow2@CDefView@@UEAAJPEAU_SV2CVW2_PARAMS@@@Z @ 0x1802DBA90 (-CreateViewWindow2@CDefView@@UEAAJPEAU_SV2CVW2_PARAMS@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x1800142B4 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     DelayLoadCC @ 0x180031E8C (DelayLoadCC.c)
 *     IsEqualGUID @ 0x1800482C0 (IsEqualGUID.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800557C4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIWaitCursorManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18008EA1C (-InternalRelease@-$ComPtr@UIWaitCursorManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0CAutoWaitCursor@@QEAA@PEAUIUnknown@@@Z @ 0x18008EC20 (--0CAutoWaitCursor@@QEAA@PEAUIUnknown@@@Z.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?_ApplySettings@CDefView@@AEAAXHH@Z @ 0x18009C62C (-_ApplySettings@CDefView@@AEAAXHH@Z.c)
 *     ?_CreateInitialCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z @ 0x18009C86C (-_CreateInitialCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z.c)
 *     ?GetStackedKeyFromIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@PEAU_tagpropertykey@@@Z @ 0x18009C8E4 (-GetStackedKeyFromIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@PEAU_tagpropertykey@@@Z.c)
 *     SHActivateContext @ 0x18009CB08 (SHActivateContext.c)
 *     SHDeactivateContext @ 0x18009CB78 (SHDeactivateContext.c)
 *     ?_InitFromPreviousView@CDefView@@AEAAXPEAUIShellView@@@Z @ 0x18009CBA0 (-_InitFromPreviousView@CDefView@@AEAAXPEAUIShellView@@@Z.c)
 *     ?_LoadPersistedHistory@CDefView@@AEAAJXZ @ 0x18009CDA0 (-_LoadPersistedHistory@CDefView@@AEAAJXZ.c)
 *     ?_IsCollectionProvider@CDefView@@AEAAHXZ @ 0x18009D154 (-_IsCollectionProvider@CDefView@@AEAAHXZ.c)
 *     ?_GetViewFlags@CDefView@@AEAA?AW4BROWSER_VIEW_FLAGS@@XZ @ 0x18009D2D4 (-_GetViewFlags@CDefView@@AEAA-AW4BROWSER_VIEW_FLAGS@@XZ.c)
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z @ 0x1800A3D00 (-MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z.c)
 *     ?TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z @ 0x1800A6668 (-TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z.c)
 *     ?LogicalViewModeFromViewMode@@YA?AW4FOLDERLOGICALVIEWMODE@@W4FOLDERVIEWMODE@@@Z @ 0x1800BADB4 (-LogicalViewModeFromViewMode@@YA-AW4FOLDERLOGICALVIEWMODE@@W4FOLDERVIEWMODE@@@Z.c)
 *     ?GetUIThreadThumbnailCache@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D2BE0 (-GetUIThreadThumbnailCache@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_DestroyView@CDefView@@AEAAJH@Z @ 0x1800EADF0 (-_DestroyView@CDefView@@AEAAJH@Z.c)
 *     ?_SelectFromPreviousView@CDefView@@AEAAJPEAUIShellView@@@Z @ 0x180165D38 (-_SelectFromPreviousView@CDefView@@AEAAJPEAUIShellView@@@Z.c)
 *     ??1?$com_ptr_t@UICustomCollection3@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1801EE9A8 (--1-$com_ptr_t@UICustomCollection3@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60945864@@@details@wil@@QEAA_NXZ @ 0x18020078C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_60945864@@@details@wil@@QEAA_NXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62039392@@@details@wil@@QEAA_NXZ @ 0x18021030C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_62039392@@@details@wil@@QEAA_NXZ.c)
 *     ?_RegisterWindow@CDefView@@AEAAXXZ @ 0x180222EBC (-_RegisterWindow@CDefView@@AEAAXXZ.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18022423C (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?IsSearchResultsFolder@CDefView@@QEAA_NXZ @ 0x1802E33EC (-IsSearchResultsFolder@CDefView@@QEAA_NXZ.c)
 *     ?_AddCopyHook@CDefView@@AEAAXXZ @ 0x1802EB1E4 (-_AddCopyHook@CDefView@@AEAAXXZ.c)
 *     ?__private_GetVariant@?$FeatureImpl@U__WilFeatureTraits_Feature_60945864@@@details@wil@@QEAA?AW4Variant_60945864@@W4VariantReportingKind@3@_N@Z @ 0x1802F1CB0 (-__private_GetVariant@-$FeatureImpl@U__WilFeatureTraits_Feature_60945864@@@details@wil@@QEAA-AW4.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CDefView::CreateViewWindow3(
        CDefView *this,
        struct IShellBrowser *a2,
        IUnknown *a3,
        char a4,
        enum FOLDERFLAGS a5,
        enum FOLDERFLAGS a6,
        FOLDERVIEWMODE a7,
        const struct _GUID *rguid1,
        const struct tagRECT *a9,
        HWND *a10)
{
  CBaseShellFolderViewCB *v13; // rcx
  __int64 (__fastcall *v14)(CBaseShellFolderViewCB *__hidden, unsigned int, unsigned __int64, __int64); // rdx
  __int64 (__fastcall *v15)(CBaseShellFolderViewCB *__hidden, unsigned int, unsigned __int64, __int64); // rax
  int v16; // eax
  __int64 *v18; // r13
  CBaseShellFolderViewCB *v19; // rcx
  __int64 (__fastcall *v20)(CBaseShellFolderViewCB *__hidden, unsigned int, unsigned __int64, __int64); // rax
  __int64 v21; // r9
  IUnknown *v22; // rcx
  CBaseShellFolderViewCB *v23; // rcx
  __int64 (__fastcall *v24)(CBaseShellFolderViewCB *__hidden, unsigned int, unsigned __int64, __int64); // rax
  unsigned int v25; // esi
  enum FOLDERVIEWMODE v26; // ecx
  enum FOLDERLOGICALVIEWMODE v27; // eax
  void (__fastcall *v28)(__int64, _QWORD, __int64); // r9
  __int64 v29; // r10
  CDefView *v30; // rcx
  HWND hWndParent; // r13
  int nHeight; // ebx
  int nWidth; // r14d
  DWORD v34; // r12d
  HWND Window; // rbx
  unsigned __int64 v36; // r8
  CBaseShellFolderViewCB *v37; // rcx
  __int64 (__fastcall *v38)(CBaseShellFolderViewCB *__hidden, unsigned int, unsigned __int64, __int64); // rax
  int (__fastcall ***v39)(_QWORD, GUID *, HINSTANCE *); // rcx
  CBaseShellFolderViewCB *v40; // rcx
  __int64 (__fastcall *v41)(CBaseShellFolderViewCB *__hidden, unsigned int, unsigned __int64, __int64); // rax
  char *v42; // r9
  int v43; // eax
  char Variant; // al
  void *v45; // rdx
  HRESULT v46; // eax
  HRESULT v47; // eax
  unsigned int v48; // eax
  int InitialCollection; // ebx
  HWND v50; // rcx
  int v51; // eax
  CBaseShellFolderViewCB *v52; // rcx
  __int64 (__fastcall *v53)(CBaseShellFolderViewCB *__hidden, unsigned int, unsigned __int64, __int64); // rax
  int v54; // eax
  const struct _GUID *v55; // rcx
  int X; // [rsp+20h] [rbp-99h]
  CSafeServiceSite *v58; // [rsp+68h] [rbp-51h] BYREF
  HCURSOR hCursor; // [rsp+70h] [rbp-49h]
  HWND *v60; // [rsp+78h] [rbp-41h]
  ULONG_PTR ulCookie; // [rsp+80h] [rbp-39h] BYREF
  HINSTANCE hInstance; // [rsp+88h] [rbp-31h] BYREF
  DWORD value; // [rsp+90h] [rbp-29h] BYREF
  void *ppvOut; // [rsp+98h] [rbp-21h] BYREF
  __int64 v65; // [rsp+A0h] [rbp-19h] BYREF
  void *v66; // [rsp+A8h] [rbp-11h] BYREF
  void *v67; // [rsp+B0h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+3Fh]

  v60 = a10;
  *a10 = 0LL;
  *((_DWORD *)this + 365) = GetCurrentThreadId();
  if ( *((_QWORD *)this + 90) || !a2 )
    return 2147549183LL;
  IUnknown_SetSite(*((IUnknown **)this + 116), (IUnknown *)this);
  IUnknown_SetSite(*((IUnknown **)this + 173), (IUnknown *)this);
  LODWORD(v65) = 0;
  v13 = (CBaseShellFolderViewCB *)*((_QWORD *)this + 116);
  v14 = CBaseShellFolderViewCB::MessageSFVCB;
  if ( v13 )
  {
    v15 = *(__int64 (__fastcall **)(CBaseShellFolderViewCB *__hidden, unsigned int, unsigned __int64, __int64))(*(_QWORD *)v13 + 24LL);
    v16 = v15 == CBaseShellFolderViewCB::MessageSFVCB
        ? CBaseShellFolderViewCB::MessageSFVCB(v13, 0x64u, 0LL, (__int64)&v65)
        : v15(v13, 100u, 0LL, (__int64)&v65);
    if ( v16 >= 0 && (_DWORD)v65 )
      return 2147942405LL;
  }
  *((_QWORD *)this + 80) = a2;
  ((void (__fastcall *)(struct IShellBrowser *, __int64 (__fastcall *)(CBaseShellFolderViewCB *__hidden, unsigned int, unsigned __int64, __int64)))a2->lpVtbl->AddRef)(
    a2,
    v14);
  v18 = (__int64 *)((char *)this + 712);
  (*(void (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 80) + 24LL))(*((_QWORD *)this + 80), (char *)this + 712);
  v19 = (CBaseShellFolderViewCB *)*((_QWORD *)this + 116);
  if ( v19 )
  {
    v20 = *(__int64 (__fastcall **)(CBaseShellFolderViewCB *__hidden, unsigned int, unsigned __int64, __int64))(*(_QWORD *)v19 + 24LL);
    v21 = *v18;
    if ( v20 == CBaseShellFolderViewCB::MessageSFVCB )
      CBaseShellFolderViewCB::MessageSFVCB(v19, 0x2Eu, 0LL, v21);
    else
      v20(v19, 46u, 0LL, v21);
  }
  LODWORD(v66) = 0;
  CAutoWaitCursor::CAutoWaitCursor((CAutoWaitCursor *)&v58, *((struct IUnknown **)this + 80));
  SafeRelease<IViewSettings>((__int64 *)this + 171);
  IUnknown_QueryService(
    *((IUnknown **)this + 80),
    &IID_ITrackEvents,
    &GUID_f002a70d_e74b_4721_9243_5704338cfc2f,
    (void **)this + 171);
  TrackOperation(this, L"CreateViewWindow", 0LL, 0LL);
  v22 = (IUnknown *)*((_QWORD *)this + 80);
  *((_DWORD *)this + 310) = 0;
  ppvOut = 0LL;
  if ( IUnknown_QueryService(v22, &IID_IBrowserProgressAggregator, &GUID_18140cbd_aa23_4384_a38d_6a8d3e2be505, &ppvOut) >= 0 )
  {
    (*(void (__fastcall **)(void *, char *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, (char *)this + 1240);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  (***((void (__fastcall ****)(_QWORD, GUID *, char *))this + 78))(
    *((_QWORD *)this + 78),
    &GUID_000214e5_0000_0000_c000_000000000046,
    (char *)this + 680);
  (***((void (__fastcall ****)(_QWORD, GUID *, char *))this + 78))(
    *((_QWORD *)this + 78),
    &GUID_7d688a70_c613_11d0_999b_00c04fd655e1,
    (char *)this + 688);
  ((void (__fastcall *)(struct IShellBrowser *, GUID *, char *))a2->lpVtbl->QueryInterface)(
    a2,
    &GUID_000214f1_0000_0000_c000_000000000046,
    (char *)this + 648);
  v67 = 0LL;
  *((_DWORD *)this + 378) = IUnknown_QueryService(
                              *((IUnknown **)this + 18),
                              (const GUID *const)&SID_TouchViewController,
                              &GUID_00000000_0000_0000_c000_000000000046,
                              &v67) == 0;
  *((_DWORD *)this + 362) |= a5;
  CDefView::_ApplySettings(this, 0, 0);
  v23 = (CBaseShellFolderViewCB *)*((_QWORD *)this + 116);
  if ( v23 )
  {
    v24 = *(__int64 (__fastcall **)(CBaseShellFolderViewCB *__hidden, unsigned int, unsigned __int64, __int64))(*(_QWORD *)v23 + 24LL);
    if ( v24 == CBaseShellFolderViewCB::MessageSFVCB )
      CBaseShellFolderViewCB::MessageSFVCB(v23, 0x63u, 0LL, (__int64)a3);
    else
      v24(v23, 99u, 0LL, (__int64)a3);
  }
  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 173) + 72LL))(
    *((_QWORD *)this + 173),
    (unsigned int)a5,
    (unsigned int)a6);
  *((_DWORD *)this + 222) = *((_DWORD *)this + 222) & 0xEFFFFFFF | (((unsigned __int8)a6 & (unsigned __int8)a5 & 0x20) << 23);
  v25 = 2;
  if ( (a4 & 2) != 0 )
  {
    if ( !rguid1 || IsEqualGUID(rguid1, &VID_DefaultView) )
    {
      v26 = a7;
      if ( (unsigned int)(a7 - 1) <= 7 )
        goto LABEL_26;
    }
    else
    {
      value = 0;
      if ( (int)ViewModeFromSVID(rguid1, &value) >= 0 )
      {
        v26 = value;
LABEL_26:
        v27 = LogicalViewModeFromViewMode(v26);
        v28(v29, (unsigned int)v27, 0xFFFFFFFFLL);
      }
    }
  }
  CDefView::_InitFromPreviousView(this, a3);
  GetStackedKeyFromIDList(0LL, *((struct IShellFolder **)this + 78), (struct _tagpropertykey *)((char *)this + 1024));
  *((_DWORD *)this + 360) = *((_QWORD *)this + 79) != 0LL;
  CDefView::_RegisterWindow(v30);
  hInstance = g_hinst;
  hWndParent = (HWND)*v18;
  value = a9->top;
  nHeight = a9->bottom - value;
  LODWORD(ppvOut) = a9->left;
  nWidth = a9->right - (_DWORD)ppvOut;
  v34 = GetWindowLongW(hWndParent, -20) & 0x400000;
  ulCookie = 0LL;
  if ( (unsigned int)SHActivateContext(&ulCookie) )
  {
    if ( g_hActCtx != (HANDLE)-3LL )
      DelayLoadCC();
    Window = CreateWindowExW(
               v34,
               L"SHELLDLL_DefView",
               0LL,
               0x46010000u,
               (int)ppvOut,
               value,
               nWidth,
               nHeight,
               hWndParent,
               0LL,
               hInstance,
               this);
    SHDeactivateContext(ulCookie);
    if ( Window )
    {
      *v60 = (HWND)*((_QWORD *)this + 90);
      v36 = *((_QWORD *)this + 90);
      v37 = (CBaseShellFolderViewCB *)*((_QWORD *)this + 116);
      if ( v37 )
      {
        v38 = *(__int64 (__fastcall **)(CBaseShellFolderViewCB *__hidden, unsigned int, unsigned __int64, __int64))(*(_QWORD *)v37 + 24LL);
        if ( v38 == CBaseShellFolderViewCB::MessageSFVCB )
          CBaseShellFolderViewCB::MessageSFVCB(v37, 0xFu, v36, 0LL);
        else
          v38(v37, 15u, v36, 0LL);
      }
      hInstance = 0LL;
      v39 = (int (__fastcall ***)(_QWORD, GUID *, HINSTANCE *))*((_QWORD *)this + 80);
      if ( v39 && (**v39)(v39, &GUID_2f7325e3_dd2c_4f75_b966_9bed1737491c, &hInstance) >= 0 )
      {
        (*(void (__fastcall **)(HINSTANCE, _QWORD))(*(_QWORD *)hInstance + 24LL))(hInstance, *((_QWORD *)this + 90));
        (*(void (__fastcall **)(HINSTANCE))(*(_QWORD *)hInstance + 16LL))(hInstance);
      }
      v40 = (CBaseShellFolderViewCB *)*((_QWORD *)this + 116);
      if ( v40 )
      {
        v41 = *(__int64 (__fastcall **)(CBaseShellFolderViewCB *__hidden, unsigned int, unsigned __int64, __int64))(*(_QWORD *)v40 + 24LL);
        v42 = (char *)this + 504;
        if ( v41 == CBaseShellFolderViewCB::MessageSFVCB )
          v43 = CBaseShellFolderViewCB::MessageSFVCB(v40, 0x5Eu, 0LL, (__int64)v42);
        else
          v43 = v41(v40, 94u, 0LL, (__int64)v42);
      }
      else
      {
        v43 = -2147467263;
      }
      *((_DWORD *)this + 131) = v43 >= 0;
      CDefView::_ApplySettings(this, 0, 1);
      *((_DWORD *)this + 280) = 1;
      *((_DWORD *)this + 222) |= 0x4000u;
      ulCookie = 0LL;
      if ( (***((int (__fastcall ****)(_QWORD, GUID *, ULONG_PTR *))this + 80))(
             *((_QWORD *)this + 80),
             &GUID_c8ad25a1_3294_41ee_8165_71174bd01c57,
             &ulCookie) >= 0 )
      {
        (*(void (__fastcall **)(ULONG_PTR, CDefView *))(*(_QWORD *)ulCookie + 88LL))(ulCookie, this);
        (*(void (__fastcall **)(ULONG_PTR))(*(_QWORD *)ulCookie + 16LL))(ulCookie);
      }
      if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_60945864>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_60945864>::GetImpl'::`2'::impl) )
      {
        if ( (int)CDefView::_LoadPersistedHistory((IUnknown *)this) < 0 )
        {
          if ( !*((_DWORD *)this + 378) )
            CDefView::_SelectFromPreviousView(this, a3);
          if ( CDefView::IsSearchResultsFolder(this) )
          {
            Variant = wil::details::FeatureImpl<__WilFeatureTraits_Feature_60945864>::__private_GetVariant(&`wil::Feature<__WilFeatureTraits_Feature_60945864>::GetImpl'::`2'::impl);
            if ( Variant != 1 )
            {
              switch ( Variant )
              {
                case 2:
                  v45 = &unk_180742E38;
                  goto LABEL_58;
                case 3:
                  v45 = &unk_180742E68;
                  goto LABEL_58;
                case 4:
                  v45 = &unk_180742EA0;
                  v25 = 3;
LABEL_58:
                  ppvOut = 0LL;
                  if ( (int)CreateSortColumnArray(0LL, v45, v25, &GUID_6dfc60fb_f2e9_459b_beb5_288f1a7c7d54, &ppvOut) >= 0 )
                    (*(void (__fastcall **)(_QWORD, void *))(**((_QWORD **)this + 173) + 88LL))(
                      *((_QWORD *)this + 173),
                      ppvOut);
                  wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>(&ppvOut);
                  goto LABEL_64;
              }
            }
            v45 = &unk_180742E20;
            v25 = 1;
            goto LABEL_58;
          }
        }
      }
      else if ( (int)CDefView::_LoadPersistedHistory((IUnknown *)this) < 0 && !*((_DWORD *)this + 378) )
      {
        CDefView::_SelectFromPreviousView(this, a3);
      }
LABEL_64:
      if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_62039392>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_62039392>::GetImpl'::`2'::impl)
        || !*((_QWORD *)this + 101)
        || !CDefView::IsSearchResultsFolder(this) )
      {
LABEL_74:
        if ( (unsigned int)CDefView::_IsCollectionProvider(this) )
        {
          InitialCollection = (int)v66;
        }
        else
        {
          v48 = ~(unsigned __int8)((unsigned int)CDefView::_GetViewFlags(this) >> 5) & 0x40 | 0x10;
          if ( (a4 & 1) == 0 )
            v48 |= 8u;
          if ( (a4 & 8) == 0 )
            v48 |= 1u;
          InitialCollection = CDefView::_CreateInitialCollection(this, v48);
          if ( InitialCollection < 0 )
          {
            CDefView::_DestroyView(this, 1);
          }
          else
          {
            (*(void (__fastcall **)(_QWORD, _QWORD, GUID *, char *))(**((_QWORD **)this + 78) + 64LL))(
              *((_QWORD *)this + 78),
              *((_QWORD *)this + 89),
              &GUID_00000122_0000_0000_c000_000000000046,
              (char *)this + 800);
            if ( (*((_DWORD *)this + 222) & 0x10000000) == 0 )
            {
              v66 = 0LL;
              if ( IUnknown_QueryService(
                     *((IUnknown **)this + 18),
                     (const GUID *const)&SID_SNoViewDropTarget,
                     &GUID_00000000_0000_0000_c000_000000000046,
                     &v66) < 0 )
              {
                v50 = (HWND)*((_QWORD *)this + 91);
                if ( v50 )
                  v51 = RegisterDragDrop(v50, (LPDROPTARGET)this + 8) >= 0;
                else
                  v51 = 0;
                *((_DWORD *)this + 222) &= ~0x200u;
                *((_DWORD *)this + 222) |= v51 << 9;
              }
              wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v66);
            }
            PostMessageW(*((HWND *)this + 90), 0x4A5u, 0LL, 0LL);
            v52 = (CBaseShellFolderViewCB *)*((_QWORD *)this + 116);
            if ( v52 )
            {
              v53 = *(__int64 (__fastcall **)(CBaseShellFolderViewCB *__hidden, unsigned int, unsigned __int64, __int64))(*(_QWORD *)v52 + 24LL);
              v54 = v53 == CBaseShellFolderViewCB::MessageSFVCB
                  ? CBaseShellFolderViewCB::MessageSFVCB(v52, 0x14u, 0LL, 0LL)
                  : ((__int64 (__fastcall *)(CBaseShellFolderViewCB *, __int64, _QWORD))v53)(v52, 20LL, 0LL);
              if ( v54 >= 0 )
                CDefView::_AddCopyHook(this);
            }
            v55 = (const struct _GUID *)*((_QWORD *)this + 18);
            if ( v55 || (v55 = (const struct _GUID *)*((_QWORD *)this + 80)) != 0LL )
            {
              *((_QWORD *)this + 179) = v55;
              (*(void (__fastcall **)(const struct _GUID *))(*(_QWORD *)&v55->Data1 + 8LL))(v55);
              if ( !*((_DWORD *)this + 251) )
                IUnknown_ProfferService(
                  *((_QWORD *)this + 179),
                  &IID_IFolderView,
                  (char *)this + 200,
                  (char *)this + 1004);
              if ( !*((_DWORD *)this + 252) )
                IUnknown_ProfferService(
                  *((_QWORD *)this + 179),
                  &IID_INewMenuClient,
                  (char *)this + 200,
                  (char *)this + 1008);
              if ( !*((_DWORD *)this + 253) )
                IUnknown_ProfferService(
                  *((_QWORD *)this + 179),
                  &GUID_831d1dff_7f57_4720_87e4_cb57d6214428,
                  (char *)this + 200,
                  (char *)this + 1012);
            }
            if ( (*((_DWORD *)this + 222) & 0x10000000) == 0 && (a4 & 0x10) == 0 )
              GetUIThreadThumbnailCache(v55, (void **)this + 177);
          }
        }
        goto LABEL_108;
      }
      ppvOut = 0LL;
      if ( SHGetViewStatePropertyBag(
             *((LPCITEMIDLIST *)this + 101),
             L"Shell",
             5u,
             &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
             &ppvOut) >= 0 )
      {
        value = 0;
        v46 = PSPropertyBag_ReadDWORD((IPropertyBag *)ppvOut, L"SearchContentViewFirstUseApplied", &value);
        if ( v46 == -2147024894 )
          goto LABEL_71;
        if ( v46 < 0 )
        {
          wil::details::in1diag3::Log_Hr(
            retaddr,
            (void *)0x2714,
            (unsigned int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
            (const char *)(unsigned int)v46,
            X);
        }
        else if ( !value )
        {
LABEL_71:
          (*(void (__fastcall **)(_QWORD, __int64, __int64))(**((_QWORD **)this + 173) + 56LL))(
            *((_QWORD *)this + 173),
            5LL,
            0xFFFFFFFFLL);
          v47 = PSPropertyBag_WriteDWORD((IPropertyBag *)ppvOut, L"SearchContentViewFirstUseApplied", 1u);
          if ( v47 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x271A,
              (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
              (const char *)(unsigned int)v47);
        }
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppvOut);
      goto LABEL_74;
    }
  }
  InitialCollection = -2147467259;
LABEL_108:
  if ( v67 )
    (*(void (__fastcall **)(void *))(*(_QWORD *)v67 + 16LL))(v67);
  if ( v58 )
  {
    (*(void (__fastcall **)(CSafeServiceSite *, _QWORD))(*(_QWORD *)v58 + 40LL))(v58, 0LL);
  }
  else
  {
    SetCursor(hCursor);
    hCursor = 0LL;
  }
  Microsoft::WRL::ComPtr<IWaitCursorManager>::InternalRelease(&v58);
  TrackOperation(this, L"CreateViewWindow", 0LL, 1LL);
  return (unsigned int)InitialCollection;
}
