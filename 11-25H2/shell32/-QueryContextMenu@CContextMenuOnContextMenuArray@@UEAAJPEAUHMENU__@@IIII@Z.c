/*
 * XREFs of ?QueryContextMenu@CContextMenuOnContextMenuArray@@UEAAJPEAUHMENU__@@IIII@Z @ 0x18017DDE0
 * Callers:
 *     ?QueryContextMenu@CContextMenuOnContextMenuArrayNoDuplicateVerbs@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180544390 (-QueryContextMenu@CContextMenuOnContextMenuArrayNoDuplicateVerbs@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?QueryContextMenu@CContextMenuReplaceVerb@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180544790 (-QueryContextMenu@CContextMenuReplaceVerb@@UEAAJPEAUHMENU__@@IIII@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CContextMenuOnContextMenuArray::QueryContextMenu(
        CContextMenuOnContextMenuArray *this,
        HMENU a2,
        UINT a3,
        unsigned int a4,
        unsigned int a5,
        unsigned int a6)
{
  unsigned int v6; // ebx
  UINT v7; // r15d
  __int64 v11; // rsi
  int v12; // r14d
  int v13; // eax
  int v14; // ecx
  unsigned int v15; // eax
  int MenuItemCount; // ecx
  int i; // ebp
  UINT v18; // r13d
  int v19; // [rsp+40h] [rbp-E8h]
  WCHAR String[64]; // [rsp+50h] [rbp-D8h] BYREF

  v6 = a4;
  v7 = a3;
  *((_DWORD *)this + 15) = a4;
  if ( InsertMenuW(a2, a3, 0x400u, 0LL, L"{44075D61-2050-4DF4-BC5D-CBA88A84E75B}") )
  {
    v11 = 0LL;
    v12 = 1;
    if ( !*((_DWORD *)this + 14) )
      goto LABEL_4;
    do
    {
      if ( v6 >= a5 )
        break;
      v13 = (*(__int64 (__fastcall **)(CContextMenuOnContextMenuArray *, _QWORD, HMENU, _QWORD, unsigned int, unsigned int, unsigned int))(*(_QWORD *)this + 64LL))(
              this,
              (unsigned int)v11,
              a2,
              v7,
              v6,
              a5,
              a6);
      if ( v13 < 0 )
      {
        if ( (_DWORD)v11 )
        {
          *((_DWORD *)this + v11 + 16) = *((_DWORD *)this + (unsigned int)(v11 - 1) + 16);
        }
        else
        {
          *((_DWORD *)this + v11 + 16) = 0;
          ++v6;
        }
      }
      else
      {
        v12 = 0;
        v14 = (__int16)v13 + 1;
        v15 = v6 + (__int16)v13 - *((_DWORD *)this + 15);
        v6 += v14;
        *((_DWORD *)this + v11 + 16) = v15;
        MenuItemCount = GetMenuItemCount(a2);
        v19 = MenuItemCount;
        for ( i = 0; i < MenuItemCount; ++i )
        {
          v18 = (v7 + i) % MenuItemCount;
          if ( GetMenuStringW(a2, v18, String, 60, 0x400u)
            && !lstrcmpW(String, L"{44075D61-2050-4DF4-BC5D-CBA88A84E75B}") )
          {
            v7 = v18;
            v12 = 1;
            break;
          }
          MenuItemCount = v19;
        }
      }
      v11 = (unsigned int)(v11 + 1);
    }
    while ( (unsigned int)v11 < *((_DWORD *)this + 14) );
    if ( v12 )
LABEL_4:
      DeleteMenu(a2, v7, 0x400u);
  }
  return v6 - *((_DWORD *)this + 15);
}
