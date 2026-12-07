/*
 * XREFs of ?DoGetValueAsyncWork@CInternetTimeNotificationSingleton@DataModel@SystemSettings@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_7529ec996bf893d04f2d467973114278_@@@?$CSingletonHelper@K@DataModel@SystemSettings@@AEAAXAEBV_lambda_7529ec996bf893d04f2d467973114278_@@@Z
 *     ?InternetTime_IsManualPeerListOn@@YAHXZ
 *     InternetTime_DoesTimeComeFromDC
 *     InternetTime_IsTimeSyncScheduled
 *     InternetTime_IsW32TimeServiceRunning
 */

void __fastcall SystemSettings::DataModel::CInternetTimeNotificationSingleton::DoGetValueAsyncWork(
        SystemSettings::DataModel::CInternetTimeNotificationSingleton *this)
{
  bool IsTimeSyncScheduled; // bl
  int DoesTimeComeFromDC; // eax
  unsigned __int64 v4; // rdx

  IsTimeSyncScheduled = 0;
  if ( (unsigned int)InternetTime_IsManualPeerListOn() )
  {
    if ( (unsigned int)InternetTime_IsW32TimeServiceRunning() )
    {
      IsTimeSyncScheduled = 1;
    }
    else
    {
      IsTimeSyncScheduled = InternetTime_IsTimeSyncScheduled();
    }
  }
  *((_BYTE *)this + 272) = IsTimeSyncScheduled;
  DoesTimeComeFromDC = InternetTime_DoesTimeComeFromDC();
  *((_BYTE *)this + 274) = 1;
  *((_BYTE *)this + 273) = DoesTimeComeFromDC != 0;
  SystemSettings::DataModel::CSingletonHelper<unsigned long>::_Notify<_lambda_7529ec996bf893d04f2d467973114278_>(
    (_RTL_CRITICAL_SECTION *)this + 1,
    v4);
}
