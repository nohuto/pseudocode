/*
 * XREFs of ?SetInfo@CPreviewTitleAreaWorkItem@@QEAAJPEAVCPreviewTitleAreaInner@@PEBGPEAUIPropertyStoreCache@@PEAUIShellItemArray@@KKPEAUIUnknown@@@Z @ 0x180353D54
 * Callers:
 *     ?_QueueUpExtractionWorkItem@CPreviewTitleAreaInner@@AEAAJPEAUIShellItemArray@@KK@Z @ 0x180355068 (-_QueueUpExtractionWorkItem@CPreviewTitleAreaInner@@AEAAJPEAUIShellItemArray@@KK@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x1800A6AD0 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     ?IUnknown_GetCurrentBrowserProgressSession@@YAJPEAUIUnknown@@PEAK@Z @ 0x18018A0AC (-IUnknown_GetCurrentBrowserProgressSession@@YAJPEAUIUnknown@@PEAK@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPreviewTitleAreaWorkItem::SetInfo(
        CPreviewTitleAreaWorkItem *this,
        struct CPreviewTitleAreaInner *a2,
        const unsigned __int16 *a3,
        struct IUnknown *a4,
        IUnknown *a5,
        unsigned int a6,
        unsigned int a7,
        struct IUnknown *punk)
{
  int CurrentBrowserProgressSession; // edi
  __int64 v13; // rcx
  IUnknown *v15; // [rsp+30h] [rbp-58h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-50h] BYREF

  CurrentBrowserProgressSession = IUnknown_GetCurrentBrowserProgressSession(punk, (unsigned int *)this + 38);
  if ( CurrentBrowserProgressSession >= 0 )
  {
    CurrentBrowserProgressSession = SHStrDupW(a3, (LPWSTR *)this + 16);
    if ( CurrentBrowserProgressSession >= 0 )
    {
      CurrentBrowserProgressSession = PSCreatePropertyKeyStore(
                                        0LL,
                                        0LL,
                                        &GUID_75bd59aa_f23b_4963_aba4_0b355752a91b,
                                        (char *)this + 96);
      if ( CurrentBrowserProgressSession >= 0 )
      {
        if ( !a4
          || (CurrentBrowserProgressSession = CMarshaledInterface::Marshal(
                                                (__int64 *)this + 8,
                                                &GUID_3017056d_9a91_4e90_937d_746c72abbf4f,
                                                a4,
                                                1),
              CurrentBrowserProgressSession >= 0) )
        {
          ppvOut = 0LL;
          CurrentBrowserProgressSession = IUnknown_QueryService(
                                            punk,
                                            &IID_IFolderView,
                                            &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce,
                                            &ppvOut);
          if ( CurrentBrowserProgressSession >= 0 )
          {
            if ( !a5
              || (CurrentBrowserProgressSession = CMarshaledInterface::Marshal(
                                                    (__int64 *)this + 9,
                                                    &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                                                    a5,
                                                    1),
                  CurrentBrowserProgressSession >= 0) )
            {
              IUnknown_Set((IUnknown **)this + 20, a5);
              *((_DWORD *)this + 42) = a6;
              *((_DWORD *)this + 43) = a7;
              *((_QWORD *)this + 17) = a2;
              v15 = 0LL;
              CurrentBrowserProgressSession = (*(__int64 (__fastcall **)(void *, GUID *, IUnknown **))(*(_QWORD *)ppvOut + 40LL))(
                                                ppvOut,
                                                &GUID_000214e6_0000_0000_c000_000000000046,
                                                &v15);
              if ( CurrentBrowserProgressSession >= 0 )
              {
                CurrentBrowserProgressSession = SHGetIDListFromObject(v15, (LPITEMIDLIST *)this + 18);
                if ( CurrentBrowserProgressSession >= 0 )
                {
                  IUnknown_QueryService(
                    punk,
                    &IID_ITrackEvents,
                    &GUID_f002a70d_e74b_4721_9243_5704338cfc2f,
                    (void **)this + 13);
                  v13 = *((_QWORD *)this + 13);
                  if ( v13 )
                    CurrentBrowserProgressSession = (*(__int64 (__fastcall **)(__int64, const wchar_t *, _QWORD, _QWORD))(*(_QWORD *)v13 + 24LL))(
                                                      v13,
                                                      L"PreviewTitleAreaWorkItem",
                                                      0LL,
                                                      0LL);
                }
              }
              wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v15);
            }
          }
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppvOut);
        }
      }
    }
  }
  return (unsigned int)CurrentBrowserProgressSession;
}
