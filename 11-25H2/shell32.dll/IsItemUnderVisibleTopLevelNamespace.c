/*
 * XREFs of IsItemUnderVisibleTopLevelNamespace
 * Callers:
 *     ?ShouldShowItemInNavPane@@YA_NPEAUIShellItem@@@Z
 *     _lambda_c564a32f26a26c478fd7f8cf0c5a8cb5_::operator()
 * Callees:
 *     ?GetTopLevelNamespaceItem@@YAJPEAUIShellItem@@PEAPEAUIShellItem2@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

_BOOL8 __fastcall IsItemUnderVisibleTopLevelNamespace(IUnknown *a1)
{
  BOOL v1; // edi
  int v4; // [rsp+38h] [rbp+10h] BYREF
  int v5; // [rsp+40h] [rbp+18h] BYREF
  struct IShellItem2 *v6; // [rsp+48h] [rbp+20h] BYREF

  v1 = 0;
  v6 = 0LL;
  v4 = 0;
  v5 = 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6);
  if ( (int)GetTopLevelNamespaceItem(a1, &v6) >= 0
    && ((unsigned int (__fastcall *)(struct IShellItem2 *, __int64, int *))v6->lpVtbl->GetAttributes)(
         v6,
         0x100000LL,
         &v5)
    && ((int (__fastcall *)(struct IShellItem2 *, const PROPERTYKEY *, int *))v6->lpVtbl->GetBool)(
         v6,
         &PKEY_IsPinnedToNameSpaceTree,
         &v4) >= 0 )
  {
    v1 = v4 != 0;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6);
  return v1;
}
