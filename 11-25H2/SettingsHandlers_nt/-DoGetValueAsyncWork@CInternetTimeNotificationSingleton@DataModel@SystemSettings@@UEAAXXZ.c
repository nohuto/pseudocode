/*
 * XREFs of ?DoGetValueAsyncWork@CInternetTimeNotificationSingleton@DataModel@SystemSettings@@UEAAXXZ @ 0x18014BF50
 * Callers:
 *     <none>
 * Callees:
 *     ?InternetTime_IsManualPeerListOn@@YAHXZ @ 0x180291940 (-InternetTime_IsManualPeerListOn@@YAHXZ.c)
 *     InternetTime_DoesTimeComeFromDC @ 0x180291A2C (InternetTime_DoesTimeComeFromDC.c)
 *     InternetTime_IsTimeSyncScheduled @ 0x180291AF8 (InternetTime_IsTimeSyncScheduled.c)
 *     InternetTime_IsW32TimeServiceRunning @ 0x180291C68 (InternetTime_IsW32TimeServiceRunning.c)
 */

void __fastcall SystemSettings::DataModel::CInternetTimeNotificationSingleton::DoGetValueAsyncWork(
        SystemSettings::DataModel::CInternetTimeNotificationSingleton *this)
{
  bool v2; // bl
  int DoesTimeComeFromDC; // eax
  unsigned __int64 v4; // rdx

  v2 = 0;
  if ( (unsigned int)InternetTime_IsManualPeerListOn() )
  {
    if ( (unsigned int)InternetTime_IsW32TimeServiceRunning() )
      v2 = 1;
    else
      v2 = (unsigned int)InternetTime_IsTimeSyncScheduled() != 0;
  }
  *((_BYTE *)this + 272) = v2;
  DoesTimeComeFromDC = InternetTime_DoesTimeComeFromDC();
  *((_BYTE *)this + 274) = 1;
  *((_BYTE *)this + 273) = DoesTimeComeFromDC != 0;
  SystemSettings::DataModel::CSingletonHelper<unsigned long>::_Notify<_lambda_7529ec996bf893d04f2d467973114278_>(
    (_RTL_CRITICAL_SECTION *)this + 1,
    v4);
}
