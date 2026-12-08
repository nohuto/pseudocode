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
  int v5; // edx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v1 = (char *)*((_QWORD *)a1 + 5);
  if ( v1[19] >= 0 && (v1[31] & 0x20) == 0 && (v1[30] & 8) != 0 )
  {
    v6 = 0LL;
    WindowSystemMenuPopup = Menus::GetWindowSystemMenuPopup((__int64)a1, (__int64)v1);
    SystemMinimizeItem = Menus::FindSystemMinimizeItem(WindowSystemMenuPopup, &v6);
    v5 = v6 ? *(_DWORD *)(*(_QWORD *)(v6 + 40) + 40LL) : 0;
    if ( SystemMinimizeItem && (v5 & 0x1000) != 0 )
    {
      *(_DWORD *)(*(_QWORD *)(v6 + 40) + 40LL) = v5 & 0xFFFFEFFF;
      if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 30LL) & 2) != 0 )
      {
        *(_DWORD *)(SystemMinimizeItem + 4) &= 0xFFFFFFFC;
      }
      Menus::AdvanceMenuGeneration();
    }
  }
}
