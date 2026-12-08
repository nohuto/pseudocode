/*
 * XREFs of ?CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVIEWMODE@@PEBU_GUID@@PEBUtagRECT@@PEAPEAUHWND__@@@Z
 * Callers:
 *     ?CreateViewWindow2@CDefView@@UEAAJPEAU_SV2CVW2_PARAMS@@@Z
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z
 *     ??0CAutoWaitCursor@@QEAA@PEAUIUnknown@@@Z
 *     ??1?$com_ptr_t@UICustomCollection3@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?__private_GetVariant@?$FeatureImpl@U__WilFeatureTraits_Feature_60945864@@@details@wil@@QEAA?AW4Variant_60945864@@W4VariantReportingKind@3@_N@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60945864@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62039392@@@details@wil@@QEAA_NXZ
 *     ?_AddCopyHook@CDefView@@AEAAXXZ
 *     ?_ApplySettings@CDefView@@AEAAXHH@Z
 *     ?_CreateInitialCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z
 *     ?_DestroyView@CDefView@@AEAAJH@Z
 *     ?_GetViewFlags@CDefView@@AEAA?AW4BROWSER_VIEW_FLAGS@@XZ
 *     ?_InitFromPreviousView@CDefView@@AEAAXPEAUIShellView@@@Z
 *     ?_IsCollectionProvider@CDefView@@AEAAHXZ
 *     ?_LoadPersistedHistory@CDefView@@AEAAJXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_RegisterWindow@CDefView@@AEAAXXZ
 *     ?_SelectFromPreviousView@CDefView@@AEAAJPEAUIShellView@@@Z
 *     ?GetStackedKeyFromIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@PEAU_tagpropertykey@@@Z
 *     ?GetUIThreadThumbnailCache@@YAJAEBU_GUID@@PEAPEAX@Z
 *     ?InternalRelease@?$ComPtr@UIWaitCursorManager@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsSearchResultsFolder@CDefView@@QEAA_NXZ
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     ?LogicalViewModeFromViewMode@@YA?AW4FOLDERLOGICALVIEWMODE@@W4FOLDERVIEWMODE@@@Z
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z
 *     ?TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DelayLoadCC
 *     IsEqualGUID
 *     SHActivateContext
 *     SHDeactivateContext
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CDefView::CreateViewWindow3(
        CDefView *this,
        struct IShellBrowser *a2,
        struct IShellView *a3,
        char a4,
        enum FOLDERFLAGS a5,
        enum FOLDERFLAGS a6,
        FOLDERVIEWMODE a7,
        struct _GUID *a8,
        const struct tagRECT *a9,
        HWND *a10)
{
  struct IUnknown *v13; // rcx
  __int64 (__fastcall *v14)(struct IUnknown *, __int64, struct _GUID *, unsigned __int16 **); // rdx
  __int64 (__fastcall *QueryInterface)(struct IUnknown *, __int64, struct _GUID *, unsigned __int16 **); // rax
  int v16; // eax
  unsigned __int16 ***v18; // r13
  struct IUnknown *v19; // rcx
  HRESULT (__stdcall *v20)(IUnknown *, const IID *const, void **); // rax
  unsigned __int16 **v21; // r9
  IUnknown *v22; // rcx
  struct IUnknown *v23; // rcx
  HRESULT (__stdcall *v24)(IUnknown *, const IID *const, void **); // rax
  unsigned int v25; // esi
  enum FOLDERVIEWMODE v26; // ecx
  unsigned int v27; // eax
  void (__fastcall *v28)(__int64, _QWORD, __int64); // r9
  __int64 v29; // r10
  CDefView *v30; // rcx
  HWND hWndParent; // r13
  int nHeight; // ebx
  int nWidth; // r14d
  DWORD v34; // r12d
  HWND Window; // rbx
  struct _GUID *v36; // r8
  struct IUnknown *v37; // rcx
  HRESULT (__stdcall *v38)(IUnknown *, const IID *const, void **); // rax
  int (__fastcall ***v39)(_QWORD, GUID *, HINSTANCE *); // rcx
  struct IUnknown *v40; // rcx
  HRESULT (__stdcall *v41)(IUnknown *, const IID *const, void **); // rax
  unsigned __int16 **v42; // r9
  int v43; // eax
  unsigned __int8 Variant; // al
  void *v45; // rdx
  HRESULT v46; // eax
  HRESULT v47; // eax
  __int16 v48; // ax
  int InitialCollection; // ebx
  HWND v50; // rcx
  int v51; // eax
  struct IUnknown *v52; // rcx
  __int64 (__fastcall *v53)(struct IUnknown *, __int64, struct _GUID *, unsigned __int16 **); // rax
  int v54; // eax
  const struct _GUID *v55; // rcx
  CSafeServiceSite *v57; // [rsp+68h] [rbp-51h] BYREF
  HCURSOR hCursor; // [rsp+70h] [rbp-49h]
  HWND *v59; // [rsp+78h] [rbp-41h]
  ULONG_PTR ulCookie; // [rsp+80h] [rbp-39h] BYREF
  HINSTANCE hInstance; // [rsp+88h] [rbp-31h] BYREF
  DWORD value; // [rsp+90h] [rbp-29h] BYREF
  _EVENT_DATA_DESCRIPTOR ppvOut; // [rsp+98h] [rbp-21h] BYREF
  void *v64; // [rsp+A8h] [rbp-11h] BYREF
  void *v65; // [rsp+B0h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+3Fh]

  v59 = a10;
  *a10 = 0LL;
  *((_DWORD *)this + 365) = GetCurrentThreadId();
  if ( *((_QWORD *)this + 90) || !a2 )
  {
    return 2147549183LL;
  }
  IUnknown_SetSite(*((IUnknown **)this + 116), (IUnknown *)this);
  IUnknown_SetSite(*((IUnknown **)this + 173), (IUnknown *)this);
  ppvOut.Size = 0;
  v13 = (struct IUnknown *)*((_QWORD *)this + 116);
  v14 = CBaseShellFolderViewCB::MessageSFVCB;
  if ( v13 )
  {
    QueryInterface = (__int64 (__fastcall *)(struct IUnknown *, __int64, struct _GUID *, unsigned __int16 **))v13->lpVtbl[1].QueryInterface;
    v16 = QueryInterface == CBaseShellFolderViewCB::MessageSFVCB
        ? CBaseShellFolderViewCB::MessageSFVCB(v13, 100LL, 0LL, (unsigned __int16 **)&ppvOut.Size)
        : QueryInterface(v13, 100LL, 0LL, (unsigned __int16 **)&ppvOut.Size);
    if ( v16 >= 0 && ppvOut.Size )
    {
      return 2147942405LL;
    }
  }
  *((_QWORD *)this + 80) = a2;
  ((void (__fastcall *)(struct IShellBrowser *, __int64 (__fastcall *)(struct IUnknown *, __int64, struct _GUID *, unsigned __int16 **)))a2->lpVtbl->AddRef)(
    a2,
    v14);
  v18 = (unsigned __int16 ***)((char *)this + 712);
  (*(void (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 80) + 24LL))(*((_QWORD *)this + 80), (char *)this + 712);
  v19 = (struct IUnknown *)*((_QWORD *)this + 116);
  if ( v19 )
  {
    v20 = v19->lpVtbl[1].QueryInterface;
    v21 = *v18;
    if ( (char *)v20 == (char *)CBaseShellFolderViewCB::MessageSFVCB )
    {
      CBaseShellFolderViewCB::MessageSFVCB(v19, 46LL, 0LL, v21);
    }
    else
    {
      ((void (__fastcall *)(struct IUnknown *, __int64, _QWORD, unsigned __int16 **))v20)(v19, 46LL, 0LL, v21);
    }
  }
  LODWORD(v64) = 0;
  CAutoWaitCursor::CAutoWaitCursor((CAutoWaitCursor *)&v57, *((struct IUnknown **)this + 80));
  SafeRelease<IViewSettings>((IUnknown *)this + 171);
  IUnknown_QueryService(
    *((IUnknown **)this + 80),
    &IID_ITrackEvents,
    &GUID_f002a70d_e74b_4721_9243_5704338cfc2f,
    (void **)this + 171);
  TrackOperation((IUnknown *)this, L"CreateViewWindow", 0, 0);
  v22 = (IUnknown *)*((_QWORD *)this + 80);
  *((_DWORD *)this + 310) = 0;
  ppvOut.Ptr = 0LL;
  if ( IUnknown_QueryService(
         v22,
         &IID_IBrowserProgressAggregator,
         &GUID_18140cbd_aa23_4384_a38d_6a8d3e2be505,
         (void **)&ppvOut) >= 0 )
  {
    (*(void (__fastcall **)(ULONGLONG, char *))(*(_QWORD *)ppvOut.Ptr + 24LL))(ppvOut.Ptr, (char *)this + 1240);
    (*(void (__fastcall **)(ULONGLONG))(*(_QWORD *)ppvOut.Ptr + 16LL))(ppvOut.Ptr);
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
  v65 = 0LL;
  *((_DWORD *)this + 378) = IUnknown_QueryService(
                              *((IUnknown **)this + 18),
                              (const GUID *const)&SID_TouchViewController,
                              &GUID_00000000_0000_0000_c000_000000000046,
                              &v65) == 0;
  *((_DWORD *)this + 362) |= a5;
  CDefView::_ApplySettings(this, 0, 0);
  v23 = (struct IUnknown *)*((_QWORD *)this + 116);
  if ( v23 )
  {
    v24 = v23->lpVtbl[1].QueryInterface;
    if ( (char *)v24 == (char *)CBaseShellFolderViewCB::MessageSFVCB )
    {
      CBaseShellFolderViewCB::MessageSFVCB(v23, 99LL, 0LL, (unsigned __int16 **)a3);
    }
    else
    {
      ((void (__fastcall *)(struct IUnknown *, __int64, _QWORD, struct IShellView *))v24)(v23, 99LL, 0LL, a3);
    }
  }
  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 173) + 72LL))(
    *((_QWORD *)this + 173),
    (unsigned int)a5,
    (unsigned int)a6);
  *((_DWORD *)this + 222) = *((_DWORD *)this + 222) & 0xEFFFFFFF | (((unsigned __int8)a6 & (unsigned __int8)a5 & 0x20) << 23);
  v25 = 2;
  if ( (a4 & 2) != 0 )
  {
    if ( !a8 || IsEqualGUID(a8, &VID_DefaultView) )
    {
      v26 = a7;
      if ( (unsigned int)(a7 - 1) <= 7 )
      {
        goto LABEL_26;
      }
    }
    else
    {
      value = 0;
      if ( (int)ViewModeFromSVID((__int64)a8, (__int64)&value) >= 0 )
      {
        v26 = value;
LABEL_26:
        v27 = LogicalViewModeFromViewMode(v26);
        v28(v29, v27, 0xFFFFFFFFLL);
      }
    }
  }
  CDefView::_InitFromPreviousView(this, (IUnknown *)a3);
  GetStackedKeyFromIDList(0LL, *((struct IShellFolder **)this + 78), (struct _tagpropertykey *)((char *)this + 1024));
  *((_DWORD *)this + 360) = *((_QWORD *)this + 79) != 0LL;
  CDefView::_RegisterWindow(v30);
  hInstance = g_hinst;
  hWndParent = (HWND)*v18;
  value = a9->top;
  nHeight = a9->bottom - value;
  LODWORD(ppvOut.Ptr) = a9->left;
  nWidth = a9->right - LODWORD(ppvOut.Ptr);
  v34 = GetWindowLongW(hWndParent, -20) & 0x400000;
  ulCookie = 0LL;
  if ( SHActivateContext(&ulCookie) )
  {
    if ( g_hActCtx != (HANDLE)-3LL )
    {
      DelayLoadCC();
    }
    Window = CreateWindowExW(
               v34,
               L"SHELLDLL_DefView",
               0LL,
               0x46010000u,
               ppvOut.Ptr,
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
      *v59 = (HWND)*((_QWORD *)this + 90);
      v36 = (struct _GUID *)*((_QWORD *)this + 90);
      v37 = (struct IUnknown *)*((_QWORD *)this + 116);
      if ( v37 )
      {
        v38 = v37->lpVtbl[1].QueryInterface;
        if ( (char *)v38 == (char *)CBaseShellFolderViewCB::MessageSFVCB )
        {
          CBaseShellFolderViewCB::MessageSFVCB(v37, 15LL, v36, 0LL);
        }
        else
        {
          ((void (__fastcall *)(struct IUnknown *, __int64, struct _GUID *, _QWORD))v38)(v37, 15LL, v36, 0LL);
        }
      }
      hInstance = 0LL;
      v39 = (int (__fastcall ***)(_QWORD, GUID *, HINSTANCE *))*((_QWORD *)this + 80);
      if ( v39 && (**v39)(v39, &GUID_2f7325e3_dd2c_4f75_b966_9bed1737491c, &hInstance) >= 0 )
      {
        (*(void (__fastcall **)(HINSTANCE, _QWORD))(*(_QWORD *)hInstance + 24LL))(hInstance, *((_QWORD *)this + 90));
        (*(void (__fastcall **)(HINSTANCE))(*(_QWORD *)hInstance + 16LL))(hInstance);
      }
      v40 = (struct IUnknown *)*((_QWORD *)this + 116);
      if ( v40 )
      {
        v41 = v40->lpVtbl[1].QueryInterface;
        v42 = (unsigned __int16 **)((char *)this + 504);
        if ( (char *)v41 == (char *)CBaseShellFolderViewCB::MessageSFVCB )
        {
          v43 = CBaseShellFolderViewCB::MessageSFVCB(v40, 94LL, 0LL, v42);
        }
        else
        {
          v43 = ((__int64 (__fastcall *)(struct IUnknown *, __int64, _QWORD, unsigned __int16 **))v41)(
                  v40,
                  94LL,
                  0LL,
                  v42);
        }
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
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_60945864>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60945864>::GetImpl'::`2'::impl) )
      {
        if ( (int)CDefView::_LoadPersistedHistory((IUnknown *)this) < 0 )
        {
          if ( !*((_DWORD *)this + 378) )
          {
            CDefView::_SelectFromPreviousView((LPITEMIDLIST *)this, (IUnknown *)a3);
          }
          if ( CDefView::IsSearchResultsFolder(this) )
          {
            Variant = wil::details::FeatureImpl<__WilFeatureTraits_Feature_60945864>::__private_GetVariant((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60945864>::GetImpl'::`2'::impl);
            if ( Variant != 1 )
            {
              switch ( Variant )
              {
                case 2u:
                  v45 = &unk_18075DF58;
                  goto LABEL_58;
                case 3u:
                  v45 = &unk_18075DF88;
                  goto LABEL_58;
                case 4u:
                  v45 = &unk_18075DFC0;
                  v25 = 3;
LABEL_58:
                  ppvOut.Ptr = 0LL;
                  if ( (int)CreateSortColumnArray(
                              0LL,
                              (__int64)v45,
                              v25,
                              (__int64)&GUID_6dfc60fb_f2e9_459b_beb5_288f1a7c7d54,
                              (__int64)&ppvOut) >= 0 )
                  {
                    (*(void (__fastcall **)(_QWORD, ULONGLONG))(**((_QWORD **)this + 173) + 88LL))(
                      *((_QWORD *)this + 173),
                      ppvOut.Ptr);
                  }
                  wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>(&ppvOut);
                  goto LABEL_64;
              }
            }
            v45 = &unk_18075DF40;
            v25 = 1;
            goto LABEL_58;
          }
        }
      }
      else if ( (int)CDefView::_LoadPersistedHistory((IUnknown *)this) < 0 && !*((_DWORD *)this + 378) )
      {
        CDefView::_SelectFromPreviousView((LPITEMIDLIST *)this, (IUnknown *)a3);
      }
LABEL_64:
      if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_62039392>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_62039392>::GetImpl'::`2'::impl)
        || !*((_QWORD *)this + 101)
        || !CDefView::IsSearchResultsFolder(this) )
      {
LABEL_74:
        if ( (unsigned int)CDefView::_IsCollectionProvider(this) )
        {
          InitialCollection = (int)v64;
        }
        else
        {
          v48 = ~(unsigned __int8)((unsigned int)CDefView::_GetViewFlags((__int64)this) >> 5) & 0x40 | 0x10;
          if ( (a4 & 1) == 0 )
          {
            v48 |= 8u;
          }
          if ( (a4 & 8) == 0 )
          {
            v48 |= 1u;
          }
          InitialCollection = CDefView::_CreateInitialCollection((__int64)this, v48);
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
              v64 = 0LL;
              if ( IUnknown_QueryService(
                     *((IUnknown **)this + 18),
                     (const GUID *const)&SID_SNoViewDropTarget,
                     &GUID_00000000_0000_0000_c000_000000000046,
                     &v64) < 0 )
              {
                v50 = (HWND)*((_QWORD *)this + 91);
                if ( v50 )
                {
                  v51 = RegisterDragDrop(v50, (LPDROPTARGET)this + 8) >= 0;
                }
                else
                {
                  v51 = 0;
                }
                *((_DWORD *)this + 222) &= ~0x200u;
                *((_DWORD *)this + 222) |= v51 << 9;
              }
              wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v64);
            }
            PostMessageW(*((HWND *)this + 90), 0x4A5u, 0LL, 0LL);
            v52 = (struct IUnknown *)*((_QWORD *)this + 116);
            if ( v52 )
            {
              v53 = (__int64 (__fastcall *)(struct IUnknown *, __int64, struct _GUID *, unsigned __int16 **))v52->lpVtbl[1].QueryInterface;
              v54 = v53 == CBaseShellFolderViewCB::MessageSFVCB
                  ? CBaseShellFolderViewCB::MessageSFVCB(v52, 20LL, 0LL, 0LL)
                  : ((__int64 (__fastcall *)(struct IUnknown *, __int64, _QWORD))v53)(v52, 20LL, 0LL);
              if ( v54 >= 0 )
              {
                CDefView::_AddCopyHook(this);
              }
            }
            v55 = (const struct _GUID *)*((_QWORD *)this + 18);
            if ( v55 || (v55 = (const struct _GUID *)*((_QWORD *)this + 80)) != 0LL )
            {
              *((_QWORD *)this + 179) = v55;
              (*(void (__fastcall **)(const struct _GUID *))(*(_QWORD *)&v55->Data1 + 8LL))(v55);
              if ( !*((_DWORD *)this + 251) )
              {
                IUnknown_ProfferService(*((_QWORD *)this + 179), (__int64)&IID_IFolderView, (__int64)this + 200);
              }
              if ( !*((_DWORD *)this + 252) )
              {
                IUnknown_ProfferService(*((_QWORD *)this + 179), (__int64)&IID_INewMenuClient, (__int64)this + 200);
              }
              if ( !*((_DWORD *)this + 253) )
              {
                IUnknown_ProfferService(
                  *((_QWORD *)this + 179),
                  (__int64)&GUID_831d1dff_7f57_4720_87e4_cb57d6214428,
                  (__int64)this + 200);
              }
            }
            if ( (*((_DWORD *)this + 222) & 0x10000000) == 0 && (a4 & 0x10) == 0 )
            {
              GetUIThreadThumbnailCache(v55, (void **)this + 177);
            }
          }
        }
        goto LABEL_108;
      }
      ppvOut.Ptr = 0LL;
      if ( SHGetViewStatePropertyBag(
             *((LPCITEMIDLIST *)this + 101),
             L"Shell",
             5u,
             &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
             (void **)&ppvOut) >= 0 )
      {
        value = 0;
        v46 = PSPropertyBag_ReadDWORD((IPropertyBag *)ppvOut.Ptr, L"SearchContentViewFirstUseApplied", &value);
        if ( v46 == -2147024894 )
        {
          goto LABEL_71;
        }
        if ( v46 < 0 )
        {
          wil::details::in1diag3::Log_Hr(
            retaddr,
            10070LL,
            (__int64)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
            (const char *)(unsigned int)v46);
        }
        else if ( !value )
        {
LABEL_71:
          (*(void (__fastcall **)(_QWORD, __int64, __int64))(**((_QWORD **)this + 173) + 56LL))(
            *((_QWORD *)this + 173),
            5LL,
            0xFFFFFFFFLL);
          v47 = PSPropertyBag_WriteDWORD((IPropertyBag *)ppvOut.Ptr, L"SearchContentViewFirstUseApplied", 1u);
          if ( v47 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              10076LL,
              (__int64)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
              (const char *)(unsigned int)v47);
          }
        }
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppvOut);
      goto LABEL_74;
    }
  }
  InitialCollection = -2147467259;
LABEL_108:
  if ( v65 )
  {
    (*(void (__fastcall **)(void *))(*(_QWORD *)v65 + 16LL))(v65);
  }
  if ( v57 )
  {
    (*(void (__fastcall **)(CSafeServiceSite *, _QWORD))(*(_QWORD *)v57 + 40LL))(v57, 0LL);
  }
  else
  {
    SetCursor(hCursor);
    hCursor = 0LL;
  }
  Microsoft::WRL::ComPtr<IWaitCursorManager>::InternalRelease(&v57);
  TrackOperation((IUnknown *)this, L"CreateViewWindow", 0, 1u);
  return (unsigned int)InitialCollection;
}
