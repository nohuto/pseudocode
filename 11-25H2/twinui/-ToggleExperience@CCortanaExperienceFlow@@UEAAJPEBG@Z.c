/*
 * XREFs of ?ToggleExperience@CCortanaExperienceFlow@@UEAAJPEBG@Z @ 0x1802D8A40
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18002F9A0 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ?GetExperienceManager@CCortanaExperienceFlow@@AEAAJPEAPEAUIImmersiveLauncherCortana@@@Z @ 0x1802D8844 (-GetExperienceManager@CCortanaExperienceFlow@@AEAAJPEAPEAUIImmersiveLauncherCortana@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CCortanaExperienceFlow::ToggleExperience(CCortanaExperienceFlow *this, const WCHAR *a2)
{
  CCortanaExperienceFlow *v2; // rcx
  int ExperienceManager; // ebx
  unsigned int v4; // r8d
  struct IImmersiveLauncherCortana *v5; // rbx
  __int64 (__fastcall *v6)(struct IImmersiveLauncherCortana *, PVOID); // rdi
  HSTRING_HEADER *v7; // rax
  struct IImmersiveLauncherCortana *v9; // [rsp+20h] [rbp-48h] BYREF
  const WCHAR *v10; // [rsp+28h] [rbp-40h] BYREF
  HSTRING_HEADER v11; // [rsp+30h] [rbp-38h] BYREF

  v10 = a2;
  v9 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
  ExperienceManager = CCortanaExperienceFlow::GetExperienceManager(v2, &v9);
  if ( ExperienceManager >= 0 )
  {
    v5 = v9;
    v6 = *(__int64 (__fastcall **)(struct IImmersiveLauncherCortana *, PVOID))(*(_QWORD *)v9 + 48LL);
    v7 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v11, &v10, v4);
    ExperienceManager = v6(v5, v7[1].Reserved.Reserved1);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
  return (unsigned int)ExperienceManager;
}
