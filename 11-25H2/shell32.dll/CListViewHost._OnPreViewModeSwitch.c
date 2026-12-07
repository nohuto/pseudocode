/*
 * XREFs of ?_OnPreViewModeSwitch@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0@Z
 * Callers:
 *     ?_SwitchToViewModeAndIconSizeWorker@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0I@Z
 * Callees:
 *     ?_SetTileViewInfo@CListViewHost@@AEAAXXZ
 *     ?LogicalViewModeFromViewMode@@YA?AW4FOLDERLOGICALVIEWMODE@@W4FOLDERVIEWMODE@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CListViewHost::_OnPreViewModeSwitch(
        CListViewHost *this,
        enum FOLDERVIEWMODE a2,
        enum FOLDERVIEWMODE a3)
{
  int v6; // ecx
  int v7; // eax
  __int64 v8; // rdx
  __int64 v9; // r10
  __int64 v10; // r11
  __int64 v11; // r8
  unsigned int v12; // eax
  __int64 v13; // r8

  if ( a3 == FVM_TILE )
  {
    CListViewHost::_SetTileViewInfo(this);
  }
  if ( a2 )
  {
    *((_DWORD *)this + 222) &= ~1u;
  }
  v6 = *((_DWORD *)this + 258);
  if ( (v6 & 0x20000) != 0 )
  {
    v7 = LogicalViewModeFromViewMode(a3);
    v11 = (unsigned int)v8;
    if ( v7 != 3 )
    {
      v11 = 0LL;
    }
    (*(void (__fastcall **)(__int64, __int64, __int64, _QWORD))(v9 + 648))(v10, v8, v11, 0LL);
    v6 = *((_DWORD *)this + 258);
  }
  v12 = 0x200000;
  if ( a3 != FVM_THUMBNAIL )
  {
    v12 = 0;
  }
  v13 = v12;
  if ( (v6 & 0x200000) != 0 && (a3 != FVM_TILE || (v6 & 0x2000000) != 0) )
  {
    v13 = v12 | 0x20;
  }
  (*(void (__fastcall **)(_QWORD, __int64, __int64, _QWORD))(**((_QWORD **)this + 114) + 648LL))(
    *((_QWORD *)this + 114),
    2097184LL,
    v13,
    0LL);
}
