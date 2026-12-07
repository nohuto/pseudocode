/*
 * XREFs of ??R_lambda_69a5828deaba8899876eb1b8b82959c1_@@QEBA@XZ
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_69a5828deaba8899876eb1b8b82959c1_@@@ComTaskPool@Internal@Windows@@UEAAXXZ
 * Callees:
 *     ??$AsAgile@UIUnknown@@@WRL@Microsoft@@YAJPEAUIUnknown@@PEAVAgileRef@01@@Z
 *     ??$MakeAndInitialize@VLocalSTAServerWrapper@@V1@AEAH@Details@WRL@Microsoft@@YAJPEAPEAVLocalSTAServerWrapper@@AEAH@Z
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall _lambda_69a5828deaba8899876eb1b8b82959c1_::operator()(__int64 a1)
{
  int *v2; // rbx
  __int64 result; // rax
  _DWORD *v4; // rbx
  __int64 *v5; // rax
  IUnknown *v6; // rcx
  __int64 *v7; // [rsp+20h] [rbp-28h] BYREF
  IUnknown *pUnk; // [rsp+28h] [rbp-20h] BYREF

  pUnk = 0LL;
  v2 = **(int ***)a1;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
  result = Microsoft::WRL::Details::MakeAndInitialize<LocalSTAServerWrapper,LocalSTAServerWrapper,int &>(
             (__int64 *)&pUnk,
             v2);
  v4 = *(_DWORD **)(a1 + 16);
  *v4 = result;
  if ( (int)result >= 0 )
  {
    v7 = *(__int64 **)(a1 + 8);
    v5 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v7);
    result = Microsoft::WRL::AsAgile<IUnknown>(pUnk, (IAgileReference **)v5);
    *v4 = result;
  }
  v6 = pUnk;
  if ( pUnk )
  {
    pUnk = 0LL;
    return ((__int64 (__fastcall *)(IUnknown *))v6->lpVtbl->Release)(v6);
  }
  return result;
}
