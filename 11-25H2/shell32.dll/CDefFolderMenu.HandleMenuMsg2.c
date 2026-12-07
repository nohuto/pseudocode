/*
 * XREFs of ?HandleMenuMsg2@CDefFolderMenu@@UEAAJI_K_JPEA_J@Z
 * Callers:
 *     ?HandleMenuMsg@CDefFolderMenu@@UEAAJI_K_J@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     HDXA_FindByCommand
 */

__int64 __fastcall CDefFolderMenu::HandleMenuMsg2(
        CDefFolderMenu *this,
        unsigned int a2,
        HMENU a3,
        HMENU a4,
        __int64 *a5)
{
  int v5; // ebp
  HMENU v6; // r14
  HMENU v7; // r15
  unsigned int v12; // edi
  UINT v13; // edx
  _DWORD *v14; // rcx
  UINT MenuItemID; // eax
  int v17; // r14d
  int v18; // eax
  struct _DSA *v19; // rcx
  __int64 v20; // [rsp+48h] [rbp-60h] BYREF

  v5 = 0;
  v6 = 0LL;
  v7 = 0LL;
  v12 = -2147467259;
  switch ( a2 )
  {
    case 0x2Bu:
      v5 = 7;
      goto LABEL_13;
    case 0x2Cu:
      v5 = 6;
LABEL_13:
      v17 = *((_DWORD *)this + 40);
      v14 = (_DWORD *)((char *)this + 152);
      v13 = *((_DWORD *)a4 + 2);
      v7 = a4;
      v6 = (HMENU)(unsigned int)(*v14 + v17);
      goto LABEL_14;
    case 0x117u:
      if ( !a3 )
      {
        return v12;
      }
      MenuItemID = GetMenuItemID(a3, 0);
      v14 = (_DWORD *)((char *)this + 152);
      v7 = (HMENU)(unsigned int)(*((_DWORD *)this + 38) + *((_DWORD *)this + 40));
      v13 = MenuItemID;
      v5 = 8;
      v6 = a3;
LABEL_14:
      v18 = *v14 + *((_DWORD *)this + 41);
      v19 = (struct _DSA *)*((_QWORD *)this + 23);
      v12 = 0;
      v20 = 0LL;
      if ( (int)HDXA_FindByCommand(v19, v13 - v18, (__int64)&GUID_bcfce0a0_ec17_11d0_8d10_00a0c90f2719, &v20) < 0 )
      {
        if ( v5 )
        {
          return (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, int, HMENU, HMENU))(**((_QWORD **)this + 13) + 24LL))(
                   *((_QWORD *)this + 13),
                   *((_QWORD *)this + 17),
                   *((_QWORD *)this + 18),
                   *((_QWORD *)this + 14),
                   v5,
                   v6,
                   v7);
        }
      }
      else
      {
        v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, HMENU, HMENU, __int64 *))(*(_QWORD *)v20 + 56LL))(
                v20,
                a2,
                a3,
                a4,
                a5);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
      }
      return v12;
    case 0x11Fu:
      return 0LL;
  }
  if ( a2 == 288 && a4 )
  {
    v13 = GetMenuItemID(a4, 0);
    v14 = (_DWORD *)((char *)this + 152);
    goto LABEL_14;
  }
  return v12;
}
