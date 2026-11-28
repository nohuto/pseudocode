/*
 * XREFs of ??R_lambda_69a5828deaba8899876eb1b8b82959c1_@@QEBA@XZ @ 0x1800556E4
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_69a5828deaba8899876eb1b8b82959c1_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1804CC330 (-Run@-$CTaskWrapper@V_lambda_69a5828deaba8899876eb1b8b82959c1_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$MakeAndInitialize@VLocalSTAServerWrapper@@V1@AEAH@Details@WRL@Microsoft@@YAJPEAPEAVLocalSTAServerWrapper@@AEAH@Z @ 0x18005578C (--$MakeAndInitialize@VLocalSTAServerWrapper@@V1@AEAH@Details@WRL@Microsoft@@YAJPEAPEAVLocalSTASe.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x180219B00 (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??$AsAgile@UIUnknown@@@WRL@Microsoft@@YAJPEAUIUnknown@@PEAVAgileRef@01@@Z @ 0x1804C52C4 (--$AsAgile@UIUnknown@@@WRL@Microsoft@@YAJPEAUIUnknown@@PEAVAgileRef@01@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall _lambda_69a5828deaba8899876eb1b8b82959c1_::operator()(__int64 **a1)
{
  __int64 v2; // rbx
  __int64 result; // rax
  __int64 *v4; // rbx
  IAgileReference **v5; // rax
  IUnknown *v6; // rcx
  __int64 *v7; // [rsp+20h] [rbp-28h] BYREF
  IUnknown *pUnk; // [rsp+28h] [rbp-20h] BYREF

  pUnk = 0LL;
  v2 = **a1;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
  result = Microsoft::WRL::Details::MakeAndInitialize<LocalSTAServerWrapper,LocalSTAServerWrapper,int &>(&pUnk, v2);
  v4 = a1[2];
  *(_DWORD *)v4 = result;
  if ( (int)result >= 0 )
  {
    v7 = a1[1];
    v5 = (IAgileReference **)Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v7);
    result = Microsoft::WRL::AsAgile<IUnknown>(pUnk, v5);
    *(_DWORD *)v4 = result;
  }
  v6 = pUnk;
  if ( pUnk )
  {
    pUnk = 0LL;
    return ((__int64 (__fastcall *)(IUnknown *))v6->lpVtbl->Release)(v6);
  }
  return result;
}
