/*
 * XREFs of ?IsRestartRequired@CRestartWindowsAfterBrailleFodInstallSetting@Accessibility@SystemSettings@@AEAA_NXZ @ 0x18003FD20
 * Callers:
 *     ?GetProperty@CRestartWindowsAfterBrailleFodInstallSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180037B30 (-GetProperty@CRestartWindowsAfterBrailleFodInstallSetting@Accessibility@SystemSettings@@UEAAJPEA.c)
 *     ?get_IsApplicable@CRestartWindowsAfterBrailleFodInstallSetting@Accessibility@SystemSettings@@UEAAJPEAE@Z @ 0x180048F10 (-get_IsApplicable@CRestartWindowsAfterBrailleFodInstallSetting@Accessibility@SystemSettings@@UEA.c)
 * Callees:
 *     ?GetIsDownloaded@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEBAJPEAE@Z @ 0x180036364 (-GetIsDownloaded@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEBAJPEAE@Z.c)
 *     ?Log_GetLastError@in1diag3@details@wil@@YAKPEAXIPEBD@Z @ 0x180040BA0 (-Log_GetLastError@in1diag3@details@wil@@YAKPEAXIPEBD@Z.c)
 *     ?load@?$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z @ 0x1800492B8 (-load@-$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z.c)
 */

bool __fastcall SystemSettings::Accessibility::CRestartWindowsAfterBrailleFodInstallSetting::IsRestartRequired(
        SystemSettings::Accessibility::CRestartWindowsAfterBrailleFodInstallSetting *this)
{
  SystemSettings::Accessibility::CBrailleLogicSingleton *v1; // rcx
  void *v2; // rdx
  unsigned int v3; // r8d
  const char *v4; // r9
  __int64 v5; // r10
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned __int8 v8; // [rsp+38h] [rbp+10h] BYREF

  v8 = 0;
  std::_Atomic_storage<bool,1>::load(&byte_1803A23E9);
  if ( (int)SystemSettings::Accessibility::CBrailleLogicSingleton::GetIsDownloaded(v1, &v8) < 0 )
  {
    wil::details::in1diag3::Log_GetLastError(retaddr, v2, v3, v4);
    return 0;
  }
  else
  {
    if ( *(_BYTE *)(v5 + 248) == (_BYTE)v3 && !(_BYTE)v4 && v8 != (_BYTE)v3 )
      LOBYTE(v3) = 1;
    return v3;
  }
}
