/*
 * XREFs of ?ClearRecommendedBlockListAsync@@YA?AUfire_and_forget@winrt@@UMicrosoftGraphRecentItemsManagerExtension@Internal@Windows@2@@Z @ 0x1804C5834
 * Callers:
 *     ?FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1804C5AF0 (-FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ @ 0x18003D084 (--1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18003EA70 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ClearRecommendedBlockListAsync$_InitCoro$2 @ 0x1804C5714 (ClearRecommendedBlockListAsync$_InitCoro$2.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall ClearRecommendedBlockListAsync(__int64 *a1)
{
  LPVOID v2; // rax
  char v3; // bl
  _DWORD v5[10]; // [rsp+20h] [rbp-48h] BYREF
  __int64 *v6; // [rsp+48h] [rbp-20h]
  _BYTE v7[8]; // [rsp+50h] [rbp-18h] BYREF

  v6 = a1;
  v2 = operator new(0x20uLL);
  v5[0] = 0;
  ClearRecommendedBlockListAsync__InitCoro_2(v7, v5, (__int64)v2, a1);
  v3 = v7[0];
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)a1);
  return v3;
}
