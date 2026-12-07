/*
 * XREFs of ?xxxAccelerateMenu@Menus@@YAIPEAUtagWND@@IPEAPEAUHMENU__@@PEA_N@Z
 * Callers:
 *     xxxTranslateAccelerator
 * Callees:
 *     ?GetSysMenuItemState@Menus@@YAIPEAUtagWND@@I@Z
 *     Menus::AccelerateMenu
 */

__int64 __fastcall Menus::xxxAccelerateMenu(struct tagWND *a1, unsigned int a2, HMENU *a3, bool *a4)
{
  __int64 v5; // rdx
  unsigned int v6; // ebx
  unsigned __int64 v10; // rdx
  __int64 v11; // rdx
  unsigned __int64 v12; // rdx
  int SysMenuItemState; // eax

  *a3 = 0LL;
  v5 = *((_QWORD *)a1 + 5);
  v6 = 0;
  *a4 = 0;
  if ( (*(_BYTE *)(v5 + 31) & 0x40) == 0 )
  {
    v10 = *(_QWORD *)(v5 + 344);
    if ( v10 )
    {
      v6 = Menus::AccelerateMenu((const struct tagTHREADINFO **)a1, v10, a2, (unsigned __int64 *)a3);
    }
  }
  v11 = *((_QWORD *)a1 + 5);
  if ( ((*(_BYTE *)(v11 + 31) & 0x40) != 0 || !v6) && (*(_BYTE *)(v11 + 30) & 8) != 0 && (a2 & 0xF000) == 0xF000 )
  {
    v12 = *(_QWORD *)(v11 + 352);
    if ( v12 )
    {
      v6 = Menus::AccelerateMenu((const struct tagTHREADINFO **)a1, v12, a2, (unsigned __int64 *)a3);
    }
    else
    {
      SysMenuItemState = Menus::GetSysMenuItemState(a1, a2);
      if ( SysMenuItemState != -1 )
      {
        v6 = 2;
        if ( (SysMenuItemState & 3) != 0 )
        {
          v6 = 3;
        }
        goto LABEL_11;
      }
    }
    if ( v6 )
    {
LABEL_11:
      *a4 = 1;
    }
  }
  return v6;
}
