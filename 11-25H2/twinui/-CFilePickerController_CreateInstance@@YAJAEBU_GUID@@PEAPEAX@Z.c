/*
 * XREFs of ?CFilePickerController_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1802B954C
 * Callers:
 *     ?EnterModalLoopAndGetResults@CPickerControllerInProcServer@@UEAAJPEAUHWND__@@PEBUPICKER_PARAMETERS@@PEBUPICKER_CALLER_INFORMATION@@PEAUPICKER_RESULTS@@@Z @ 0x1802ABCB0 (-EnterModalLoopAndGetResults@CPickerControllerInProcServer@@UEAAJPEAUHWND__@@PEBUPICKER_PARAMETE.c)
 * Callees:
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800220F4 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110CB4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CFilePickerController@@QEAA@XZ @ 0x1802B862C (--0CFilePickerController@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFilePickerController_CreateInstance(const struct _GUID *a1, void **a2)
{
  CFilePickerController *v3; // rbx
  void *v4; // rax
  unsigned int v5; // edi
  void *v7; // [rsp+30h] [rbp+8h] BYREF

  v7 = (void *)a1;
  *a2 = 0LL;
  v3 = 0LL;
  v4 = operator new(0x460uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v4;
  if ( v4 )
  {
    v3 = CFilePickerController::CFilePickerController((CFilePickerController *)v4);
    v7 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v7);
  if ( v3 )
    v5 = (**(__int64 (__fastcall ***)(CFilePickerController *, GUID *, void **))v3)(
           v3,
           &GUID_0ed2ab50_c827_4cea_adc9_2d55083b8e67,
           a2);
  else
    v5 = -2147024882;
  if ( v3 )
    (*(void (__fastcall **)(CFilePickerController *))(*(_QWORD *)v3 + 16LL))(v3);
  return v5;
}
