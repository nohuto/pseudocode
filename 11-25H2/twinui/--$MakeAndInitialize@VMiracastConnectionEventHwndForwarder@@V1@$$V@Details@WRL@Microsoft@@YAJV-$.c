/*
 * XREFs of ??$MakeAndInitialize@VMiracastConnectionEventHwndForwarder@@V1@$$V@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VMiracastConnectionEventHwndForwarder@@@WRL@Microsoft@@@012@@Z @ 0x1802FBCDC
 * Callers:
 *     ?CreateAndAttach@MiracastConnectionEventHwndForwarder@@SAJPEAUIMiracastConnection@@PEAUHWND__@@PEAPEAUIMiracastConnectionEventHwndForwarder@@@Z @ 0x1802FC5D0 (-CreateAndAttach@MiracastConnectionEventHwndForwarder@@SAJPEAUIMiracastConnection@@PEAUHWND__@@P.c)
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1800138C0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800220F4 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110CB4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0MiracastConnectionEventHwndForwarder@@QEAA@XZ @ 0x1802FBF28 (--0MiracastConnectionEventHwndForwarder@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@VMiracastConnectionEventHwndForwarder@@@WRL@Microsoft@@IEAAKXZ @ 0x1802FC958 (-InternalRelease@-$ComPtr@VMiracastConnectionEventHwndForwarder@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<MiracastConnectionEventHwndForwarder,MiracastConnectionEventHwndForwarder,>(
        MiracastConnectionEventHwndForwarder **a1)
{
  unsigned int v2; // edi
  void *v3; // rax
  MiracastConnectionEventHwndForwarder *v4; // rax
  volatile int *v5; // rdx
  MiracastConnectionEventHwndForwarder *v6; // r8
  void *v8; // [rsp+30h] [rbp+8h] BYREF
  MiracastConnectionEventHwndForwarder *v9; // [rsp+38h] [rbp+10h] BYREF

  ((void (*)(void))Microsoft::WRL::ComPtr<MiracastConnectionEventHwndForwarder>::InternalRelease)();
  v2 = 0;
  *a1 = 0LL;
  v3 = operator new(0x78uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v3;
  if ( v3 )
  {
    v4 = MiracastConnectionEventHwndForwarder::MiracastConnectionEventHwndForwarder((MiracastConnectionEventHwndForwarder *)v3);
    v9 = v4;
    v6 = v4;
    v8 = 0LL;
    if ( v4 )
      Microsoft::WRL::Details::SafeUnknownIncrementReference(
        (MiracastConnectionEventHwndForwarder *)((char *)v4 + 52),
        v5);
    *a1 = v6;
    Microsoft::WRL::ComPtr<MiracastConnectionEventHwndForwarder>::InternalRelease(&v9);
  }
  else
  {
    v2 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v8);
  return v2;
}
