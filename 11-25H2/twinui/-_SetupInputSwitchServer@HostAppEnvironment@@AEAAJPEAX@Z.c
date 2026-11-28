/*
 * XREFs of ?_SetupInputSwitchServer@HostAppEnvironment@@AEAAJPEAX@Z @ 0x18039DE08
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_deee8152b7769f5e304c76a887ad1fef___::Run @ 0x18039D8A0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_deee8152b7769f5e304c76a887ad1fef___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023658 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIClassFactory@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIClassFactory@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18004E83C (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIClassFactory@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComP.c)
 *     wil::ScopeExit__lambda_68933a55b56f7f1759e37cc610606b0d___ @ 0x18039D120 (wil--ScopeExit__lambda_68933a55b56f7f1759e37cc610606b0d___.c)
 *     _lambda_68933a55b56f7f1759e37cc610606b0d_::_lambda_68933a55b56f7f1759e37cc610606b0d_ @ 0x18039D134 (_lambda_68933a55b56f7f1759e37cc610606b0d_--_lambda_68933a55b56f7f1759e37cc610606b0d_.c)
 *     wil::details::ScopeExitFn__lambda_68933a55b56f7f1759e37cc610606b0d___::_ScopeExitFn__lambda_68933a55b56f7f1759e37cc610606b0d___ @ 0x18039D18C (wil--details--ScopeExitFn__lambda_68933a55b56f7f1759e37cc610606b0d___--_ScopeExitFn__lambda_6893.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall HostAppEnvironment::_SetupInputSwitchServer(HostAppEnvironment *this, void *a2)
{
  __int64 *ppv; // rax
  HRESULT Instance; // eax
  unsigned __int32 v5; // ebx
  __int64 v6; // rdx
  _DWORD *v7; // rax
  HRESULT v8; // eax
  wil::details::in1diag3 *v9; // rcx
  __int64 v10; // rdx
  LPUNKNOWN pUnk; // [rsp+30h] [rbp-10h] BYREF
  _BYTE v13[8]; // [rsp+38h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  HostAppEnvironment *dwRegister; // [rsp+60h] [rbp+20h] BYREF
  int v16; // [rsp+70h] [rbp+30h] BYREF
  LPVOID v17; // [rsp+78h] [rbp+38h] BYREF

  dwRegister = this;
  pUnk = 0LL;
  ppv = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IClassFactory>>((__int64 *)&pUnk);
  Instance = CoCreateInstance(
               &GUID_1d697619_5d35_44a1_a0f6_1c305324c9d0,
               0LL,
               1u,
               &GUID_00000001_0000_0000_c000_000000000046,
               (LPVOID *)ppv);
  v5 = Instance;
  if ( Instance >= 0 )
  {
    LODWORD(dwRegister) = 0;
    Instance = CoRegisterClassObject(&GUID_0b86ccd2_7513_4f0a_ae1a_791a6d4db81d, pUnk, 4u, 1u, (LPDWORD)&dwRegister);
    v5 = Instance;
    if ( Instance < 0 )
    {
      v6 = 208LL;
      goto LABEL_5;
    }
    v7 = lambda_68933a55b56f7f1759e37cc610606b0d_::_lambda_68933a55b56f7f1759e37cc610606b0d_(&v16, &dwRegister);
    wil::ScopeExit__lambda_68933a55b56f7f1759e37cc610606b0d___((__int64)v13, v7);
    v17 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
    v8 = CoCreateInstance(
           &GUID_b9bc2a50_43c3_41aa_a086_5db14e184bae,
           0LL,
           1u,
           &GUID_b9bc2a50_43c3_41aa_a082_5db14e184bae,
           &v17);
    v9 = retaddr;
    if ( v8 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)v17 + 24LL))(v17, 6LL);
      v9 = retaddr;
      if ( v8 >= 0 )
      {
        v8 = (*(__int64 (__fastcall **)(LPVOID))(*(_QWORD *)v17 + 64LL))(v17);
        v9 = retaddr;
        if ( v8 >= 0 )
        {
LABEL_13:
          WaitForSingleObject(a2, 0xFFFFFFFF);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
          wil::details::ScopeExitFn__lambda_68933a55b56f7f1759e37cc610606b0d___::_ScopeExitFn__lambda_68933a55b56f7f1759e37cc610606b0d___((__int64)v13);
          v5 = 0;
          goto LABEL_14;
        }
        v10 = 222LL;
      }
      else
      {
        v10 = 220LL;
      }
    }
    else
    {
      v10 = 219LL;
    }
    wil::details::in1diag3::_Log_Hr(
      v9,
      (void *)v10,
      (__int64)"shell\\lib\\cloudexperiencehostappmanager\\hostappenvironment.cpp",
      (const char *)(unsigned int)v8);
    goto LABEL_13;
  }
  v6 = 200LL;
LABEL_5:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (__int64)"shell\\lib\\cloudexperiencehostappmanager\\hostappenvironment.cpp",
    (const char *)(unsigned int)Instance);
LABEL_14:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
  return v5;
}
