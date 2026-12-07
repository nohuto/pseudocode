/*
 * XREFs of Menus::GetMenuItemStateByIndex
 * Callers:
 *     Menus::AccelerateMenu
 * Callees:
 *     HMValidateHandleWithDescriptor
 *     Menus::FindSubMenuReference
 */

__int64 __fastcall Menus::GetMenuItemStateByIndex(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v4; // rdi
  __int64 v5; // rbx
  __int64 v6; // rax
  __int64 *SubMenuReference; // rax
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 *v10; // rax
  __int64 result; // rax

  v4 = (unsigned int)a2;
  v5 = 0LL;
  LOBYTE(a2) = 24;
  *a3 = 0LL;
  v6 = HMValidateHandleWithDescriptor(a1, a2, 0x20007u);
  if ( !v6 || !*(_QWORD *)(v6 + 88) || (unsigned int)v4 >= *(_DWORD *)(*(_QWORD *)(v6 + 40) + 44LL) )
  {
    return 0xFFFFFFFFLL;
  }
  SubMenuReference = Menus::FindSubMenuReference(v6, v4, 112 * v4);
  if ( SubMenuReference )
  {
    v10 = (__int64 *)SubMenuReference[3];
    if ( v10 )
    {
      v5 = *v10;
    }
  }
  result = (unsigned int)(*(_DWORD *)(v8 + v9) | *(_DWORD *)(v8 + v9 + 4));
  *a3 = v5;
  return result;
}
