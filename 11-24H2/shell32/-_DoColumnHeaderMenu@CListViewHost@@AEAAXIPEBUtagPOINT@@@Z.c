/*
 * XREFs of ?_DoColumnHeaderMenu@CListViewHost@@AEAAXIPEBUtagPOINT@@@Z @ 0x18046C1C4
 * Callers:
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z @ 0x18006C0A0 (-_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z.c)
 *     ?_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800C6320 (-_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_DoColumnOverflowMenu@CListViewHost@@AEAAXIPEBUtagPOINT@@@Z @ 0x18046C330 (-_DoColumnOverflowMenu@CListViewHost@@AEAAXIPEBUtagPOINT@@@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?Mirror_IsThreadRTL@@YAHXZ @ 0x18009A3D4 (-Mirror_IsThreadRTL@@YAHXZ.c)
 *     ?_ColumnIndexToOrder@CListViewHost@@AEAAHH@Z @ 0x1800BBE10 (-_ColumnIndexToOrder@CListViewHost@@AEAAHH@Z.c)
 *     ?_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z @ 0x18016A9E4 (-_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CListViewHost::_DoColumnHeaderMenu(CListViewHost *this, WPARAM wParam, const struct tagPOINT *a3)
{
  WPARAM v4; // r15
  __int64 v6; // rdi
  int (__fastcall *v7)(__int64, __int64, _QWORD, __int128 *); // rbx
  unsigned int v8; // eax
  int IsThreadRTL; // eax
  LONG v10; // edx
  HWND hWnd; // [rsp+30h] [rbp-50h] BYREF
  tagPOINT Point; // [rsp+38h] [rbp-48h] BYREF
  struct IListControlHost *v13; // [rsp+40h] [rbp-40h] BYREF
  LPARAM lParam[2]; // [rsp+48h] [rbp-38h] BYREF
  __int128 v15; // [rsp+58h] [rbp-28h] BYREF
  int v16; // [rsp+68h] [rbp-18h]

  v4 = (unsigned int)wParam;
  v15 = 0LL;
  v16 = 0;
  v6 = *((_QWORD *)this + 131);
  v7 = *(int (__fastcall **)(__int64, __int64, _QWORD, __int128 *))(*(_QWORD *)v6 + 208LL);
  v8 = CListViewHost::_ColumnIndexToOrder((HWND *)this, wParam);
  if ( v7(v6, 1LL, v8, &v15) >= 0 )
  {
    hWnd = 0LL;
    if ( (*(int (__fastcall **)(_QWORD, HWND *))(**((_QWORD **)this + 114) + 520LL))(*((_QWORD *)this + 114), &hWnd) >= 0 )
    {
      SetFocus(hWnd);
      Point = 0LL;
      if ( a3 )
      {
        Point = *a3;
      }
      else
      {
        *(_OWORD *)lParam = 0LL;
        SendMessageW(hWnd, 0x1219u, v4, (LPARAM)lParam);
        IsThreadRTL = Mirror_IsThreadRTL();
        v10 = lParam[0];
        if ( IsThreadRTL )
          v10 = lParam[1];
        Point.x = v10;
        Point.y = HIDWORD(lParam[1]);
        ClientToScreen(hWnd, &Point);
      }
      v13 = 0LL;
      if ( CListViewHost::_GetHost(this, &v13) >= 0 )
        (*(void (__fastcall **)(struct IListControlHost *, __int64, __int128 *, tagPOINT *))(*(_QWORD *)v13 + 64LL))(
          v13,
          1LL,
          &v15,
          &Point);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v13);
    }
  }
}
