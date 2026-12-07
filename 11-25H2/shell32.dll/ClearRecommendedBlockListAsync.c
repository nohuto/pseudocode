/*
 * XREFs of ?ClearRecommendedBlockListAsync@@YA?AUfire_and_forget@winrt@@UMicrosoftGraphRecentItemsManagerExtension@Internal@Windows@2@@Z
 * Callers:
 *     ?FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     __security_check_cookie
 *     ClearRecommendedBlockListAsync$_InitCoro$2
 */

// Hidden C++ exception states: #wind=1
char __fastcall ClearRecommendedBlockListAsync(__int64 *a1)
{
  LPVOID v2; // rax
  char v3; // bl
  __int64 v5[6]; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v6[8]; // [rsp+50h] [rbp-18h] BYREF

  v5[5] = (__int64)a1;
  v2 = operator new(0x20uLL);
  LODWORD(v5[0]) = 0;
  ClearRecommendedBlockListAsync__InitCoro_2(v6, v5, (__int64)v2, a1, v5[0]);
  v3 = v6[0];
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)a1);
  return v3;
}
