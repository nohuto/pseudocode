/*
 * XREFs of ?GetDropTargetFromIItem@CDefView@@AEAAJPEAUIItem@@PEAUHWND__@@PEAPEAUIDropTarget@@@Z @ 0x1801BE02C
 * Callers:
 *     ?TryGetDropTargetForIItem@CDefView@@UEAAJPEAUIItem@@PEAUIDataObject@@PEAPEAUIDropTarget@@@Z @ 0x1801BDE40 (-TryGetDropTargetForIItem@CDefView@@UEAAJPEAUIItem@@PEAUIDataObject@@PEAPEAUIDropTarget@@@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     BindCtx_RegisterUIWindow_1 @ 0x180230A34 (BindCtx_RegisterUIWindow_1.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CDefView::GetDropTargetFromIItem(CDefView *this, struct IItem *a2, HWND a3, struct IDropTarget **a4)
{
  __int64 v7; // rax
  void (__fastcall *v8)(struct IItem *, void *, GUID *, __int64 *); // rdi
  __int64 v9; // rcx
  __int64 v10; // rcx
  int v11; // eax
  unsigned int v12; // ebx
  __int64 v14; // [rsp+30h] [rbp-20h] BYREF
  __int64 v15; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]

  v7 = *(_QWORD *)a2;
  v14 = 0LL;
  if ( (*(int (__fastcall **)(struct IItem *, GUID *, GUID *, __int64 *))(v7 + 72))(
         a2,
         &GUID_8999e14f_846f_42f4_b2e3_c520939ce218,
         &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
         &v14) < 0 )
  {
    v8 = *(void (__fastcall **)(struct IItem *, void *, GUID *, __int64 *))(*(_QWORD *)a2 + 72LL);
    v9 = v14;
    v14 = 0LL;
    if ( v9 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    v8(a2, &unk_180697568, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v14);
  }
  v10 = v14;
  if ( v14 )
  {
    v15 = 0LL;
    v11 = BindCtx_RegisterUIWindow_1(v14, a3, &v15);
    v12 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x35EC,
        (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
        (const char *)(unsigned int)v11);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v15);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v14);
      return v12;
    }
    (*(void (__fastcall **)(__int64, __int64, const GUID *, GUID *, struct IDropTarget **))(*(_QWORD *)v14 + 24LL))(
      v14,
      v15,
      &BHID_SFUIObject,
      &GUID_00000122_0000_0000_c000_000000000046,
      a4);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v15);
    v10 = v14;
  }
  if ( v10 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  return 0LL;
}
