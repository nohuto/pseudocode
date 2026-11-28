/*
 * XREFs of ?_GetViewSettingsFromSite@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180016958
 * Callers:
 *     ?GetState@CSortOrderCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x180013B00 (-GetState@CSortOrderCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     ?GetState@CSelectGroupByColumnCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x1800167E0 (-GetState@CSelectGroupByColumnCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     ?EnumSubCommands@?$CColumnListCommand@VCSelectSortByColumnCommand@@@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z @ 0x18006E4B0 (-EnumSubCommands@-$CColumnListCommand@VCSelectSortByColumnCommand@@@@UEAAJPEAPEAUIEnumExplorerCo.c)
 *     ?EnumSubCommands@?$CColumnListCommand@VCSelectGroupByColumnCommand@@@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z @ 0x18006E860 (-EnumSubCommands@-$CColumnListCommand@VCSelectGroupByColumnCommand@@@@UEAAJPEAPEAUIEnumExplorerC.c)
 *     ?EnumSubCommands@?$CColumnListCommand@VCAddColumnCommand@@@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z @ 0x180460D60 (-EnumSubCommands@-$CColumnListCommand@VCAddColumnCommand@@@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z.c)
 *     ?GetState@CAddColumnCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x180460F80 (-GetState@CAddColumnCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 * Callees:
 *     ?QueryInterface@CNavigationSite@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180017090 (-QueryInterface@CNavigationSite@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800170B0 (-QueryInterface@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryObject@CNavigationSite@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180017130 (-QueryObject@CNavigationSite@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?QueryObject@CDefView@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800171F0 (-QueryObject@CDefView@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?QueryObject@CDUIViewFrame@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180017470 (-QueryObject@CDUIViewFrame@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?Release@CDefView@@UEAAKXZ @ 0x180017570 (-Release@CDefView@@UEAAKXZ.c)
 *     ?Release@CNavigationSite@@UEAAKXZ @ 0x1800175B0 (-Release@CNavigationSite@@UEAAKXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?Release@CDefView@@WGA@EAAKXZ @ 0x1802ED6C0 (-Release@CDefView@@WGA@EAAKXZ.c)
 *     ?QueryInterface@CDUIViewFrame@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18042C2B0 (-QueryInterface@CDUIViewFrame@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall _GetViewSettingsFromSite(struct IUnknown *a1, const struct _GUID *a2, void **a3)
{
  HRESULT v4; // ebx
  CDefView *v5; // rcx
  int (*v6)(CDefView *__hidden, const struct _GUID *, void **); // rax
  int Interface; // eax
  int (*v8)(CDefView *__hidden, const struct _GUID *, const struct _GUID *, void **); // rax
  int Object; // eax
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
      v6 = **(int (***)(CDefView *__hidden, const struct _GUID *, void **))v5;
      if ( v6 == CDefView::QueryInterface )
      {
        Interface = CDefView::QueryInterface(v5, &GUID_a6087428_3be3_4d73_b308_7c04a540bf1a, (void **)&v12);
      }
      else if ( (char *)v6 == (char *)CDUIViewFrame::QueryInterface )
      {
        Interface = CDUIViewFrame::QueryInterface(v5, &GUID_a6087428_3be3_4d73_b308_7c04a540bf1a, &v12);
      }
      else if ( (char *)v6 == (char *)CNavigationSite::QueryInterface )
      {
        Interface = CNavigationSite::QueryInterface(v5, &GUID_a6087428_3be3_4d73_b308_7c04a540bf1a, (void **)&v12);
      }
      else
      {
        Interface = ((__int64 (__fastcall *)(CDefView *, GUID *, CNavigationSite **))v6)(
                      v5,
                      &GUID_a6087428_3be3_4d73_b308_7c04a540bf1a,
                      &v12);
      }
      v4 = Interface;
      if ( Interface >= 0 )
      {
        v8 = *(int (**)(CDefView *__hidden, const struct _GUID *, const struct _GUID *, void **))(*(_QWORD *)v12 + 24LL);
        if ( v8 == CDefView::QueryObject )
        {
          Object = CDefView::QueryObject(
                     v12,
                     (const struct _GUID *)&SID_ViewSettings,
                     &GUID_782e7a6e_99a8_46e8_bb94_896ede4f22e2,
                     a3);
        }
        else if ( v8 == CNavigationSite::QueryObject )
        {
          Object = CNavigationSite::QueryObject(
                     v12,
                     (const struct _GUID *)&SID_ViewSettings,
                     &GUID_782e7a6e_99a8_46e8_bb94_896ede4f22e2,
                     a3);
        }
        else if ( v8 == CDUIViewFrame::QueryObject )
        {
          Object = CDUIViewFrame::QueryObject(
                     v12,
                     (const struct _GUID *)&SID_ViewSettings,
                     &GUID_782e7a6e_99a8_46e8_bb94_896ede4f22e2,
                     a3);
        }
        else
        {
          Object = ((__int64 (__fastcall *)(CNavigationSite *, SID *, GUID *, void **))v8)(
                     v12,
                     &SID_ViewSettings,
                     &GUID_782e7a6e_99a8_46e8_bb94_896ede4f22e2,
                     a3);
        }
        v4 = Object;
        v10 = *(void (**)(void))(*(_QWORD *)v12 + 16LL);
        if ( (char *)v10 == (char *)CDefView::Release )
        {
          CDefView::Release();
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
    (*(void (__fastcall **)(CDefView *))(*(_QWORD *)v5 + 16LL))(v5);
  return (unsigned int)v4;
}
