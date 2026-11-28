/*
 * XREFs of ?InternalResumeRT@CAppBarTask@@UEAAJXZ @ 0x1801D67C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0CRPCTimeout@@QEAA@K@Z @ 0x1800C0CE8 (--0CRPCTimeout@@QEAA@K@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x1800C0DA8 (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CAppBarTask::InternalResumeRT(CAppBarTask *this)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  int v4; // ecx
  int v5; // ecx
  _QWORD Parameter[5]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v8; // [rsp+50h] [rbp+8h] BYREF

  CRPCTimeout::CRPCTimeout(Parameter, 0xFA0u);
  v8 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  if ( (int)CoreQueryWindowService(
              *((_QWORD *)this + 9),
              &SID_EdgeGesture,
              &GUID_faac0612_d697_44ca_a78e_2704f0ce6e9d,
              &v8) >= 0 )
  {
    v2 = *((unsigned int *)this + 21);
    v3 = *((_DWORD *)this + 21) == 0 ? 2 : 0;
    v4 = *((_DWORD *)this + 20);
    if ( v4 )
    {
      v5 = v4 - 1;
      if ( v5 )
      {
        if ( v5 == 1 )
          (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v8 + 40LL))(v8, v2, v3);
      }
      else
      {
        (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v8 + 32LL))(v8, v2, v3);
      }
    }
    else
    {
      (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v8 + 24LL))(v8, v2, v3);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
  return 0LL;
}
