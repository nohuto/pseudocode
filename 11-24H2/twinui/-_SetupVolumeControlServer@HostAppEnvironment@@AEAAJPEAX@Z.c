/*
 * XREFs of ?_SetupVolumeControlServer@HostAppEnvironment@@AEAAJPEAX@Z @ 0x18039ECC0
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_7b0b85b4ff8a2c75a053dae0df721d9e___::Run @ 0x18039E5A0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_7b0b85b4ff8a2c75a053dae0df721d9e___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIClassFactory@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIClassFactory@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18004E82C (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIClassFactory@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComP.c)
 *     wil::ScopeExit__lambda_68933a55b56f7f1759e37cc610606b0d___ @ 0x18039DE40 (wil--ScopeExit__lambda_68933a55b56f7f1759e37cc610606b0d___.c)
 *     _lambda_68933a55b56f7f1759e37cc610606b0d_::_lambda_68933a55b56f7f1759e37cc610606b0d_ @ 0x18039DE54 (_lambda_68933a55b56f7f1759e37cc610606b0d_--_lambda_68933a55b56f7f1759e37cc610606b0d_.c)
 *     wil::details::ScopeExitFn__lambda_4cbbb0d8775e6fe986354b070a685e55___::_ScopeExitFn__lambda_4cbbb0d8775e6fe986354b070a685e55___ @ 0x18039DE64 (wil--details--ScopeExitFn__lambda_4cbbb0d8775e6fe986354b070a685e55___--_ScopeExitFn__lambda_4cbb.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall HostAppEnvironment::_SetupVolumeControlServer(HostAppEnvironment *this, void *a2)
{
  __int64 *ppv; // rax
  HRESULT Instance; // eax
  unsigned __int32 v5; // ebx
  __int64 v6; // rdx
  _DWORD *v7; // rax
  _BYTE v9[24]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  HostAppEnvironment *dwRegister; // [rsp+50h] [rbp+8h] BYREF
  int v12; // [rsp+60h] [rbp+18h] BYREF
  LPUNKNOWN pUnk; // [rsp+68h] [rbp+20h] BYREF

  dwRegister = this;
  pUnk = 0LL;
  ppv = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IClassFactory>>((__int64 *)&pUnk);
  Instance = CoCreateInstance(
               &GUID_53eadd15_d8b4_4b89_9d35_c1c7a7718960,
               0LL,
               1u,
               &GUID_00000001_0000_0000_c000_000000000046,
               (LPVOID *)ppv);
  v5 = Instance;
  if ( Instance >= 0 )
  {
    LODWORD(dwRegister) = 0;
    Instance = CoRegisterClassObject(&GUID_c751d52a_f7ac_4280_886e_b6341626fd22, pUnk, 4u, 1u, (LPDWORD)&dwRegister);
    v5 = Instance;
    if ( Instance >= 0 )
    {
      v7 = lambda_68933a55b56f7f1759e37cc610606b0d_::_lambda_68933a55b56f7f1759e37cc610606b0d_(&v12, &dwRegister);
      wil::ScopeExit__lambda_68933a55b56f7f1759e37cc610606b0d___((__int64)v9, v7);
      WaitForSingleObject(a2, 0xFFFFFFFF);
      wil::details::ScopeExitFn__lambda_4cbbb0d8775e6fe986354b070a685e55___::_ScopeExitFn__lambda_4cbbb0d8775e6fe986354b070a685e55___((__int64)v9);
      v5 = 0;
      goto LABEL_7;
    }
    v6 = 246LL;
  }
  else
  {
    v6 = 238LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (__int64)"shell\\lib\\cloudexperiencehostappmanager\\hostappenvironment.cpp",
    (const char *)(unsigned int)Instance);
LABEL_7:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
  return v5;
}
