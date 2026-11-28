/*
 * XREFs of ??$MakeAndInitialize@VTouchpadGestureHandler@@UITouchpadGestureHandler@@AEAPEAUITouchpadSettingsManager@@@Details@WRL@Microsoft@@YAJPEAPEAUITouchpadGestureHandler@@AEAPEAUITouchpadSettingsManager@@@Z @ 0x1800D7E48
 * Callers:
 *     ?TouchpadGestureHandler_CreateInstance@@YAJPEAUITouchpadSettingsManager@@AEBU_GUID@@PEAPEAX@Z @ 0x1803608BC (-TouchpadGestureHandler_CreateInstance@@YAJPEAUITouchpadSettingsManager@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800220F4 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110CB4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0TouchpadGestureHandler@@QEAA@XZ @ 0x180360748 (--0TouchpadGestureHandler@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<TouchpadGestureHandler,ITouchpadGestureHandler,ITouchpadSettingsManager * &>(
        _QWORD *a1,
        __int64 *a2)
{
  void *v4; // rax
  TouchpadGestureHandler *v6; // rdi
  __int64 v7; // rbx
  unsigned int v8; // ebx
  void *v9; // [rsp+30h] [rbp+8h] BYREF
  __int64 v10; // [rsp+40h] [rbp+18h] BYREF

  *a1 = 0LL;
  v4 = operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v4;
  if ( !v4 )
    return 2147942414LL;
  v6 = TouchpadGestureHandler::TouchpadGestureHandler((TouchpadGestureHandler *)v4);
  v9 = 0LL;
  v7 = *a2;
  if ( *((_QWORD *)v6 + 7) != v7 )
  {
    if ( v7 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
    v10 = *((_QWORD *)v6 + 7);
    *((_QWORD *)v6 + 7) = v7;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  }
  v8 = (**(__int64 (__fastcall ***)(TouchpadGestureHandler *, GUID *, _QWORD *))v6)(
         v6,
         &GUID_2fa01aa5_2a26_449a_957a_34bf0b54a852,
         a1);
  (*(void (__fastcall **)(TouchpadGestureHandler *))(*(_QWORD *)v6 + 16LL))(v6);
  Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v9);
  return v8;
}
