/*
 * XREFs of ??$MakeAndInitialize@VBadgeWindowAccessibility@@V1@AEAPEAUHWND__@@@Details@WRL@Microsoft@@YAJPEAPEAVBadgeWindowAccessibility@@AEAPEAUHWND__@@@Z
 * Callers:
 *     ?BadgeWindowAcc_CreateInstance@@YAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0BadgeWindowAccessibility@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<BadgeWindowAccessibility,BadgeWindowAccessibility,HWND__ * &>(
        BadgeWindowAccessibility **a1,
        _QWORD *a2)
{
  unsigned int v4; // edi
  void *v5; // rax
  BadgeWindowAccessibility *v6; // rbx
  void *v8; // [rsp+40h] [rbp+8h] BYREF
  BadgeWindowAccessibility *v9; // [rsp+50h] [rbp+18h] BYREF

  v4 = 0;
  *a1 = 0LL;
  v5 = operator new(104LL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v5;
  if ( v5 )
  {
    v6 = BadgeWindowAccessibility::BadgeWindowAccessibility((BadgeWindowAccessibility *)v5);
    v9 = v6;
    v8 = 0LL;
    *((_QWORD *)v6 + 5) = *a2;
    (*(void (__fastcall **)(BadgeWindowAccessibility *))(*(_QWORD *)v6 + 8LL))(v6);
    *a1 = v6;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
  }
  else
  {
    v4 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v8);
  return v4;
}
