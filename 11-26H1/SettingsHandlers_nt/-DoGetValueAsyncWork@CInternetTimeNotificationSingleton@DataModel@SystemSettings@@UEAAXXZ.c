/*
 * XREFs of ?DoGetValueAsyncWork@CInternetTimeNotificationSingleton@DataModel@SystemSettings@@UEAAXXZ @ 0x1800F08C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternetTime_IsManualPeerListOn@@YAHXZ @ 0x18023B914 (-InternetTime_IsManualPeerListOn@@YAHXZ.c)
 *     InternetTime_DoesTimeComeFromDC @ 0x18023BA00 (InternetTime_DoesTimeComeFromDC.c)
 *     InternetTime_IsTimeSyncScheduled @ 0x18023BACC (InternetTime_IsTimeSyncScheduled.c)
 *     InternetTime_IsW32TimeServiceRunning @ 0x18023BC3C (InternetTime_IsW32TimeServiceRunning.c)
 */

void __fastcall SystemSettings::DataModel::CInternetTimeNotificationSingleton::DoGetValueAsyncWork(
        SystemSettings::DataModel::CInternetTimeNotificationSingleton *this)
{
  bool v2; // bl
  int DoesTimeComeFromDC; // eax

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
  SystemSettings::DataModel::CSingletonHelper<unsigned long>::_Notify<_lambda_7529ec996bf893d04f2d467973114278_>((__int64)this + 40);
}
