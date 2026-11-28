/*
 * XREFs of ?_OnPreViewModeSwitch@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0@Z @ 0x1800BA8A4
 * Callers:
 *     ?_SwitchToViewModeAndIconSizeWorker@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0I@Z @ 0x180067880 (-_SwitchToViewModeAndIconSizeWorker@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0I@Z.c)
 * Callees:
 *     ?LogicalViewModeFromViewMode@@YA?AW4FOLDERLOGICALVIEWMODE@@W4FOLDERVIEWMODE@@@Z @ 0x1800BADB4 (-LogicalViewModeFromViewMode@@YA-AW4FOLDERLOGICALVIEWMODE@@W4FOLDERVIEWMODE@@@Z.c)
 *     ?_SetTileViewInfo@CListViewHost@@AEAAXXZ @ 0x18046DB7C (-_SetTileViewInfo@CListViewHost@@AEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CListViewHost::_OnPreViewModeSwitch(
        CListViewHost *this,
        enum FOLDERVIEWMODE a2,
        enum FOLDERVIEWMODE a3)
{
  int v6; // ecx
  enum FOLDERLOGICALVIEWMODE v7; // eax
  __int64 v8; // rdx
  __int64 v9; // r10
  __int64 v10; // r11
  __int64 v11; // r8
  unsigned int v12; // eax
  __int64 v13; // r8

  if ( a3 == FVM_TILE )
    CListViewHost::_SetTileViewInfo(this);
  if ( a2 )
    *((_DWORD *)this + 222) &= ~1u;
  v6 = *((_DWORD *)this + 258);
  if ( (v6 & 0x20000) != 0 )
  {
    v7 = LogicalViewModeFromViewMode(a3);
    v11 = (unsigned int)v8;
    if ( v7 != FLVM_ICONS )
      v11 = 0LL;
    (*(void (__fastcall **)(__int64, __int64, __int64, _QWORD))(v9 + 648))(v10, v8, v11, 0LL);
    v6 = *((_DWORD *)this + 258);
  }
  v12 = 0x200000;
  if ( a3 != FVM_THUMBNAIL )
    v12 = 0;
  v13 = v12;
  if ( (v6 & 0x200000) != 0 && (a3 != FVM_TILE || (v6 & 0x2000000) != 0) )
    v13 = v12 | 0x20;
  (*(void (__fastcall **)(_QWORD, __int64, __int64, _QWORD))(**((_QWORD **)this + 114) + 648LL))(
    *((_QWORD *)this + 114),
    2097184LL,
    v13,
    0LL);
}
