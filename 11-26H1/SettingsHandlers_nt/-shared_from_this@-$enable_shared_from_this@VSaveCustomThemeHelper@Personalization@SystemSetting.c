/*
 * XREFs of ?shared_from_this@?$enable_shared_from_this@VSaveCustomThemeHelper@Personalization@SystemSettings@@@std@@QEAA?AV?$shared_ptr@VSaveCustomThemeHelper@Personalization@SystemSettings@@@2@XZ @ 0x1801AC4D8
 * Callers:
 *     SystemSettings::Personalization::SaveCustomThemeHelper::InitializeAsync$_ResumeCoro$1 @ 0x1801ABD10 (SystemSettings--Personalization--SaveCustomThemeHelper--InitializeAsync$_ResumeCoro$1.c)
 *     SystemSettings::Personalization::SaveCustomThemeHelper::SaveToThemeAsync$_ResumeCoro$1 @ 0x1801ABF60 (SystemSettings--Personalization--SaveCustomThemeHelper--SaveToThemeAsync$_ResumeCoro$1.c)
 * Callees:
 *     ??$_Construct_from_weak@VSaveCustomThemeHelper@Personalization@SystemSettings@@@?$_Ptr_base@VSaveCustomThemeHelper@Personalization@SystemSettings@@@std@@IEAA_NAEBV?$weak_ptr@VSaveCustomThemeHelper@Personalization@SystemSettings@@@1@@Z @ 0x1801AB9E4 (--$_Construct_from_weak@VSaveCustomThemeHelper@Personalization@SystemSettings@@@-$_Ptr_base@VSav.c)
 *     ?_Throw_bad_weak_ptr@std@@YAXXZ @ 0x1801AC4B0 (-_Throw_bad_weak_ptr@std@@YAXXZ.c)
 */

__int64 __fastcall std::enable_shared_from_this<SystemSettings::Personalization::SaveCustomThemeHelper>::shared_from_this(
        _QWORD *a1,
        _QWORD *a2)
{
  __int64 v2; // r10

  *a2 = 0LL;
  a2[1] = 0LL;
  if ( !std::_Ptr_base<SystemSettings::Personalization::SaveCustomThemeHelper>::_Construct_from_weak<SystemSettings::Personalization::SaveCustomThemeHelper>(
          a2,
          a1) )
    std::_Throw_bad_weak_ptr();
  return v2;
}
