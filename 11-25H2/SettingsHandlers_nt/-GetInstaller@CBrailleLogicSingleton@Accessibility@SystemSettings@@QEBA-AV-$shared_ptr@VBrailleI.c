/*
 * XREFs of ?GetInstaller@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEBA?AV?$shared_ptr@VBrailleInstaller@Accessibility@SystemSettings@@@std@@XZ @ 0x18007EEB4
 * Callers:
 *     ?DoGenericAsyncWork@CBrailleInstallationSetting@Accessibility@SystemSettings@@UEAAXXZ @ 0x18007B280 (-DoGenericAsyncWork@CBrailleInstallationSetting@Accessibility@SystemSettings@@UEAAXXZ.c)
 *     SystemSettings::Accessibility::StartBrailleFodInstallWork @ 0x18008FD3C (SystemSettings--Accessibility--StartBrailleFodInstallWork.c)
 *     SystemSettings::Accessibility::_anonymous_namespace_::UpdateAvailableBrailleDrivers @ 0x1800902A8 (SystemSettings--Accessibility--_anonymous_namespace_--UpdateAvailableBrailleDrivers.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall SystemSettings::Accessibility::CBrailleLogicSingleton::GetInstaller(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rcx
  _QWORD *result; // rax

  *a2 = 0LL;
  a2[1] = 0LL;
  v2 = qword_18042DF18;
  if ( qword_18042DF18 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(qword_18042DF18 + 8));
    v2 = qword_18042DF18;
  }
  *a2 = qword_18042DF10;
  result = a2;
  a2[1] = v2;
  return result;
}
