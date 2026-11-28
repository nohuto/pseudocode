/*
 * XREFs of ?OrderItem_GetSystemImageListIndexFromCache@@YAJPEAUORDERITEM@@PEAUIShellFolder@@PEAH@Z @ 0x1805720AC
 * Callers:
 *     ?OrderItem_GetSystemImageListIndex@@YAHPEAUORDERITEM@@PEAUIShellFolder@@H@Z @ 0x180571E9C (-OrderItem_GetSystemImageListIndex@@YAHPEAUORDERITEM@@PEAUIShellFolder@@H@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall OrderItem_GetSystemImageListIndexFromCache(struct ORDERITEM *a1, struct IShellFolder *a2, int *a3)
{
  unsigned int v3; // ebx
  const ITEMIDLIST *v7; // rcx
  HRESULT v8; // edi
  void *ppv; // [rsp+30h] [rbp-28h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+38h] [rbp-20h] BYREF
  int v11; // [rsp+40h] [rbp-18h] BYREF

  v3 = 0;
  if ( *((_QWORD *)a1 + 3) )
  {
    *a3 = 0;
    if ( PathFileExistsW(*((LPCWSTR *)a1 + 3)) )
      *a3 = Shell_GetCachedImageIndexW(*((LPCWSTR *)a1 + 3), *((_DWORD *)a1 + 8), 2u);
    if ( *a3 <= 0 )
      return (unsigned int)-2147467259;
    return v3;
  }
  else
  {
    v7 = (const ITEMIDLIST *)*((_QWORD *)a1 + 5);
    if ( v7 )
    {
      ppv = 0LL;
      ppidlLast = 0LL;
      v8 = SHBindToParent(v7, &GUID_000214e6_0000_0000_c000_000000000046, &ppv, &ppidlLast);
      if ( v8 >= 0 )
      {
        v11 = 0x1000000;
        v8 = (*(__int64 (__fastcall **)(void *, __int64, LPCITEMIDLIST *, int *))(*(_QWORD *)ppv + 72LL))(
               ppv,
               1LL,
               &ppidlLast,
               &v11);
        if ( v8 >= 0 )
          *a3 = SHMapPIDLToSystemImageListIndex((IShellFolder *)ppv, ppidlLast, 0LL);
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
      return (unsigned int)v8;
    }
    else
    {
      return 2147500037LL;
    }
  }
}
