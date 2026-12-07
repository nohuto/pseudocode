/*
 * XREFs of Menus::AccelerateMenu
 * Callers:
 *     ?xxxAccelerateMenu@Menus@@YAIPEAUtagWND@@IPEAPEAUHMENU__@@PEA_N@Z
 * Callees:
 *     HMValidateHandleWithDescriptor
 *     Menus::FindTopLevelMenuIndex
 *     Menus::GetMenuItemStateByIndex
 *     Menus::GetMenuStateByCommand
 *     xxxSendTransformableMessageTimeout
 */

__int64 __fastcall Menus::AccelerateMenu(
        const struct tagTHREADINFO **a1,
        unsigned __int64 a2,
        unsigned int a3,
        unsigned __int64 *a4)
{
  int TopLevelMenuIndex; // eax
  ULONG_PTR *v9; // rbp
  int MenuItemStateByIndex; // eax
  __int64 v11; // rdx
  unsigned __int8 v12; // di
  unsigned __int64 v13; // r8
  int v14; // eax
  int v15; // eax
  __int64 v16; // rax
  int MenuStateByCommand; // eax
  unsigned __int64 v19; // [rsp+88h] [rbp+20h] BYREF

  *a4 = 0LL;
  if ( (int)Menus::FindTopLevelMenuIndex(a2, a3) < 0 )
  {
    return 0LL;
  }
  xxxSendTransformableMessageTimeout(a1, 278LL, a2, 0LL, 0, 0, 0LL, 1u, 1);
  TopLevelMenuIndex = Menus::FindTopLevelMenuIndex(a2, a3);
  v9 = (ULONG_PTR *)TopLevelMenuIndex;
  if ( TopLevelMenuIndex < 0 )
  {
    return 0LL;
  }
  v19 = 0LL;
  MenuItemStateByIndex = Menus::GetMenuItemStateByIndex(a2, (unsigned int)TopLevelMenuIndex, &v19);
  v12 = MenuItemStateByIndex;
  if ( MenuItemStateByIndex == -1 )
  {
    return 0LL;
  }
  v13 = v19;
  if ( v19 )
  {
    *a4 = v19;
    xxxSendTransformableMessageTimeout(a1, 279LL, v13, v9, 0, 0, 0LL, 1u, 1);
    v14 = Menus::FindTopLevelMenuIndex(a2, a3);
    if ( v14 < 0 )
    {
      return 0LL;
    }
    v19 = 0LL;
    v15 = Menus::GetMenuItemStateByIndex(a2, (unsigned int)v14, &v19);
    v12 = v15;
    if ( v15 == -1 )
    {
      return 0LL;
    }
  }
  LOBYTE(v11) = 24;
  v16 = HMValidateHandleWithDescriptor(a2, v11, 0x20007u);
  MenuStateByCommand = Menus::GetMenuStateByCommand(v16, a3);
  if ( MenuStateByCommand == -1 )
  {
    return 0LL;
  }
  else
  {
    return (unsigned int)(((v12 | (unsigned __int8)MenuStateByCommand) & 3) != 0) + 2;
  }
}
