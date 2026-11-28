/*
 * XREFs of ?Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z @ 0x18016A2E0
 * Callers:
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x1800A6AD0 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     ?Invoke@CCommonPlaceFolder@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1804004E0 (-Invoke@CCommonPlaceFolder@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall AgileGitPtr::Initialize(
        AgileGitPtr *this,
        enum AgileReferenceOptions a2,
        const struct _GUID *a3,
        struct IUnknown *a4)
{
  IAgileReference *v7; // rax
  unsigned int AgileReference; // ebx
  IAgileReference *v9; // rdx
  __int64 v10; // rcx
  IAgileReference *ppAgileReference; // [rsp+20h] [rbp-28h] BYREF

  v7 = 0LL;
  ppAgileReference = 0LL;
  AgileReference = 0;
  if ( a4 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppAgileReference);
    AgileReference = RoGetAgileReference(AGILEREFERENCE_DEFAULT, a3, a4, &ppAgileReference);
    v7 = ppAgileReference;
  }
  v9 = 0LL;
  ppAgileReference = 0LL;
  v10 = *(_QWORD *)this;
  *(_QWORD *)this = v7;
  if ( v10 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    v9 = ppAgileReference;
  }
  if ( v9 )
  {
    ppAgileReference = 0LL;
    ((void (__fastcall *)(IAgileReference *))v9->lpVtbl->Release)(v9);
  }
  return AgileReference;
}
