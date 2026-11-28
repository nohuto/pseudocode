/*
 * XREFs of ?_GetReconcilerCLSIDForItem@@YAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x180550A80
 * Callers:
 *     ?GetReconcilerClsid@@YAJPEAPEAUIShellItem@@_KPEAU_GUID@@@Z @ 0x180550474 (-GetReconcilerClsid@@YAJPEAPEAUIShellItem@@_KPEAU_GUID@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall _GetReconcilerCLSIDForItem(struct IShellItem *a1, struct _GUID *a2)
{
  struct IShellItemVtbl *lpVtbl; // rax
  HRESULT v4; // ebx
  PCWSTR psz; // [rsp+40h] [rbp+8h] BYREF
  __int64 v7; // [rsp+50h] [rbp+18h] BYREF

  lpVtbl = a1->lpVtbl;
  v7 = 0LL;
  v4 = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, __int64 *))lpVtbl->BindToHandler)(
         a1,
         0LL,
         &BHID_AssociationArray,
         &GUID_d7d31033_ccb5_40e3_8efa_a668f231003f,
         &v7);
  if ( v4 >= 0 )
  {
    psz = 0LL;
    v4 = (*(__int64 (__fastcall **)(__int64, __int64, const wchar_t *, PCWSTR *))(*(_QWORD *)v7 + 24LL))(
           v7,
           2168913922LL,
           L"Reconciler",
           &psz);
    if ( v4 >= 0 )
    {
      v4 = SHCLSIDFromString(psz, a2);
      CoTaskMemFree((LPVOID)psz);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v4;
}
