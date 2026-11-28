/*
 * XREFs of ?_InitEditUndoRedo@@YAXPEAUHMENU__@@IIH@Z @ 0x18017D6D8
 * Callers:
 *     Def_InitEditCommands @ 0x18004AEB0 (Def_InitEditCommands.c)
 * Callees:
 *     ?CanDo@@YAHH@Z @ 0x18006B200 (-CanDo@@YAHH@Z.c)
 *     ?GetUndoRedoText@@YAJPEAGIHH@Z @ 0x18006B338 (-GetUndoRedoText@@YAJPEAGIHH@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

void __fastcall _InitEditUndoRedo(HMENU hMenu, int a2, int a3, int a4)
{
  UINT v7; // ebx
  int v8; // r14d
  UINT v9; // r8d
  WCHAR Buffer[80]; // [rsp+30h] [rbp-D8h] BYREF

  v7 = a2 + (a4 != 0 ? 28699 : 28704);
  if ( GetMenuState(hMenu, v7, 0) != -1 )
  {
    v8 = CanDo(a4 != 0);
    if ( v8 )
    {
      GetUndoRedoText(Buffer, 0x50u, 1u, a4 != 0);
    }
    else
    {
      Buffer[0] = 0;
      LoadStringW(g_hinst, a4 != 0 ? 4165 : 4170, Buffer, 80);
    }
    if ( Buffer[0] )
      ModifyMenuW(hMenu, v7, 0, v7, Buffer);
    if ( v8 )
    {
      v9 = 0;
    }
    else
    {
      if ( a3 )
      {
        DeleteMenu(hMenu, v7, 0);
        return;
      }
      v9 = 1;
    }
    EnableMenuItem(hMenu, v7, v9);
  }
}
