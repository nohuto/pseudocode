/*
 * XREFs of ?_AdjustColumnHeaderForViewMode@CListViewHost@@AEAAXII@Z @ 0x18019DAE0
 * Callers:
 *     ?_OnPostViewModeSwitch@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0@Z @ 0x180479AB8 (-_OnPostViewModeSwitch@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0@Z.c)
 * Callees:
 *     ?_OnVisibleColumnsChanged@CListViewHost@@AEAAXXZ @ 0x1800927F8 (-_OnVisibleColumnsChanged@CListViewHost@@AEAAXXZ.c)
 *     ?_AutoSizeColumns@CListViewHost@@AEAAXXZ @ 0x18019DC24 (-_AutoSizeColumns@CListViewHost@@AEAAXXZ.c)
 *     ?_SetColumnFormats@CListViewHost@@AEAAXKKH@Z @ 0x18019DD18 (-_SetColumnFormats@CListViewHost@@AEAAXKKH@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CListViewHost::_AdjustColumnHeaderForViewMode(CListViewHost *this, int a2, int a3)
{
  LRESULT v4; // rax
  unsigned int v5; // edx
  unsigned int v6; // r8d
  __int64 v7; // rcx
  unsigned int v8; // edx
  unsigned int v9; // r8d
  __int64 v10; // [rsp+30h] [rbp-18h] BYREF

  if ( (a2 & 0xFFFFFFFB) == 0 )
  {
    if ( a3 != 4 )
    {
      (*(void (__fastcall **)(_QWORD, __int64, __int64, _QWORD))(**((_QWORD **)this + 114) + 648LL))(
        *((_QWORD *)this + 114),
        0x10000000LL,
        0x10000000LL,
        0LL);
      v4 = SendMessageW(*((HWND *)this + 109), 0x101Fu, 0LL, 0LL);
      SHSetWindowBits(v4, 4294967280LL, 2048LL, 2048LL);
      CListViewHost::_SetColumnFormats(this, v5, v6, 0);
      CListViewHost::_AutoSizeColumns(this);
      return;
    }
    if ( !a2 )
      goto LABEL_7;
  }
  if ( a2 != 4 && a3 == 4 )
  {
LABEL_7:
    (*(void (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(**((_QWORD **)this + 114) + 648LL))(
      *((_QWORD *)this + 114),
      0x10000000LL,
      0LL,
      0LL);
    v7 = *((_QWORD *)this + 114);
    v10 = 0LL;
    if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v7 + 520LL))(v7, &v10) >= 0 )
      SHSetWindowBits(v10, 4294967280LL, 2048LL, 0LL);
    CListViewHost::_SetColumnFormats(this, v8, v9, 1);
    CListViewHost::_OnVisibleColumnsChanged(this);
  }
}
