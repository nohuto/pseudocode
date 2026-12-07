/*
 * XREFs of ??$MakeAndInitialize@VCAudioFlyoutController@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCAudioFlyoutController@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0CAudioFlyoutController@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?RuntimeClassInitialize@CAudioFlyoutController@@QEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CAudioFlyoutController,IUnknown,>(_QWORD *a1)
{
  void *v2; // rax
  Concurrency::details::_RefCounter **v4; // rdi
  int v5; // ebx
  void *v6; // [rsp+30h] [rbp+8h] BYREF
  Concurrency::details::_RefCounter **v7; // [rsp+38h] [rbp+10h]

  *a1 = 0LL;
  v2 = operator new(272LL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v2;
  if ( !v2 )
  {
    return 2147942414LL;
  }
  v4 = (Concurrency::details::_RefCounter **)CAudioFlyoutController::CAudioFlyoutController((CAudioFlyoutController *)v2);
  v7 = v4;
  v6 = 0LL;
  v5 = CAudioFlyoutController::RuntimeClassInitialize(v4);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(Concurrency::details::_RefCounter **, GUID *, _QWORD *))*v4)(
           v4,
           &GUID_00000000_0000_0000_c000_000000000046,
           a1);
    (*((void (__fastcall **)(Concurrency::details::_RefCounter **))*v4 + 2))(v4);
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v6);
  }
  else if ( v4 )
  {
    (*((void (__fastcall **)(Concurrency::details::_RefCounter **))*v4 + 2))(v4);
  }
  return (unsigned int)v5;
}
