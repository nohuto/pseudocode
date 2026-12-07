/*
 * XREFs of ??$MakeAndInitialize@VTouchKeyboardExperienceManagerCF@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVTouchKeyboardExperienceManagerCF@@@Z
 * Callers:
 *     ??$CreateClassFactory@VTouchKeyboardExperienceManagerCF@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z
 * Callees:
 *     ??0TouchKeyboardExperienceManagerCF@@QEAA@XZ
 *     ??1?$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<TouchKeyboardExperienceManagerCF,TouchKeyboardExperienceManagerCF,>(
        TouchKeyboardExperienceManagerCF **a1)
{
  void *v2; // rax
  TouchKeyboardExperienceManagerCF *v4; // rax
  TouchKeyboardExperienceManagerCF *v5; // rbx
  void *v6; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = operator new(24LL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v2;
  if ( !v2 )
  {
    return 2147942414LL;
  }
  v4 = TouchKeyboardExperienceManagerCF::TouchKeyboardExperienceManagerCF((TouchKeyboardExperienceManagerCF *)v2);
  v5 = v4;
  v6 = 0LL;
  if ( v4 )
  {
    (*(void (__fastcall **)(TouchKeyboardExperienceManagerCF *))(*(_QWORD *)v4 + 8LL))(v4);
  }
  *a1 = v5;
  if ( v5 )
  {
    (*(void (__fastcall **)(TouchKeyboardExperienceManagerCF *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>(&v6);
  return 0LL;
}
