/*
 * XREFs of ?UpdateLicenseRefreshTimer@AtmosCheck@@AEAAXXZ
 * Callers:
 *     ?RefreshLicenseStatus@AtmosCheck@@QEAAJPEBG@Z
 *     ?UninitializeAppServiceMode@AtmosCheck@@AEAAXXZ
 *     _lambda_0b797c3ec2b40741812a9b93d57ea05e_::operator()
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ?GetNearestLicenseExpiryDate@AtmosCheck@@AEAA_KXZ
 *     ?SetExpiryTimer@AtmosCheck@@AEAAX_K@Z
 */

void __fastcall AtmosCheck::UpdateLicenseRefreshTimer(AtmosCheck *pv)
{
  _TP_TIMER *ThreadpoolTimer; // rax
  int LastError; // eax
  __int64 v4; // r8
  __int64 v5; // r9
  _FILETIME NearestLicenseExpiryDate; // rax
  unsigned __int64 v7; // rcx
  _TP_TIMER *v8; // rcx
  _FILETIME pftDueTime; // [rsp+40h] [rbp+8h] BYREF

  ThreadpoolTimer = (_TP_TIMER *)*((_QWORD *)pv + 29);
  if ( ThreadpoolTimer
    || (ThreadpoolTimer = CreateThreadpoolTimer(
                            (PTP_TIMER_CALLBACK)AtmosCheck::StaticAtmosRefreshTimerCallback,
                            pv,
                            0LL),
        (*((_QWORD *)pv + 29) = ThreadpoolTimer) != 0LL) )
  {
    if ( *((_BYTE *)pv + 249) )
    {
      if ( *((_BYTE *)pv + 248) )
      {
        NearestLicenseExpiryDate = (_FILETIME)AtmosCheck::GetNearestLicenseExpiryDate(pv);
        if ( NearestLicenseExpiryDate )
        {
          v7 = *((_QWORD *)pv + 33);
          if ( !v7 || *(_QWORD *)&NearestLicenseExpiryDate < v7 )
          {
            AtmosCheck::SetExpiryTimer((char *)pv, NearestLicenseExpiryDate);
          }
        }
      }
    }
    else if ( !IsThreadpoolTimerSet(ThreadpoolTimer) )
    {
      pftDueTime.dwHighDateTime = -1;
      v8 = (_TP_TIMER *)*((_QWORD *)pv + 29);
      pftDueTime.dwLowDateTime = 1294967296;
      SetThreadpoolTimer(v8, &pftDueTime, 0x5265C00u, 0x7530u);
    }
  }
  else
  {
    LastError = GetLastError();
    if ( LastError > 0 )
    {
      LastError = (unsigned __int16)LastError | 0x80070000;
    }
    if ( (unsigned int)CallbackContext > 5 )
    {
      pftDueTime.dwLowDateTime = LastError;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
        (__int64)&CallbackContext,
        byte_1801AD5DD,
        v4,
        v5,
        (__int64)&pftDueTime);
    }
  }
}
