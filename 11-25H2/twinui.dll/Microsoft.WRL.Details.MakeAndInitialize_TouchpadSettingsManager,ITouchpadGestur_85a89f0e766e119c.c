/*
 * XREFs of ??$MakeAndInitialize@VTouchpadSettingsManager@@UITouchpadGestureComponentSettingsManager@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUITouchpadGestureComponentSettingsManager@@@Z
 * Callers:
 *     ?TouchpadSettingsManager_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0TouchpadSettingsManager@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<TouchpadSettingsManager,ITouchpadGestureComponentSettingsManager,>(
        _QWORD *a1)
{
  void *v2; // rax
  TouchpadSettingsManager *v4; // rdi
  unsigned int v5; // ebx
  void *v6; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = operator new(72LL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v2;
  if ( v2 )
  {
    v4 = TouchpadSettingsManager::TouchpadSettingsManager((TouchpadSettingsManager *)v2);
    v5 = (**(__int64 (__fastcall ***)(TouchpadSettingsManager *, GUID *, _QWORD *))v4)(
           v4,
           &GUID_518f36f0_45f8_4bcb_9d96_3001ae56d22b,
           a1);
    (*(void (__fastcall **)(TouchpadSettingsManager *))(*(_QWORD *)v4 + 16LL))(v4);
    return v5;
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v6);
    return 2147942414LL;
  }
}
