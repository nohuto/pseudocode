/*
 * XREFs of ??$MakeAndInitialize@VMiracastConnectionEventHwndForwarder@@V1@$$V@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VMiracastConnectionEventHwndForwarder@@@WRL@Microsoft@@@012@@Z
 * Callers:
 *     ?CreateAndAttach@MiracastConnectionEventHwndForwarder@@SAJPEAUIMiracastConnection@@PEAUHWND__@@PEAPEAUIMiracastConnectionEventHwndForwarder@@@Z
 * Callees:
 *     ??0MiracastConnectionEventHwndForwarder@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InternalRelease@?$ComPtr@VMiracastConnectionEventHwndForwarder@@@WRL@Microsoft@@IEAAKXZ
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<MiracastConnectionEventHwndForwarder,MiracastConnectionEventHwndForwarder,>(
        volatile int **a1)
{
  unsigned int v2; // edi
  void *v3; // rax
  volatile int *v4; // rax
  volatile int *v5; // rdx
  volatile int *v6; // r8
  void *v8; // [rsp+30h] [rbp+8h] BYREF
  volatile int *v9; // [rsp+38h] [rbp+10h] BYREF

  Microsoft::WRL::ComPtr<MiracastConnectionEventHwndForwarder>::InternalRelease(a1);
  v2 = 0;
  *a1 = 0LL;
  v3 = operator new(120LL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v3;
  if ( v3 )
  {
    v4 = (volatile int *)MiracastConnectionEventHwndForwarder::MiracastConnectionEventHwndForwarder((MiracastConnectionEventHwndForwarder *)v3);
    v9 = v4;
    v6 = v4;
    v8 = 0LL;
    if ( v4 )
    {
      Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(v4 + 13), v5);
    }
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
