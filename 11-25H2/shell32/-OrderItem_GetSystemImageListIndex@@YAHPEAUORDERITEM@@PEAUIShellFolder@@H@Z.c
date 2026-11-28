/*
 * XREFs of ?OrderItem_GetSystemImageListIndex@@YAHPEAUORDERITEM@@PEAUIShellFolder@@H@Z @ 0x18058245C
 * Callers:
 *     ?_GetBitmap@CSFToolbar@@MEAAHHPEAVIBDATA@@H@Z @ 0x180584310 (-_GetBitmap@CSFToolbar@@MEAAHHPEAVIBDATA@@H@Z.c)
 * Callees:
 *     Str_SetPtrW @ 0x18000EF80 (Str_SetPtrW.c)
 *     ?SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z @ 0x1800BFFCC (-SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?OrderItem_GetSystemImageListIndexFromCache@@YAJPEAUORDERITEM@@PEAUIShellFolder@@PEAH@Z @ 0x18058266C (-OrderItem_GetSystemImageListIndexFromCache@@YAJPEAUORDERITEM@@PEAUIShellFolder@@PEAH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

int __fastcall OrderItem_GetSystemImageListIndex(struct ORDERITEM *a1, struct IShellFolder *a2, int a3)
{
  _QWORD *v6; // r14
  struct IBindCtx *v7; // r8
  HRESULT (__stdcall *GetUIObjectOf)(IShellFolder *, HWND, UINT, LPCITEMIDLIST *, const IID *const, UINT *, void **); // rax
  int v9; // eax
  char *v10; // r9
  int v11; // ebx
  struct IShellFolder *v12; // rdx
  int v13; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v14; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v15; // [rsp+50h] [rbp-B0h] BYREF
  CHAR pszSrc[272]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR pwszDst[264]; // [rsp+170h] [rbp+70h] BYREF

  v13 = 0;
  if ( !a3 )
  {
    v6 = (_QWORD *)((char *)a1 + 40);
    ILFree(*((LPITEMIDLIST *)a1 + 5));
    *v6 = 0LL;
    Str_SetPtrW((LPWSTR *)a1 + 3, 0LL);
    if ( (SHGetAttributesWithBindCtx(a2, *(const ITEMIDLIST **)a1, v7, 0x10000) & 0x10000) == 0 )
      return SHMapPIDLToSystemImageListIndex(a2, *(LPCITEMIDLIST *)a1, 0LL);
    GetUIObjectOf = a2->lpVtbl->GetUIObjectOf;
    v14 = 0LL;
    if ( ((int (__fastcall *)(struct IShellFolder *, _QWORD, __int64, struct ORDERITEM *, GUID *, _QWORD, __int64 *))GetUIObjectOf)(
           a2,
           0LL,
           1LL,
           a1,
           &GUID_000214ee_0000_0000_c000_000000000046,
           0LL,
           &v14) < 0 )
      return SHMapPIDLToSystemImageListIndex(a2, *(LPCITEMIDLIST *)a1, 0LL);
    v15 = 0LL;
    v9 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v14)(
           v14,
           &GUID_000214f9_0000_0000_c000_000000000046,
           &v15);
    v10 = (char *)a1 + 32;
    if ( v9 < 0 )
    {
      if ( (*(int (__fastcall **)(__int64, CHAR *, __int64, char *))(*(_QWORD *)v14 + 128LL))(v14, pszSrc, 260LL, v10) < 0 )
        goto LABEL_8;
      SHAnsiToUnicode(pszSrc, pwszDst, 260);
    }
    else
    {
      v11 = (*(__int64 (__fastcall **)(__int64, WCHAR *, __int64, char *))(*(_QWORD *)v15 + 128LL))(
              v15,
              pwszDst,
              260LL,
              v10);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
      if ( v11 < 0 )
        goto LABEL_8;
    }
    if ( pwszDst[0] )
    {
      Str_SetPtrW((LPWSTR *)a1 + 3, pwszDst);
LABEL_9:
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
      if ( (unsigned int)OrderItem_GetSystemImageListIndexFromCache(a1, v12, &v13) )
        return SHMapPIDLToSystemImageListIndex(a2, *(LPCITEMIDLIST *)a1, 0LL);
      return v13;
    }
LABEL_8:
    (*(void (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v14 + 32LL))(v14, v6);
    goto LABEL_9;
  }
  if ( (int)OrderItem_GetSystemImageListIndexFromCache(a1, a2, &v13) < 0 )
    return SHMapPIDLToSystemImageListIndex(a2, *(LPCITEMIDLIST *)a1, 0LL);
  return v13;
}
