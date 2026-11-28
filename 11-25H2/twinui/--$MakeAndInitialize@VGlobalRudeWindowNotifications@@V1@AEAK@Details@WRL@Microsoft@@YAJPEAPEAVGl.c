/*
 * XREFs of ??$MakeAndInitialize@VGlobalRudeWindowNotifications@@V1@AEAK@Details@WRL@Microsoft@@YAJPEAPEAVGlobalRudeWindowNotifications@@AEAK@Z @ 0x1800B5DB4
 * Callers:
 *     ?GlobalRudeWindowNotifications_CreateInstance@@YAJKAEBU_GUID@@PEAPEAX@Z @ 0x1800B5C04 (-GlobalRudeWindowNotifications_CreateInstance@@YAJKAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1800138C0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800220F4 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@VGlobalRudeWindowNotifications@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B5D8C (-InternalRelease@-$ComPtr@VGlobalRudeWindowNotifications@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0GlobalRudeWindowNotifications@@QEAA@XZ @ 0x1801020F8 (--0GlobalRudeWindowNotifications@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110CB4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<GlobalRudeWindowNotifications,GlobalRudeWindowNotifications,unsigned long &>(
        _QWORD *a1,
        _DWORD *a2)
{
  void *v4; // rax
  GlobalRudeWindowNotifications *v6; // rax
  volatile int *v7; // rdx
  __int64 v8; // r8
  void *v9; // [rsp+30h] [rbp+8h] BYREF
  GlobalRudeWindowNotifications *v10; // [rsp+40h] [rbp+18h] BYREF
  void *v11; // [rsp+48h] [rbp+20h]

  *a1 = 0LL;
  v4 = operator new(0x70uLL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v4;
  v10 = (GlobalRudeWindowNotifications *)v4;
  if ( !v4 )
    return 2147942414LL;
  v11 = v4;
  v6 = GlobalRudeWindowNotifications::GlobalRudeWindowNotifications((GlobalRudeWindowNotifications *)v4);
  v10 = v6;
  v9 = 0LL;
  *((_DWORD *)v6 + 26) = *a2;
  Microsoft::WRL::Details::SafeUnknownIncrementReference((GlobalRudeWindowNotifications *)((char *)v6 + 52), v7);
  *a1 = v8;
  Microsoft::WRL::ComPtr<GlobalRudeWindowNotifications>::InternalRelease((volatile int **)&v10);
  Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v9);
  return 0LL;
}
