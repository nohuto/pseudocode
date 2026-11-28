/*
 * XREFs of ?CDataTransferBroker_CreateInstance@@YAJPEAUHWND__@@PEAPEAUIDataTransferBroker@@@Z @ 0x1803063BC
 * Callers:
 *     ?_BaseStartFlowHelper@CFlowBase@@IEAAJPEAUIImmersiveMonitor@@PEAUHWND__@@_NAEBU_GUID@@@Z @ 0x180306710 (-_BaseStartFlowHelper@CFlowBase@@IEAAJPEAUIImmersiveMonitor@@PEAUHWND__@@_NAEBU_GUID@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDataTransferBroker_CreateInstance(HWND a1, struct IDataTransferBroker **a2)
{
  HRESULT v4; // ebx
  LPVOID v5; // rbx
  __int64 (__fastcall *v6)(LPVOID, SID *, GUID *, __int64 *); // rdi
  __int64 v8; // [rsp+60h] [rbp+18h] BYREF
  LPVOID ppv; // [rsp+68h] [rbp+20h] BYREF

  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v4 = CoCreateInstance(&CLSID_ImmersiveShell, 0LL, 0x404u, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa, &ppv);
  if ( v4 >= 0 )
  {
    v5 = ppv;
    v8 = 0LL;
    v6 = *(__int64 (__fastcall **)(LPVOID, SID *, GUID *, __int64 *))(*(_QWORD *)ppv + 24LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v8);
    v4 = v6(v5, &SID_SharePlatformHost, &GUID_af0e2761_cba5_42d2_916e_e77f4680a58c, &v8);
    if ( v4 >= 0 )
      v4 = (*(__int64 (__fastcall **)(__int64, HWND, struct IDataTransferBroker **))(*(_QWORD *)v8 + 40LL))(v8, a1, a2);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v8);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v4;
}
