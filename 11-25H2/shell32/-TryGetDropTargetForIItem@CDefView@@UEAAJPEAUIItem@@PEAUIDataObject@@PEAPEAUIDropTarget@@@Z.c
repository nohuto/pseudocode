/*
 * XREFs of ?TryGetDropTargetForIItem@CDefView@@UEAAJPEAUIItem@@PEAUIDataObject@@PEAPEAUIDropTarget@@@Z @ 0x1801BDE40
 * Callers:
 *     ?IsValidDropTarget@CDefView@@UEAAHPEAUIItem@@@Z @ 0x1801BDDD0 (-IsValidDropTarget@CDefView@@UEAAHPEAUIItem@@@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x18012ACF8 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ?GetGroupBy@CDefView@@UEAAJPEAU_tagpropertykey@@PEAH@Z @ 0x180182210 (-GetGroupBy@CDefView@@UEAAJPEAU_tagpropertykey@@PEAH@Z.c)
 *     ?GetDropTargetFromIItem@CDefView@@AEAAJPEAUIItem@@PEAUHWND__@@PEAPEAUIDropTarget@@@Z @ 0x1801BE02C (-GetDropTargetFromIItem@CDefView@@AEAAJPEAUIItem@@PEAUHWND__@@PEAPEAUIDropTarget@@@Z.c)
 *     ?reset@?$com_ptr_t@UICreateObject@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ @ 0x18021A170 (-reset@-$com_ptr_t@UICreateObject@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??$Shell_Favorites_HomeFolder_DragInto@AEAPEAUIDataObject@@@FavoritesTelemetry@@SAXAEAPEAUIDataObject@@@Z @ 0x1802D8230 (--$Shell_Favorites_HomeFolder_DragInto@AEAPEAUIDataObject@@@FavoritesTelemetry@@SAXAEAPEAUIDataO.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CDefView::TryGetDropTargetForIItem(
        HWND *this,
        struct IItem *a2,
        struct IDataObject *a3,
        struct IDropTarget **a4)
{
  int GroupBy; // eax
  unsigned int v9; // ebx
  __int64 (__fastcall *v11)(struct IItem *, GUID *, struct IItem **); // rbx
  int v12; // eax
  CDefView *v13; // rcx
  __int64 v14; // rax
  int v15; // eax
  struct IDataObject *v16; // [rsp+30h] [rbp-38h] BYREF
  struct IItem *v17; // [rsp+38h] [rbp-30h] BYREF
  struct _tagpropertykey v18; // [rsp+40h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+30h]

  v16 = a3;
  *a4 = 0LL;
  CDefView::GetDropTargetFromIItem((CDefView *)this, a2, this[29], a4);
  if ( !*a4 )
  {
    memset(&v18, 0, sizeof(v18));
    GroupBy = CDefView::GetGroupBy((CDefView *)(this - 59), &v18, 0LL);
    v9 = GroupBy;
    if ( GroupBy < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x35FB,
        (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
        (const char *)(unsigned int)GroupBy);
      return v9;
    }
    if ( (unsigned int)operator==((__int64)&v18, (__int64)&PKEY_ItemSearchLocation) )
    {
      v17 = 0LL;
      v11 = *(__int64 (__fastcall **)(struct IItem *, GUID *, struct IItem **))(*(_QWORD *)a2 + 80LL);
      wil::com_ptr_t<ICreateObject,wil::err_returncode_policy>::reset(&v17);
      v12 = v11(a2, &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987, &v17);
      v9 = v12;
      if ( v12 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x3600,
          (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
          (const char *)(unsigned int)v12);
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v17);
        return v9;
      }
      CDefView::GetDropTargetFromIItem(v13, v17, this[29], a4);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v17);
    }
    else if ( (unsigned int)operator==((__int64)&v18, (__int64)&PKEY_Home_Grouping) )
    {
      v14 = *(_QWORD *)a2;
      v17 = 0LL;
      v15 = (*(__int64 (__fastcall **)(struct IItem *, void *, GUID *, struct IItem **))(v14 + 72))(
              a2,
              &unk_1806974B8,
              &GUID_000214e6_0000_0000_c000_000000000046,
              &v17);
      v9 = v15;
      if ( v15 < 0 )
      {
        if ( v15 != -2147467262 && v15 != -2147467259 )
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x3609,
            (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
            (const char *)(unsigned int)v15);
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v17);
        return v9;
      }
      (*(void (__fastcall **)(struct IItem *, HWND, GUID *, struct IDropTarget **))(*(_QWORD *)v17 + 64LL))(
        v17,
        this[29],
        &GUID_00000122_0000_0000_c000_000000000046,
        a4);
      if ( a3 )
        FavoritesTelemetry::Shell_Favorites_HomeFolder_DragInto<IDataObject * &>(&v16);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v17);
    }
  }
  return 0LL;
}
