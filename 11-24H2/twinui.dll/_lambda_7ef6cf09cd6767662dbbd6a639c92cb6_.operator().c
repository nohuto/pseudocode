/*
 * XREFs of ??R_lambda_7ef6cf09cd6767662dbbd6a639c92cb6_@@QEBA@XZ
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_7ef6cf09cd6767662dbbd6a639c92cb6_@@@ComTaskPool@Internal@Windows@@UEAAXXZ
 * Callees:
 *     ??$AsAgile@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@YAJPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAVAgileRef@01@@Z
 *     ??$MakeAndInitialize@VCLaunchActivatedEventArgs@@V1@PEAUHSTRING__@@PEAU2@@Details@WRL@Microsoft@@YAJPEAPEAVCLaunchActivatedEventArgs@@$$QEAPEAUHSTRING__@@1@Z
 *     ??B?$ComPtrRef@VAgileRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVAgileRef@23@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall _lambda_7ef6cf09cd6767662dbbd6a639c92cb6_::operator()(__int64 a1)
{
  HSTRING *v2; // rbx
  HSTRING *v3; // rdi
  __int64 result; // rax
  __int64 *v5; // rax
  IUnknown *v6; // rcx
  IUnknown *pUnk; // [rsp+30h] [rbp+8h] BYREF
  __int64 *v8; // [rsp+38h] [rbp+10h] BYREF

  pUnk = 0LL;
  v2 = *(HSTRING **)(*(_QWORD *)a1 + 8LL);
  v3 = **(HSTRING ***)a1;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
  result = Microsoft::WRL::Details::MakeAndInitialize<CLaunchActivatedEventArgs,CLaunchActivatedEventArgs,HSTRING__ *,HSTRING__ *>(
             (HSTRING **)&pUnk,
             v3,
             v2);
  **(_DWORD **)(a1 + 16) = result;
  if ( (int)result >= 0 )
  {
    v8 = *(__int64 **)(a1 + 8);
    v5 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::AgileRef>::operator Microsoft::WRL::AgileRef *(&v8);
    result = Microsoft::WRL::AsAgile<Windows::ApplicationModel::Activation::IActivatedEventArgs>(
               pUnk,
               (IAgileReference **)v5);
    **(_DWORD **)(a1 + 16) = result;
  }
  v6 = pUnk;
  if ( pUnk )
  {
    pUnk = 0LL;
    return ((__int64 (__fastcall *)(IUnknown *))v6->lpVtbl->Release)(v6);
  }
  return result;
}
