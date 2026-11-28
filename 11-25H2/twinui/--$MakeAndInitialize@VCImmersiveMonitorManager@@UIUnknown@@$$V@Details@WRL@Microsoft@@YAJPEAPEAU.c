/*
 * XREFs of ??$MakeAndInitialize@VCImmersiveMonitorManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800AB960
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCImmersiveMonitorManager@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800AB8C0 (-CreateInstance@-$SimpleClassFactory@VCImmersiveMonitorManager@@$0A@@WRL@Microsoft@@UEAAJPEAUIUn.c)
 * Callees:
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800220F4 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0CImmersiveMonitorManager@@QEAA@XZ @ 0x1800ABA1C (--0CImmersiveMonitorManager@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CImmersiveMonitorManager@@QEAAJXZ @ 0x18010CB4C (-RuntimeClassInitialize@CImmersiveMonitorManager@@QEAAJXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110CB4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CImmersiveMonitorManager,IUnknown,>(_QWORD *a1)
{
  void *v2; // rax
  CImmersiveMonitorManager *v4; // rdi
  int v5; // ebx
  void *v6; // [rsp+40h] [rbp+8h] BYREF
  CImmersiveMonitorManager *v7; // [rsp+48h] [rbp+10h]
  void *v8; // [rsp+50h] [rbp+18h]

  *a1 = 0LL;
  v2 = operator new(0x1A0uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v2;
  v7 = (CImmersiveMonitorManager *)v2;
  if ( !v2 )
    return 2147942414LL;
  v8 = v2;
  v4 = CImmersiveMonitorManager::CImmersiveMonitorManager((CImmersiveMonitorManager *)v2);
  v7 = v4;
  v6 = 0LL;
  v5 = CImmersiveMonitorManager::RuntimeClassInitialize(v4);
  if ( v5 < 0 )
  {
    if ( v4 )
      (*(void (__fastcall **)(CImmersiveMonitorManager *))(*(_QWORD *)v4 + 16LL))(v4);
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v6);
  }
  else
  {
    v5 = (**(__int64 (__fastcall ***)(CImmersiveMonitorManager *, GUID *, _QWORD *))v4)(
           v4,
           &GUID_00000000_0000_0000_c000_000000000046,
           a1);
    (*(void (__fastcall **)(CImmersiveMonitorManager *))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return (unsigned int)v5;
}
