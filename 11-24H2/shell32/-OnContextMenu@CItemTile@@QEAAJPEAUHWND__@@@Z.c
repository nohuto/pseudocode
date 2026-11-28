/*
 * XREFs of ?OnContextMenu@CItemTile@@QEAAJPEAUHWND__@@@Z @ 0x180379110
 * Callers:
 *     ?OnEvent@CConflictResolutionDlg@@MEAAXPEAUEvent@DirectUI@@@Z @ 0x1803793C0 (-OnEvent@CConflictResolutionDlg@@MEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x1800D449C (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     GetParentAndChildIDListFromItem @ 0x1801481F0 (GetParentAndChildIDListFromItem.c)
 *     ??0?$CComPtr@UIContextMenu@@@ATL@@QEAA@AEBV01@@Z @ 0x180194D4C (--0-$CComPtr@UIContextMenu@@@ATL@@QEAA@AEBV01@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     FreeConfirmConflictItem @ 0x18024D128 (FreeConfirmConflictItem.c)
 *     ?SHTrackContextMenu@@YAJPEAUIContextMenu@@PEAUHWND__@@IHHPEAUtagTPMPARAMS@@I@Z @ 0x180448140 (-SHTrackContextMenu@@YAJPEAUIContextMenu@@PEAUHWND__@@IHHPEAUtagTPMPARAMS@@I@Z.c)
 *     Create_ContextMenuWithoutVerbs @ 0x180534B10 (Create_ContextMenuWithoutVerbs.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CItemTile::OnContextMenu(CItemTile *this, HWND a2)
{
  __int64 v3; // rdx
  int ParentAndChildIDListFromItem; // ebx
  struct IUnknown *v6; // [rsp+40h] [rbp-29h] BYREF
  LPITEMIDLIST pidl; // [rsp+48h] [rbp-21h] BYREF
  _OWORD v8[2]; // [rsp+50h] [rbp-19h] BYREF
  __int128 v9; // [rsp+70h] [rbp+7h]
  struct IUnknown *v10; // [rsp+80h] [rbp+17h] BYREF
  tagPOINT Point; // [rsp+88h] [rbp+1Fh] BYREF
  struct IUnknown *v12; // [rsp+90h] [rbp+27h] BYREF
  __int64 v13; // [rsp+98h] [rbp+2Fh] BYREF

  v3 = *((unsigned int *)this + 51);
  memset(v8, 0, sizeof(v8));
  v9 = 0LL;
  ParentAndChildIDListFromItem = (*(__int64 (__fastcall **)(_QWORD, __int64, _OWORD *))(**((_QWORD **)this + 26) + 32LL))(
                                   *((_QWORD *)this + 26),
                                   v3,
                                   v8);
  if ( ParentAndChildIDListFromItem >= 0 )
  {
    if ( DWORD2(v9) != 2 )
    {
      v13 = 0LL;
      pidl = 0LL;
      ParentAndChildIDListFromItem = GetParentAndChildIDListFromItem(
                                       *(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&v8[0],
                                       (__int64)&GUID_000214e6_0000_0000_c000_000000000046,
                                       &v13,
                                       &pidl);
      if ( ParentAndChildIDListFromItem >= 0 )
      {
        v10 = 0LL;
        ParentAndChildIDListFromItem = (*(__int64 (__fastcall **)(__int64, HWND, __int64, LPITEMIDLIST *, GUID *, _QWORD))(*(_QWORD *)v13 + 80LL))(
                                         v13,
                                         a2,
                                         1LL,
                                         &pidl,
                                         &GUID_000214e4_0000_0000_c000_000000000046,
                                         0LL);
        if ( ParentAndChildIDListFromItem >= 0 )
        {
          ATL::CComPtr<IContextMenu>::CComPtr<IContextMenu>((__int64 *)&v6, (__int64 *)&v10);
          v12 = 0LL;
          if ( (int)Create_ContextMenuWithoutVerbs(v10) >= 0 )
            ATL::AtlComPtrAssign(&v6, v12);
          Point = 0LL;
          GetCursorPos(&Point);
          ParentAndChildIDListFromItem = SHTrackContextMenu(
                                           (struct IContextMenu *)v6,
                                           0LL,
                                           0,
                                           Point.x,
                                           Point.y,
                                           0LL,
                                           (unsigned int)&v10);
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v12);
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v6);
        }
        ILFree(pidl);
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v10);
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v13);
    }
    FreeConfirmConflictItem((__int64 *)v8);
  }
  return (unsigned int)ParentAndChildIDListFromItem;
}
