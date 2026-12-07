/*
 * XREFs of ?RestoreSystemMinimizeState@Menus@@YAXPEAUtagWND@@@Z
 * Callers:
 *     ?xxxMinMaximizeEx@@YAXPEAUtagWND@@IW4MinMaxOptions@@PEAVCMinMaxParams@@@Z
 * Callees:
 *     Menus::AdvanceMenuGeneration
 *     Menus::FindSystemMinimizeItem
 *     Menus::GetWindowSystemMenuPopup
 */

void __fastcall Menus::RestoreSystemMinimizeState(struct tagWND *a1)
{
  char *v1; // rdx
  __int64 WindowSystemMenuPopup; // rax
  __int64 SystemMinimizeItem; // rax
  __int64 v5; // r9
  int v6; // edx
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v1 = (char *)*((_QWORD *)a1 + 5);
  if ( v1[19] >= 0 && (v1[31] & 0x20) == 0 && (v1[30] & 8) != 0 )
  {
    v7 = 0LL;
    WindowSystemMenuPopup = Menus::GetWindowSystemMenuPopup((__int64)a1, (__int64)v1);
    SystemMinimizeItem = Menus::FindSystemMinimizeItem(WindowSystemMenuPopup, &v7);
    v5 = v7;
    v6 = v7 ? *(_DWORD *)(*(_QWORD *)(v7 + 40) + 40LL) : 0;
    if ( SystemMinimizeItem && (v6 & 0x1000) != 0 )
    {
      *(_DWORD *)(*(_QWORD *)(v7 + 40) + 40LL) = v6 & 0xFFFFEFFF;
      if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 30LL) & 2) != 0 )
      {
        *(_DWORD *)(SystemMinimizeItem + 4) &= 0xFFFFFFFC;
      }
      Menus::AdvanceMenuGeneration(v5);
    }
  }
}
