/*
 * XREFs of ??$MakeAndInitialize@VCImmersiveWindowFactory@@UICoreWindowFactory@Core@UI@Windows@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUICoreWindowFactory@Core@UI@Windows@@@Z
 * Callers:
 *     ??$MakeAndInitialize@VCImmersiveWindowFactory@@UICoreWindowFactory@Core@UI@Windows@@$$V@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UICoreWindowFactory@Core@UI@Windows@@@WRL@Microsoft@@@012@@Z
 * Callees:
 *     ??0CImmersiveWindowFactory@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Attach@?$ComPtr@VCDevicesFlowCF@@@WRL@Microsoft@@QEAAXPEAVCDevicesFlowCF@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CImmersiveWindowFactory,Windows::UI::Core::ICoreWindowFactory,>(
        _QWORD *a1)
{
  void *v2; // rax
  unsigned int v3; // edi
  CImmersiveWindowFactory *v4; // rax
  __int64 v5; // rbx
  __int64 (__fastcall ***v7)(_QWORD, GUID *, _QWORD *); // [rsp+30h] [rbp+8h] BYREF
  void *v8; // [rsp+38h] [rbp+10h] BYREF

  *a1 = 0LL;
  v2 = operator new(200LL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v2;
  if ( v2 )
  {
    v4 = CImmersiveWindowFactory::CImmersiveWindowFactory((CImmersiveWindowFactory *)v2);
    v7 = 0LL;
    Microsoft::WRL::ComPtr<CDevicesFlowCF>::Attach((__int64 *)&v7, (__int64)v4);
    v8 = 0LL;
    v5 = (__int64)v7;
    v3 = (**v7)(v7, &GUID_cd292360_2763_4085_8a9f_74b224a29175, a1);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  else
  {
    v3 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v8);
  return v3;
}
