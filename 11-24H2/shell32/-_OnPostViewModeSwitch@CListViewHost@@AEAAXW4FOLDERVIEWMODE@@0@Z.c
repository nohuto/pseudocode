/*
 * XREFs of ?_OnPostViewModeSwitch@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0@Z @ 0x18046DA78
 * Callers:
 *     ?_SwitchToViewModeAndIconSizeWorker@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0I@Z @ 0x180067880 (-_SwitchToViewModeAndIconSizeWorker@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0I@Z.c)
 * Callees:
 *     ?_AdjustColumnHeaderForViewMode@CListViewHost@@AEAAXII@Z @ 0x180066E6C (-_AdjustColumnHeaderForViewMode@CListViewHost@@AEAAXII@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CListViewHost::_OnPostViewModeSwitch(CListViewHost *this, int a2, int a3)
{
  int v6; // ebx
  int v7; // ebx
  int v8; // ebx
  int v9; // ebx
  __m128i si128; // [rsp+20h] [rbp-28h] BYREF

  CListViewHost::_AdjustColumnHeaderForViewMode(this, a2, a3);
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v6 = a3 - 3;
  if ( !v6 || (v7 = v6 - 1) == 0 || (v8 = v7 - 1) == 0 || (v9 = v8 - 1) != 0 && v9 != 2 || a2 != 6 )
    (*(void (__fastcall **)(_QWORD, __m128i *))(**((_QWORD **)this + 114) + 1048LL))(*((_QWORD *)this + 114), &si128);
}
