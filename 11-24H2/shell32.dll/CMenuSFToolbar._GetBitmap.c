/*
 * XREFs of ?_GetBitmap@CMenuSFToolbar@@MEAAHHPEAVIBDATA@@H@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetBitmap@CSFToolbar@@MEAAHHPEAVIBDATA@@H@Z
 *     ?AddIconTask@@YAJPEAUIShellTaskScheduler@@PEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@P6AXPEAXII@Z4IPEAH@Z
 *     ?CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

int __fastcall CMenuSFToolbar::_GetBitmap(CMenuSFToolbar *this, unsigned int a2, struct IBDATA *a3, int a4)
{
  struct _ITEMIDLIST_RELATIVE **v8; // rax
  struct _ITEMIDLIST_RELATIVE *v9; // rcx
  int v10; // eax
  __int64 v11; // rbx
  void **v12; // rbx
  void *v13; // rsi
  int v14; // ebx
  void **ppv; // [rsp+20h] [rbp-E0h]
  struct _ITEMIDLIST_RELATIVE *v17; // [rsp+40h] [rbp-C0h] BYREF
  int iIconIndex; // [rsp+48h] [rbp-B8h] BYREF
  int v19; // [rsp+4Ch] [rbp-B4h] BYREF
  WCHAR pszIconPath[264]; // [rsp+50h] [rbp-B0h] BYREF

  iIconIndex = -1;
  if ( !a3 || (*((_BYTE *)a3 + 16) & 1) != 0 || !*(_QWORD *)(*((_QWORD *)this + 52) + 272LL) )
  {
    return -1;
  }
  if ( (*((_BYTE *)this + 424) & 8) != 0 )
  {
    v8 = (struct _ITEMIDLIST_RELATIVE **)*((_QWORD *)a3 + 3);
    if ( v8 )
    {
      v9 = *v8;
    }
    else
    {
      v9 = 0LL;
    }
    v17 = v9;
    if ( *((_DWORD *)this + 132) == -1
      && !(unsigned int)CMenuSFToolbar::CallCB(this, 0LL, 0x16u, (__int64)pszIconPath, (__int64)&iIconIndex) )
    {
      *((_DWORD *)this + 132) = Shell_GetCachedImageIndexW(pszIconPath, iIconIndex, 0);
    }
    v10 = *((_DWORD *)this + 132);
    v19 = 0x20000000;
    iIconIndex = v10;
    if ( v17
      && (*(int (__fastcall **)(_QWORD, __int64, struct _ITEMIDLIST_RELATIVE **, int *))(**((_QWORD **)this + 27) + 72LL))(
           *((_QWORD *)this + 27),
           1LL,
           &v17,
           &v19) >= 0
      && (v19 & 0x20000000) != 0 )
    {
      iIconIndex = 3;
    }
    v11 = *(_QWORD *)(*((_QWORD *)this + 52) + 272LL);
    if ( v11 )
    {
      v12 = (void **)(v11 + 24);
      if ( *v12
        || SHCoCreateInstance(0LL, &CLSID_ShellTaskScheduler, 0LL, &GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec, v12) >= 0 )
      {
        (*(void (__fastcall **)(void *))(*(_QWORD *)*v12 + 8LL))(*v12);
      }
      v13 = *v12;
      if ( *v12 )
      {
        v14 = AddIconTask(
                (struct IShellTaskScheduler *)*v12,
                *((struct IShellFolder **)this + 27),
                *((const ITEMIDLIST **)this + 26),
                (const ITEMIDLIST *)v17,
                (void (*)(void *, unsigned int, unsigned int))ppv,
                *((void **)this + 30),
                a2);
        (*(void (__fastcall **)(void *))(*(_QWORD *)v13 + 16LL))(v13);
        if ( v14 >= 0 )
        {
          return iIconIndex;
        }
      }
    }
  }
  return CSFToolbar::_GetBitmap((struct IShellFolder **)this, a2, (struct ORDERITEM **)a3, a4);
}
