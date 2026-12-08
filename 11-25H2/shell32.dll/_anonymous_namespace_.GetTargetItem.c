/*
 * XREFs of _anonymous_namespace_::GetTargetItem
 * Callers:
 *     ?IsVerbRegistered@@YA_NPEAUIShellItem@@PEBG@Z
 * Callees:
 *     ??0ShellBindContextHelper@wil@@QEAA@PEAUIBindCtx@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?SetNamedBoolean@ShellBindContextHelper@wil@@QEAAJPEBG@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall anonymous_namespace_::GetTargetItem(struct IShellItem *a1, IBindCtx *a2, _QWORD *a3)
{
  int v5; // ebx
  LPBC v7; // [rsp+48h] [rbp+10h] BYREF

  v7 = a2;
  *a3 = 0LL;
  wil::ShellBindContextHelper::ShellBindContextHelper(&v7, a2);
  v5 = wil::ShellBindContextHelper::SetNamedBoolean((wil::ShellBindContextHelper *)&v7, L"Don't Resolve Link");
  if ( v5 >= 0 )
  {
    v5 = ((__int64 (__fastcall *)(struct IShellItem *, LPBC, const GUID *, GUID *, _QWORD *))a1->lpVtbl->BindToHandler)(
           a1,
           v7,
           &BHID_LinkTargetItem,
           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           a3);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
  return (unsigned int)v5;
}
