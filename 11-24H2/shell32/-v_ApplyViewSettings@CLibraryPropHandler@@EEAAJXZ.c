/*
 * XREFs of ?v_ApplyViewSettings@CLibraryPropHandler@@EEAAJXZ @ 0x18051CC80
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     ?_GetIconColumnWidth@CLibraryPropHandler@@AEAAIXZ @ 0x18051A474 (-_GetIconColumnWidth@CLibraryPropHandler@@AEAAIXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CLibraryPropHandler::v_ApplyViewSettings(CLibraryPropHandler *this)
{
  int v2; // ebx
  CLibraryPropHandler *v3; // rcx
  HWND v4; // rcx
  HWND DlgItem; // rax
  unsigned int v6; // ebx
  __int64 Rect; // [rsp+28h] [rbp-E0h] BYREF
  tagRECT Rect_8; // [rsp+30h] [rbp-D8h] BYREF
  int v10; // [rsp+48h] [rbp-C0h] BYREF
  int v11; // [rsp+4Ch] [rbp-BCh] BYREF
  int v12; // [rsp+54h] [rbp-B4h]
  WCHAR Buffer[84]; // [rsp+60h] [rbp-A8h] BYREF
  int v14; // [rsp+108h] [rbp+0h] BYREF
  _DWORD v15[47]; // [rsp+10Ch] [rbp+4h] BYREF
  int v16; // [rsp+1C8h] [rbp+C0h] BYREF
  int v17; // [rsp+1CCh] [rbp+C4h] BYREF
  int v18; // [rsp+1D4h] [rbp+CCh]
  __int128 v19; // [rsp+288h] [rbp+180h] BYREF
  int v20; // [rsp+298h] [rbp+190h]
  DEVPROPKEY v21; // [rsp+29Ch] [rbp+194h]

  Rect = 0LL;
  v2 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 44))(
         *((_QWORD *)this + 44),
         &GUID_d8ec27bb_3f3b_4042_b10a_4acfd924d453,
         &Rect);
  if ( v2 >= 0 )
  {
    v20 = 11;
    v19 = PKEY_DefaultSaveLocationIconContainer;
    v21 = DEVPKEY_NAME;
    v2 = (*(__int64 (__fastcall **)(__int64, __int128 *, __int64))(*(_QWORD *)Rect + 56LL))(Rect, &v19, 2LL);
    if ( v2 >= 0 )
    {
      v14 = 184;
      memset_0(v15, 0, 0xB4uLL);
      v15[2] = CLibraryPropHandler::_GetIconColumnWidth(v3);
      v15[0] = 1;
      v2 = (*(__int64 (__fastcall **)(__int64, __int128 *, int *))(*(_QWORD *)Rect + 24LL))(
             Rect,
             &PKEY_DefaultSaveLocationIconContainer,
             &v14);
      if ( v2 >= 0 )
      {
        v16 = 184;
        memset_0(&v17, 0, 0xB4uLL);
        v17 = 1;
        (*(void (__fastcall **)(__int64, __int128 *, int *))(*(_QWORD *)Rect + 32LL))(
          Rect,
          &PKEY_DefaultSaveLocationIconContainer,
          &v16);
        v4 = (HWND)*((_QWORD *)this + 53);
        Rect_8 = 0LL;
        DlgItem = GetDlgItem(v4, 34657);
        GetWindowRect(DlgItem, &Rect_8);
        v6 = Rect_8.right - Rect_8.left;
        v10 = 184;
        memset_0(&v11, 0, 0xB4uLL);
        if ( v18 + 2 < v6 )
          v12 = v6 - v18 - 2;
        else
          v12 = -1;
        v11 = 9;
        if ( (unsigned int)(LoadStringW(g_hinst, 0x875Du, Buffer, 80) - 1) <= 0x4F )
          v2 = (*(__int64 (__fastcall **)(__int64, const DEVPROPKEY *, int *))(*(_QWORD *)Rect + 24LL))(
                 Rect,
                 &DEVPKEY_NAME,
                 &v10);
        else
          v2 = -2147024774;
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)Rect + 16LL))(Rect);
  }
  return (unsigned int)v2;
}
