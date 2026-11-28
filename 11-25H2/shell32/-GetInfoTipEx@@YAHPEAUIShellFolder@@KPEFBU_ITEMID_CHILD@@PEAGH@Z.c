/*
 * XREFs of ?GetInfoTipEx@@YAHPEAUIShellFolder@@KPEFBU_ITEMID_CHILD@@PEAGH@Z @ 0x1805466CC
 * Callers:
 *     ?v_GetInfoTip@CMenuSFToolbar@@MEAAJHPEAGI@Z @ 0x18057E990 (-v_GetInfoTip@CMenuSFToolbar@@MEAAJHPEAGI@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001DAA0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall GetInfoTipEx(struct IShellFolder *a1, __int64 a2, const struct _ITEMID_CHILD *a3, char *a4, int a5)
{
  unsigned int v5; // ebx
  HRESULT (__stdcall *GetUIObjectOf)(IShellFolder *, HWND, UINT, LPCITEMIDLIST *, const IID *const, UINT *, void **); // rax
  _QWORD v9[3]; // [rsp+40h] [rbp-18h] BYREF
  const struct _ITEMID_CHILD *v10; // [rsp+70h] [rbp+18h] BYREF
  LPVOID pv; // [rsp+78h] [rbp+20h] BYREF

  v10 = a3;
  v5 = 0;
  *(_WORD *)a4 = 0;
  if ( a3 )
  {
    GetUIObjectOf = a1->lpVtbl->GetUIObjectOf;
    v9[0] = 0LL;
    if ( ((int (__fastcall *)(struct IShellFolder *, _QWORD, __int64, const struct _ITEMID_CHILD **, GUID *, _QWORD, _QWORD *))GetUIObjectOf)(
           a1,
           0LL,
           1LL,
           &v10,
           &GUID_00021500_0000_0000_c000_000000000046,
           0LL,
           v9) >= 0 )
    {
      pv = 0LL;
      (*(void (__fastcall **)(_QWORD, _QWORD, LPVOID *))(*(_QWORD *)v9[0] + 24LL))(v9[0], 0LL, &pv);
      if ( pv )
      {
        v5 = 1;
        StringCchCopyW(a4, a5, (char *)pv);
        CoTaskMemFree(pv);
      }
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v9[0] + 16LL))(v9[0]);
    }
  }
  return v5;
}
