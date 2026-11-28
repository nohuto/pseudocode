/*
 * XREFs of ?HandleMenuMsg2@CContextMenuOnContextMenuArray@@UEAAJI_K_JPEA_J@Z @ 0x1805438C0
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CContextMenuOnContextMenuArray::HandleMenuMsg2(
        CContextMenuOnContextMenuArray *this,
        unsigned int a2,
        HMENU a3,
        HMENU a4,
        __int64 *a5)
{
  unsigned int v9; // r14d
  __int64 i; // rbx
  __int64 v11; // rcx
  UINT MenuItemID; // ebx
  UINT v14; // ebx
  __int64 j; // rax
  tagMENUITEMINFOW mii; // [rsp+30h] [rbp-68h] BYREF

  v9 = -2147467259;
  switch ( a2 )
  {
    case 0x2Bu:
    case 0x2Cu:
      MenuItemID = *((_DWORD *)a4 + 2);
      break;
    case 0x117u:
      MenuItemID = GetMenuItemID(a3, 0);
      break;
    case 0x11Fu:
      MenuItemID = (unsigned __int16)a3;
      if ( (BYTE2(a3) & 0x10) != 0 )
      {
        memset_0(&mii, 0, sizeof(mii));
        mii.cbSize = 80;
        mii.fMask = 2;
        if ( !GetMenuItemInfoW(a4, (unsigned __int16)a3, 1, &mii) )
          return v9;
        MenuItemID = mii.wID;
      }
      break;
    default:
      if ( a2 == 288 && a5 )
      {
        for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 14); i = (unsigned int)(i + 1) )
        {
          v11 = *((_QWORD *)this + i + 21);
          if ( v11
            && !(*(unsigned int (__fastcall **)(__int64, __int64, HMENU, HMENU, __int64 *))(*(_QWORD *)v11 + 56LL))(
                  v11,
                  288LL,
                  a3,
                  a4,
                  a5) )
          {
            return 0LL;
          }
        }
      }
      return v9;
  }
  if ( MenuItemID >= *((_DWORD *)this + 15) )
  {
    v14 = MenuItemID - *((_DWORD *)this + 15);
    for ( j = 0LL; ; j = (unsigned int)(j + 1) )
    {
      if ( (unsigned int)j >= *((_DWORD *)this + 14) )
        return v9;
      if ( v14 <= *((_DWORD *)this + j + 16) )
        break;
    }
    if ( *((_QWORD *)this + j + 21) )
    {
      _mm_lfence();
      return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, _QWORD, HMENU, HMENU, __int64 *))(**((_QWORD **)this
                                                                                                 + j
                                                                                                 + 21)
                                                                                              + 56LL))(
                             *((_QWORD *)this + j + 21),
                             a2,
                             a3,
                             a4,
                             a5);
    }
    else
    {
      if ( !*((_QWORD *)this + j + 16) || a5 )
        return v9;
      _mm_lfence();
      return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, _QWORD, HMENU, HMENU))(**((_QWORD **)this + j + 16) + 48LL))(
                             *((_QWORD *)this + j + 16),
                             a2,
                             a3,
                             a4);
    }
  }
  return v9;
}
