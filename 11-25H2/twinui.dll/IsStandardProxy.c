/*
 * XREFs of ?IsStandardProxy@@YA_NPEAUIUnknown@@@Z
 * Callers:
 *     ??0CAgileObjectContainer@@IEAA@PEAUIUnknown@@K@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

bool __fastcall IsStandardProxy(struct IUnknown *a1)
{
  HRESULT (__cdecl *QueryInterface)(IUnknown *, const IID *const, void **); // rbx
  int v3; // ebx
  IUnknownVtbl *lpVtbl; // rax
  HRESULT (__cdecl *v5)(IUnknown *, const IID *const, void **); // rbx
  __int64 v6; // rbx
  __int64 (__fastcall *v7)(__int64, GUID *, __int64 *); // rdi
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF
  __int64 v10; // [rsp+38h] [rbp+10h] BYREF

  v9 = 0LL;
  if ( a1 )
  {
    QueryInterface = a1->lpVtbl->QueryInterface;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v9);
    v3 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))QueryInterface)(
           a1,
           &GUID_00000144_0000_0000_c000_000000000046,
           &v9);
    if ( v3 == -2147467262 )
    {
      lpVtbl = a1->lpVtbl;
      v10 = 0LL;
      v5 = lpVtbl->QueryInterface;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v10);
      v3 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))v5)(
             a1,
             &GUID_00000021_0000_0000_c000_000000000046,
             &v10);
      if ( v3 >= 0 )
      {
        v6 = v10;
        v7 = *(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v10 + 24LL);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v9);
        v3 = v7(v6, &GUID_00000144_0000_0000_c000_000000000046, &v9);
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v10);
    }
  }
  else
  {
    v3 = -2147467259;
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v9);
  return v3 >= 0;
}
