/*
 * XREFs of ?_DoColumnOverflowMenu@CListViewHost@@AEAAXIPEBUtagPOINT@@@Z @ 0x18046C330
 * Callers:
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z @ 0x18006C0A0 (-_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z.c)
 * Callees:
 *     ?_GetListViewColumnCount@CListViewHost@@AEAAIXZ @ 0x18006754C (-_GetListViewColumnCount@CListViewHost@@AEAAIXZ.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18008C944 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x180118CF0 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     ?_ColumnOrderToIndex@CListViewHost@@AEAAHH@Z @ 0x180229DF0 (-_ColumnOrderToIndex@CListViewHost@@AEAAHH@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     ?_DoColumnHeaderMenu@CListViewHost@@AEAAXIPEBUtagPOINT@@@Z @ 0x18046C1C4 (-_DoColumnHeaderMenu@CListViewHost@@AEAAXIPEBUtagPOINT@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CListViewHost::_DoColumnOverflowMenu(HWND *this, int a2, struct tagPOINT *a3)
{
  int ListViewColumnCount; // eax
  int v5; // edi
  __int64 v6; // r14
  void *v7; // rcx
  _DWORD *v8; // r12
  HMENU PopupMenu; // rsi
  UINT v10; // r15d
  unsigned int v11; // r13d
  __int64 v12; // rdi
  HWND v13; // rcx
  HWND v14; // rcx
  struct tagPOINT *v15; // rdi
  BOOL v16; // r8d
  HWND v17; // rcx
  HWND v18; // rcx
  unsigned int v19; // eax
  HLOCAL hMem; // [rsp+48h] [rbp-71h] BYREF
  struct tagPOINT *v22; // [rsp+50h] [rbp-69h]
  unsigned __int64 v23; // [rsp+58h] [rbp-61h] BYREF
  __int128 v24; // [rsp+60h] [rbp-59h] BYREF
  int v25; // [rsp+70h] [rbp-49h]
  MENUITEMINFOW mi; // [rsp+80h] [rbp-39h] BYREF

  v22 = a3;
  ListViewColumnCount = CListViewHost::_GetListViewColumnCount((CListViewHost *)this);
  v5 = ListViewColumnCount;
  if ( ListViewColumnCount )
  {
    hMem = 0LL;
    v23 = 0LL;
    v6 = ListViewColumnCount;
    if ( (int)ULongLongMult(ListViewColumnCount, 4uLL, &v23) >= 0
      && (int)CTLocalAllocPolicy::Alloc(v7, 64, v23, &hMem) >= 0 )
    {
      v8 = hMem;
      if ( (*(int (__fastcall **)(HWND, _QWORD, HLOCAL))(*(_QWORD *)this[114] + 504LL))(
             this[114],
             (unsigned int)v5,
             hMem) >= 0 )
      {
        PopupMenu = CreatePopupMenu();
        if ( PopupMenu )
        {
          v10 = -1;
          *((_DWORD *)this + 223) = 1;
          v11 = 0;
          if ( v5 > 0 )
          {
            v12 = 0LL;
            do
            {
              if ( v10 != -1 || v8[v12] == a2 )
              {
                v13 = this[131];
                v25 = 0;
                v24 = 0LL;
                if ( (*(int (__fastcall **)(HWND, __int64, _QWORD, __int128 *))(*(_QWORD *)v13 + 208LL))(
                       v13,
                       1LL,
                       v11,
                       &v24) >= 0 )
                {
                  v14 = this[131];
                  LODWORD(v23) = 0;
                  if ( (*(int (__fastcall **)(HWND, _QWORD, __int128 *, unsigned __int64 *))(*(_QWORD *)v14 + 216LL))(
                         v14,
                         0LL,
                         &v24,
                         &v23) >= 0 )
                  {
                    mi.cbSize = 80;
                    ++v10;
                    memset_0(&mi.fMask, 0, 0x4CuLL);
                    mi.fMask = 258;
                    mi.wID = v23 + 1;
                    mi.fType = 256;
                    InsertMenuItemW(PopupMenu, v10, 1, &mi);
                  }
                }
              }
              ++v11;
              ++v12;
            }
            while ( v12 < v6 );
          }
          v15 = v22;
          v16 = TrackPopupMenu(PopupMenu, 0x182u, v22->x, v22->y, 0, this[108], 0LL);
          if ( v16 )
          {
            v17 = this[131];
            v25 = 0;
            v24 = 0LL;
            if ( (*(int (__fastcall **)(HWND, _QWORD, _QWORD, __int128 *))(*(_QWORD *)v17 + 208LL))(
                   v17,
                   0LL,
                   (unsigned int)(v16 - 1),
                   &v24) >= 0 )
            {
              v18 = this[131];
              LODWORD(v23) = 0;
              if ( (*(int (__fastcall **)(HWND, __int64, __int128 *, unsigned __int64 *))(*(_QWORD *)v18 + 216LL))(
                     v18,
                     1LL,
                     &v24,
                     &v23) >= 0 )
              {
                v19 = CListViewHost::_ColumnOrderToIndex(this, v23);
                CListViewHost::_DoColumnHeaderMenu((CListViewHost *)this, v19, v15);
              }
            }
          }
          *((_DWORD *)this + 223) = 0;
          DestroyMenu(PopupMenu);
        }
      }
      LocalFree(v8);
    }
  }
}
