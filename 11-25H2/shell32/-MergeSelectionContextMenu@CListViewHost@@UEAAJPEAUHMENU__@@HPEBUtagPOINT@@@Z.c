/*
 * XREFs of ?MergeSelectionContextMenu@CListViewHost@@UEAAJPEAUHMENU__@@HPEBUtagPOINT@@@Z @ 0x1801D22E0
 * Callers:
 *     <none>
 * Callees:
 *     ?SHLoadPopupMenu@@YAPEAUHMENU__@@PEAUHINSTANCE__@@I@Z @ 0x1800CFF48 (-SHLoadPopupMenu@@YAPEAUHMENU__@@PEAUHINSTANCE__@@I@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CListViewHost::MergeSelectionContextMenu(
        CListViewHost *this,
        HMENU a2,
        int a3,
        const struct tagPOINT *a4)
{
  HWND v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rcx
  HMENU v10; // rbx
  __int64 v11; // rcx
  UINT v12; // edx
  unsigned int v14; // [rsp+30h] [rbp-99h] BYREF
  _BYTE Point[20]; // [rsp+38h] [rbp-91h] BYREF
  int v16; // [rsp+4Ch] [rbp-7Dh]
  _DWORD v17[11]; // [rsp+50h] [rbp-79h] BYREF
  char v18; // [rsp+7Ch] [rbp-4Dh]

  if ( (*((_DWORD *)this + 204) & 0x200) != 0 )
  {
    v7 = (HWND)*((_QWORD *)this + 100);
    v16 = 0;
    v8 = (__int64)*a4;
    *(_OWORD *)&Point[4] = 0LL;
    *(_QWORD *)Point = v8;
    ScreenToClient(v7, (LPPOINT)Point);
    (*(void (__fastcall **)(_QWORD, _BYTE *))(**((_QWORD **)this + 105) + 296LL))(*((_QWORD *)this + 105), Point);
    if ( (*(_DWORD *)&Point[8] & 0x10000000) != 0 )
    {
      v9 = *((_QWORD *)this + 105);
      v14 = 0;
      if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v9 + 880LL))(v9, &v14) >= 0 )
      {
        v10 = SHLoadPopupMenu(g_hinst, 0xDBu);
        if ( v10 )
        {
          memset_0(v17, 0, 0x98uLL);
          v11 = *((_QWORD *)this + 105);
          v17[0] = 152;
          v17[1] = 4;
          v17[10] = 9;
          if ( (*(int (__fastcall **)(__int64, __int64, _QWORD, _DWORD *))(*(_QWORD *)v11 + 792LL))(v11, 1LL, v14, v17) >= 0 )
          {
            if ( (v18 & 8) != 0 )
            {
              v12 = 28757;
              if ( (v18 & 1) == 0 )
                v12 = 28758;
            }
            else
            {
              DeleteMenu(v10, 0x7056u, 0);
              v12 = 28757;
            }
            DeleteMenu(v10, v12, 0);
          }
          Shell_MergeMenus(a2, v10, 0, 0, 0xFFFFFFFF, 3u);
          if ( !a3 )
            SetMenuDefaultItem(a2, 0, 0x400u);
          DestroyMenu(v10);
        }
      }
    }
  }
  return 0LL;
}
