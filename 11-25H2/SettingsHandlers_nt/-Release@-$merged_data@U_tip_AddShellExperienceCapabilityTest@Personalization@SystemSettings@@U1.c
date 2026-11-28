/*
 * XREFs of ?Release@?$merged_data@U_tip_AddShellExperienceCapabilityTest@Personalization@SystemSettings@@U123@@details@tip2@@AEAAKXZ @ 0x1801C2CF8
 * Callers:
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_AddShellExperienceCapabilityTest@Personalization@SystemSettings@@U123@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1801ACC98 (--1-$com_ptr_t@V-$merged_data@U_tip_AddShellExperienceCapabilityTest@Personalization@SystemSetti.c)
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_AddShellExperienceCapabilityTest@Personalization@SystemSettings@@U123@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_AddShellExperienceCapabilityTest@Personalization@SystemSettings@@U123@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ @ 0x1801CB068 (-ensure_data@-$tip_test@V-$merged_data@U_tip_AddShellExperienceCapabilityTest@Personalization@Sy.c)
 *     ?reset@?$com_ptr_t@V?$merged_data@U_tip_AddShellExperienceCapabilityTest@Personalization@SystemSettings@@U123@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ @ 0x1801CD8C8 (-reset@-$com_ptr_t@V-$merged_data@U_tip_AddShellExperienceCapabilityTest@Personalization@SystemS.c)
 * Callees:
 *     ??1?$merged_data@U_tip_AddShellExperienceCapabilityTest@Personalization@SystemSettings@@U123@@details@tip2@@QEAA@XZ @ 0x1801AD0EC (--1-$merged_data@U_tip_AddShellExperienceCapabilityTest@Personalization@SystemSettings@@U123@@de.c)
 */

__int64 __fastcall tip2::details::merged_data<SystemSettings::Personalization::_tip_AddShellExperienceCapabilityTest,SystemSettings::Personalization::_tip_AddShellExperienceCapabilityTest>::Release(
        volatile signed __int32 *pv)
{
  unsigned __int32 v2; // ebx

  v2 = _InterlockedDecrement(pv + 70);
  if ( !v2 )
  {
    tip2::details::merged_data<SystemSettings::Personalization::_tip_AddShellExperienceCapabilityTest,SystemSettings::Personalization::_tip_AddShellExperienceCapabilityTest>::~merged_data<SystemSettings::Personalization::_tip_AddShellExperienceCapabilityTest,SystemSettings::Personalization::_tip_AddShellExperienceCapabilityTest>(pv);
    CoTaskMemFree((LPVOID)pv);
  }
  return v2;
}
