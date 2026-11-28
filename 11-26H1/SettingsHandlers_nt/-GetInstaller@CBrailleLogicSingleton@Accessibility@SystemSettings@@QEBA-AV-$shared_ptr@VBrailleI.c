/*
 * XREFs of ?GetInstaller@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEBA?AV?$shared_ptr@VBrailleInstaller@Accessibility@SystemSettings@@@std@@XZ @ 0x180036324
 * Callers:
 *     ?DoGenericAsyncWork@CBrailleInstallationSetting@Accessibility@SystemSettings@@UEAAXXZ @ 0x180033D20 (-DoGenericAsyncWork@CBrailleInstallationSetting@Accessibility@SystemSettings@@UEAAXXZ.c)
 *     SystemSettings::Accessibility::StartBrailleFodInstallWork @ 0x180044B8C (SystemSettings--Accessibility--StartBrailleFodInstallWork.c)
 *     SystemSettings::Accessibility::_anonymous_namespace_::UpdateAvailableBrailleDrivers @ 0x180045100 (SystemSettings--Accessibility--_anonymous_namespace_--UpdateAvailableBrailleDrivers.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall SystemSettings::Accessibility::CBrailleLogicSingleton::GetInstaller(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rcx
  _QWORD *result; // rax

  v2 = qword_1803A23F8;
  *a2 = 0LL;
  a2[1] = 0LL;
  if ( v2 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v2 + 8));
    v2 = qword_1803A23F8;
  }
  *a2 = qword_1803A23F0;
  result = a2;
  a2[1] = v2;
  return result;
}
