/*
 * XREFs of _lambda_4832b4d1665146efa32a4ac58052b304_::operator() @ 0x18020E888
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4832b4d1665146efa32a4ac58052b304___::Run @ 0x180210D50 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_4832b4d1665146efa32a4ac58052b304___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0CRPCTimeout@@QEAA@K@Z @ 0x1800C0CF8 (--0CRPCTimeout@@QEAA@K@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x1800C0DB8 (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_4832b4d1665146efa32a4ac58052b304_::operator()(__int64 *a1)
{
  __int64 v2; // rdi
  int (__fastcall *v3)(__int64, GUID *, GUID *, IUnknown **); // rbx
  _QWORD Parameter[5]; // [rsp+30h] [rbp-28h] BYREF
  IUnknown *pUnk; // [rsp+60h] [rbp+8h] BYREF

  CRPCTimeout::CRPCTimeout(Parameter, *((_DWORD *)a1 + 2));
  pUnk = 0LL;
  v2 = *a1;
  v3 = *(int (__fastcall **)(__int64, GUID *, GUID *, IUnknown **))(*(_QWORD *)v2 + 24LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
  if ( v3(v2, &IID_IRealmActivationHistory, &GUID_67136e8b_6914_43f0_8f25_05619927d22e, &pUnk) >= 0 )
  {
    CoAllowSetForegroundWindow(pUnk, 0LL);
    ((void (__fastcall *)(IUnknown *, __int64))pUnk->__vftable[1].QueryInterface)(pUnk, 0xFFFFLL);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
  CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
}
