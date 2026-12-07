/*
 * XREFs of ??$Make@VPersonalizePreview@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VPersonalizePreview@Personalization@SystemSettings@@@12@XZ
 * Callers:
 *     ?CreateInstance@PersonalizePreview@Personalization@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z
 * Callees:
 *     ??0PersonalizePreview@Personalization@SystemSettings@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
SystemSettings::Personalization::PersonalizePreview **__fastcall Microsoft::WRL::Details::Make<SystemSettings::Personalization::PersonalizePreview,>(
        SystemSettings::Personalization::PersonalizePreview **a1)
{
  SystemSettings::Personalization::PersonalizePreview *v2; // rax
  SystemSettings::Personalization::PersonalizePreview *v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::Personalization::PersonalizePreview *)operator new(
                                                                376LL,
                                                                (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::Personalization::PersonalizePreview::PersonalizePreview(v2);
    if ( *a1 )
    {
      (*(void (__fastcall **)(SystemSettings::Personalization::PersonalizePreview *))(*(_QWORD *)*a1 + 16LL))(*a1);
    }
    *a1 = v3;
  }
  return a1;
}
