/*
 * XREFs of ?_FixUpDefaultItem@CFSDropTarget@@AEAAXPEAUHMENU__@@K@Z
 * Callers:
 *     ?_DragDropMenu@CFSDropTarget@@AEAAJKU_POINTL@@PEAKPEAUHMENU__@@KPEAI@Z
 * Callees:
 *     __security_check_cookie
 *     memset_0
 */

void __fastcall CFSDropTarget::_FixUpDefaultItem(CFSDropTarget *this, HMENU a2, unsigned int a3)
{
  __int64 v4; // rsi
  signed int i; // ebx
  tagMENUITEMINFOW mii; // [rsp+20h] [rbp-68h] BYREF

  v4 = a3;
  if ( GetMenuDefaultItem(a2, 0x400u, 0) == -1 && (_DWORD)v4 )
  {
    for ( i = 0; i < GetMenuItemCount(a2); ++i )
    {
      memset_0(&mii, 0, sizeof(mii));
      mii.cbSize = 80;
      mii.fMask = 33;
      if ( GetMenuItemInfoW(a2, i, 1024, &mii) && mii.dwItemData == v4 )
      {
        mii.fState |= 0x1000u;
        SetMenuItemInfoW(a2, i, 1024, &mii);
        return;
      }
    }
  }
}
