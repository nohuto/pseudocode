/*
 * XREFs of ??1?$com_ptr_t@V?$merged_data@U_tip_AddShellExperienceCapabilityTest@Personalization@SystemSettings@@U123@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1801550A8
 * Callers:
 *     ??1?$test_data_control@V?$merged_data@U_tip_AddShellExperienceCapabilityTest@Personalization@SystemSettings@@U123@@details@tip2@@@tip2@@QEAA@XZ @ 0x180155840 (--1-$test_data_control@V-$merged_data@U_tip_AddShellExperienceCapabilityTest@Personalization@Sys.c)
 *     ??1?$tip_test@V?$merged_data@U_tip_AddShellExperienceCapabilityTest@Personalization@SystemSettings@@U123@@details@tip2@@@tip2@@QEAA@XZ @ 0x1801559D8 (--1-$tip_test@V-$merged_data@U_tip_AddShellExperienceCapabilityTest@Personalization@SystemSettin.c)
 *     ?AddShellExperienceCapability@LockScreenHelper@Personalization@SystemSettings@@SAJXZ @ 0x180157F08 (-AddShellExperienceCapability@LockScreenHelper@Personalization@SystemSettings@@SAJXZ.c)
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_AddShellExperienceCapabilityTest@Personalization@SystemSettings@@U123@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_AddShellExperienceCapabilityTest@Personalization@SystemSettings@@U123@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ @ 0x180170118 (-ensure_data@-$tip_test@V-$merged_data@U_tip_AddShellExperienceCapabilityTest@Personalization@Sy.c)
 * Callees:
 *     ?Release@?$merged_data@U_tip_AddShellExperienceCapabilityTest@Personalization@SystemSettings@@U123@@details@tip2@@AEAAKXZ @ 0x18016881C (-Release@-$merged_data@U_tip_AddShellExperienceCapabilityTest@Personalization@SystemSettings@@U1.c)
 */

__int64 __fastcall wil::com_ptr_t<tip2::details::merged_data<SystemSettings::Personalization::_tip_AddShellExperienceCapabilityTest,SystemSettings::Personalization::_tip_AddShellExperienceCapabilityTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<SystemSettings::Personalization::_tip_AddShellExperienceCapabilityTest,SystemSettings::Personalization::_tip_AddShellExperienceCapabilityTest>,wil::err_returncode_policy>(
        void **a1)
{
  void *v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
    return tip2::details::merged_data<SystemSettings::Personalization::_tip_AddShellExperienceCapabilityTest,SystemSettings::Personalization::_tip_AddShellExperienceCapabilityTest>::Release(v1);
  return result;
}
