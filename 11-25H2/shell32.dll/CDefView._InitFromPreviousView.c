/*
 * XREFs of ?_InitFromPreviousView@CDefView@@AEAAXPEAUIShellView@@@Z
 * Callers:
 *     ?CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVIEWMODE@@PEBU_GUID@@PEBUtagRECT@@PEAPEAUHWND__@@@Z
 * Callees:
 *     ??1?$CComPtr@UISortColumnArray@@@ATL@@QEAA@XZ
 *     ??1?$com_ptr_t@UICustomCollection3@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60945864@@@details@wil@@QEAA_NXZ
 *     ?IsSearchResultsFolder@CDefView@@QEAA_NXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=6
void __fastcall CDefView::_InitFromPreviousView(CDefView *this, IUnknown *punk)
{
  __int64 v4; // rax
  _EVENT_DATA_DESCRIPTOR v5; // [rsp+20h] [rbp-40h] BYREF
  void *ppvOut; // [rsp+30h] [rbp-30h] BYREF
  __int64 v7; // [rsp+38h] [rbp-28h] BYREF
  __int128 v8; // [rsp+40h] [rbp-20h] BYREF
  int v9; // [rsp+50h] [rbp-10h]

  if ( punk && !*((_DWORD *)this + 378) )
  {
    v7 = 0LL;
    if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))punk->lpVtbl->QueryInterface)(
           punk,
           &GUID_61b0df1c_3051_427d_bbcd_4e72db183be5,
           &v7) >= 0 )
    {
      v5.Size = 0;
      if ( (*(int (__fastcall **)(__int64, ULONG *))(*(_QWORD *)v7 + 24LL))(v7, &v5.Size) >= 0 )
      {
        ppvOut = 0LL;
        if ( IUnknown_QueryService(
               punk,
               (const GUID *const)&SID_ViewSettings,
               &GUID_782e7a6e_99a8_46e8_bb94_896ede4f22e2,
               &ppvOut) >= 0 )
        {
          if ( (v5.Size & 2) != 0 )
          {
            if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_60945864>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60945864>::GetImpl'::`2'::impl) )
            {
              if ( !CDefView::IsSearchResultsFolder(this) )
              {
                v5.Ptr = 0LL;
                v4 = *(_QWORD *)ppvOut;
                v5.Ptr = 0LL;
                if ( (*(int (__fastcall **)(void *, GUID *, _EVENT_DATA_DESCRIPTOR *))(v4 + 80))(
                       ppvOut,
                       &GUID_6dfc60fb_f2e9_459b_beb5_288f1a7c7d54,
                       &v5) >= 0 )
                {
                  (*(void (__fastcall **)(_QWORD, ULONGLONG))(**((_QWORD **)this + 173) + 88LL))(
                    *((_QWORD *)this + 173),
                    v5.Ptr);
                }
                wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>(&v5);
              }
            }
            else
            {
              v5.Ptr = 0LL;
              if ( (*(int (__fastcall **)(void *, GUID *, _EVENT_DATA_DESCRIPTOR *))(*(_QWORD *)ppvOut + 80LL))(
                     ppvOut,
                     &GUID_6dfc60fb_f2e9_459b_beb5_288f1a7c7d54,
                     &v5) >= 0 )
              {
                (*(void (__fastcall **)(_QWORD, ULONGLONG))(**((_QWORD **)this + 173) + 88LL))(
                  *((_QWORD *)this + 173),
                  v5.Ptr);
              }
              ATL::CComPtr<ISortColumnArray>::~CComPtr<ISortColumnArray>((CEnumExplorerCommandOverDPA **)&v5);
            }
          }
          if ( (v5.Size & 1) != 0 )
          {
            LODWORD(v5.Ptr) = 0;
            v8 = 0LL;
            v9 = 0;
            if ( (*(int (__fastcall **)(void *, __int128 *, _EVENT_DATA_DESCRIPTOR *))(*(_QWORD *)ppvOut + 24LL))(
                   ppvOut,
                   &v8,
                   &v5) >= 0 )
            {
              (*(void (__fastcall **)(_QWORD, __int128 *, _QWORD))(**((_QWORD **)this + 173) + 32LL))(
                *((_QWORD *)this + 173),
                &v8,
                LODWORD(v5.Ptr));
            }
          }
        }
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppvOut);
      }
    }
    if ( v7 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
  }
}
