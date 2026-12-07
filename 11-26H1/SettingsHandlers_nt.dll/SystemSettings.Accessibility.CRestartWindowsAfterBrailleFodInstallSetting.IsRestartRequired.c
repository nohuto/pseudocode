/*
 * XREFs of ?IsRestartRequired@CRestartWindowsAfterBrailleFodInstallSetting@Accessibility@SystemSettings@@AEAA_NXZ
 * Callers:
 *     ?get_IsApplicable@CRestartWindowsAfterBrailleFodInstallSetting@Accessibility@SystemSettings@@UEAAJPEAE@Z
 *     ?GetProperty@CRestartWindowsAfterBrailleFodInstallSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callees:
 *     ?GetIsDownloaded@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEBAJPEAE@Z
 *     ?load@?$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z
 *     ?Log_GetLastError@in1diag3@details@wil@@YAKPEAXIPEBD@Z
 */

bool __fastcall SystemSettings::Accessibility::CRestartWindowsAfterBrailleFodInstallSetting::IsRestartRequired(
        SystemSettings::Accessibility::CRestartWindowsAfterBrailleFodInstallSetting *this)
{
  SystemSettings::Accessibility::CBrailleLogicSingleton *v1; // rcx
  void *v2; // rdx
  __int64 v3; // r8
  const char *v4; // r9
  __int64 v5; // r10
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned __int8 v8; // [rsp+38h] [rbp+10h] BYREF

  v8 = 0;
  std::_Atomic_storage<bool,1>::load((__int64)&byte_1803A23E9);
  if ( (int)SystemSettings::Accessibility::CBrailleLogicSingleton::GetIsDownloaded(v1, &v8) < 0 )
  {
    wil::details::in1diag3::Log_GetLastError(retaddr, v2, v3, v4);
    return 0;
  }
  else
  {
    if ( *(_BYTE *)(v5 + 248) == (_BYTE)v3 && !(_BYTE)v4 && v8 != (_BYTE)v3 )
    {
      LOBYTE(v3) = 1;
    }
    return v3;
  }
}
