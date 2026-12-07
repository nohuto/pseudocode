/*
 * XREFs of Menus::FindTopLevelMenuIndex
 * Callers:
 *     Menus::AccelerateMenu
 * Callees:
 *     HMValidateHandleWithDescriptor
 *     Menus::GetMenuStateByCommand
 *     Menus::GetSubMenu
 */

__int64 __fastcall Menus::FindTopLevelMenuIndex(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebp
  __int64 v3; // rax
  __int64 v4; // rdi
  __int64 v5; // rsi
  unsigned int v6; // ebx
  __int64 v7; // rcx
  __int64 SubMenu; // rax

  v2 = a2;
  LOBYTE(a2) = 24;
  v3 = HMValidateHandleWithDescriptor(a1, a2, 0x20007u);
  v4 = v3;
  if ( !v3 )
  {
    return 0xFFFFFFFFLL;
  }
  v5 = *(_QWORD *)(v3 + 88);
  if ( !v5 )
  {
    return 0xFFFFFFFFLL;
  }
  v6 = 0;
  if ( !*(_DWORD *)(*(_QWORD *)(v3 + 40) + 44LL) )
  {
    return 0xFFFFFFFFLL;
  }
  while ( 1 )
  {
    v7 = 112LL * v6;
    if ( !*(_QWORD *)(v7 + v5 + 96) && *(_DWORD *)(v7 + v5 + 8) == v2 )
    {
      break;
    }
    SubMenu = Menus::GetSubMenu(v4, v6);
    if ( (unsigned int)Menus::GetMenuStateByCommand(SubMenu, v2) != -1 )
    {
      break;
    }
    if ( ++v6 >= *(_DWORD *)(*(_QWORD *)(v4 + 40) + 44LL) )
    {
      return 0xFFFFFFFFLL;
    }
  }
  return v6;
}
