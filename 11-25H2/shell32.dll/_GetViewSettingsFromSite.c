/*
 * XREFs of ?_GetViewSettingsFromSite@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?EnumSubCommands@?$CColumnListCommand@VCAddColumnCommand@@@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z
 *     ?EnumSubCommands@?$CColumnListCommand@VCSelectGroupByColumnCommand@@@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z
 *     ?EnumSubCommands@?$CColumnListCommand@VCSelectSortByColumnCommand@@@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z
 *     ?GetState@CAddColumnCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z
 *     ?GetState@CSelectGroupByColumnCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z
 *     ?GetState@CSortOrderCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z
 * Callees:
 *     ?QueryInterface@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CDUIViewFrame@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CNavigationSite@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryObject@CDefView@@UEAAJAEBU_GUID@@0PEAPEAX@Z
 *     ?QueryObject@CDUIViewFrame@@UEAAJAEBU_GUID@@0PEAPEAX@Z
 *     ?QueryObject@CNavigationSite@@UEAAJAEBU_GUID@@0PEAPEAX@Z
 *     ?Release@CDefView@@UEAAKXZ
 *     ?Release@CDefView@@WGA@EAAKXZ
 *     ?Release@CNavigationSite@@UEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall _GetViewSettingsFromSite(struct IUnknown *a1, const struct _GUID *a2, void **a3)
{
  HRESULT v4; // ebx
  CDefView *v5; // rcx
  __int64 (__fastcall *v6)(CDefView *, GUID *, CNavigationSite **); // rax
  HRESULT Interface; // eax
  __int64 (__fastcall *v8)(CNavigationSite *, SID *, GUID *, void **); // rax
  HRESULT Object; // eax
  void (*v10)(void); // rax
  CNavigationSite *v12; // [rsp+30h] [rbp-20h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-18h] BYREF

  ppvOut = 0LL;
  v4 = IUnknown_QueryService(a1, &IID_IFolderView, &GUID_00000000_0000_0000_c000_000000000046, &ppvOut);
  v5 = (CDefView *)ppvOut;
  if ( v4 >= 0 )
  {
    v4 = -2147467262;
    *a3 = 0LL;
    if ( v5 )
    {
      v12 = 0LL;
      v6 = **(__int64 (__fastcall ***)(CDefView *, GUID *, CNavigationSite **))v5;
      if ( (char *)v6 == (char *)CDefView::QueryInterface )
      {
        Interface = CDefView::QueryInterface(v5, &GUID_a6087428_3be3_4d73_b308_7c04a540bf1a, (void **)&v12);
      }
      else if ( (char *)v6 == (char *)CDUIViewFrame::QueryInterface )
      {
        Interface = CDUIViewFrame::QueryInterface(
                      (__int64)v5,
                      &GUID_a6087428_3be3_4d73_b308_7c04a540bf1a,
                      (void **)&v12);
      }
      else if ( (char *)v6 == (char *)CNavigationSite::QueryInterface )
      {
        Interface = CNavigationSite::QueryInterface(v5, &GUID_a6087428_3be3_4d73_b308_7c04a540bf1a, (void **)&v12);
      }
      else
      {
        Interface = v6(v5, &GUID_a6087428_3be3_4d73_b308_7c04a540bf1a, &v12);
      }
      v4 = Interface;
      if ( Interface >= 0 )
      {
        v8 = *(__int64 (__fastcall **)(CNavigationSite *, SID *, GUID *, void **))(*(_QWORD *)v12 + 24LL);
        if ( (char *)v8 == (char *)CDefView::QueryObject )
        {
          Object = CDefView::QueryObject(
                     (LPVOID *)v12,
                     (const struct _GUID *)&SID_ViewSettings,
                     &GUID_782e7a6e_99a8_46e8_bb94_896ede4f22e2,
                     a3);
        }
        else if ( (char *)v8 == (char *)CNavigationSite::QueryObject )
        {
          Object = CNavigationSite::QueryObject(
                     v12,
                     (const struct _GUID *)&SID_ViewSettings,
                     &GUID_782e7a6e_99a8_46e8_bb94_896ede4f22e2,
                     a3);
        }
        else if ( (char *)v8 == (char *)CDUIViewFrame::QueryObject )
        {
          Object = CDUIViewFrame::QueryObject(
                     (void **)v12,
                     (const struct _GUID *)&SID_ViewSettings,
                     &GUID_782e7a6e_99a8_46e8_bb94_896ede4f22e2,
                     a3);
        }
        else
        {
          Object = v8(v12, &SID_ViewSettings, &GUID_782e7a6e_99a8_46e8_bb94_896ede4f22e2, a3);
        }
        v4 = Object;
        v10 = *(void (**)(void))(*(_QWORD *)v12 + 16LL);
        if ( (char *)v10 == (char *)CDefView::Release )
        {
          CDefView::Release((__int64)v12);
        }
        else if ( (char *)v10 == (char *)CNavigationSite::Release )
        {
          CNavigationSite::Release(v12);
        }
        else if ( (char *)v10 == (char *)CDefView::Release )
        {
          CDefView::Release(v12);
        }
        else
        {
          v10();
        }
      }
      v5 = (CDefView *)ppvOut;
    }
  }
  if ( v5 )
  {
    (*(void (__fastcall **)(CDefView *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return (unsigned int)v4;
}
