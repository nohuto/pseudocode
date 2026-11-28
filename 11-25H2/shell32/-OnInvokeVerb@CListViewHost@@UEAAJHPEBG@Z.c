/*
 * XREFs of ?OnInvokeVerb@CListViewHost@@UEAAJHPEBG@Z @ 0x180475970
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?_ItemIndexToLCItem@CListViewHost@@AEAAJHPEAUtagLCITEM@@@Z @ 0x18007F6DC (-_ItemIndexToLCItem@CListViewHost@@AEAAJHPEAUtagLCITEM@@@Z.c)
 *     ?_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z @ 0x180163714 (-_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CListViewHost::OnInvokeVerb(CListViewHost *this, unsigned int a2, const unsigned __int16 *a3)
{
  CListViewHost *v4; // rbx
  struct IListControlHost *v6; // [rsp+20h] [rbp-28h] BYREF
  __int128 v7; // [rsp+28h] [rbp-20h] BYREF

  v7 = 0LL;
  v4 = (CListViewHost *)((char *)this - 24);
  if ( CListViewHost::_ItemIndexToLCItem((CListViewHost *)((char *)this - 24), a2, (struct tagLCITEM *)&v7) >= 0 )
  {
    v6 = 0LL;
    if ( CListViewHost::_GetHost(v4, &v6) >= 0 )
      (*(void (__fastcall **)(struct IListControlHost *, __int128 *, const unsigned __int16 *))(*(_QWORD *)v6 + 152LL))(
        v6,
        &v7,
        a3);
    SafeRelease<IViewSettings>((__int64 *)&v7);
    DWORD2(v7) = -1;
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v6);
  }
  return 0LL;
}
