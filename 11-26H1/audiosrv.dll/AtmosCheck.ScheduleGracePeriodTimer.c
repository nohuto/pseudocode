/*
 * XREFs of ?ScheduleGracePeriodTimer@AtmosCheck@@AEAAXXZ
 * Callers:
 *     _lambda_727ef2875058b8dfe94d081df87ffa14_::operator()
 *     _lambda_e4b92a2b4b7e406d02fb32c196bd621b_::operator()
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z
 */

void __fastcall AtmosCheck::ScheduleGracePeriodTimer(char *pv)
{
  _RTL_CRITICAL_SECTION *v1; // rdi
  PTP_TIMER ThreadpoolTimer; // rax
  signed int LastError; // eax
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  int v8; // esi
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // rcx
  unsigned int pvData; // [rsp+70h] [rbp+30h] BYREF
  DWORD pcbData; // [rsp+78h] [rbp+38h] BYREF
  _FILETIME pftDueTime; // [rsp+80h] [rbp+40h] BYREF

  v1 = (_RTL_CRITICAL_SECTION *)(pv + 56);
  EnterCriticalSection((LPCRITICAL_SECTION)(pv + 56));
  if ( pv[249] )
  {
    if ( !pv[248] && !*((_QWORD *)pv + 30) && pv[297] && pv[296] )
    {
      ThreadpoolTimer = CreateThreadpoolTimer((PTP_TIMER_CALLBACK)AtmosCheck::StaticGracePeriodExpiredFired, pv, 0LL);
      *((_QWORD *)pv + 30) = ThreadpoolTimer;
      if ( ThreadpoolTimer )
      {
        v8 = 0;
        pcbData = 4;
        pvData = 0;
        if ( !RegGetValueW(
                HKEY_LOCAL_MACHINE,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\Audio\\Policy\\Spatial",
                L"SpatialAudioLicenseCheckStartDelay",
                0x18u,
                0LL,
                &pvData,
                &pcbData)
          && pvData <= 0xDBBA0 )
        {
          v8 = pvData;
        }
        if ( !v8 )
        {
          v8 = 5;
        }
        if ( (unsigned int)CallbackContext > 5 )
        {
          pvData = v8;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
            v9,
            byte_1801C06E0,
            v10,
            v11,
            (__int64)&pvData);
        }
        pftDueTime = (_FILETIME)(-10000LL * v8);
        SetThreadpoolTimer(*((PTP_TIMER *)pv + 30), &pftDueTime, 0, 0);
        if ( (unsigned int)CallbackContext > 5 )
        {
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
            v12,
            byte_1801C09BC);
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
          pvData = LastError;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
            v5,
            byte_1801C0A91,
            v6,
            v7,
            (__int64)&pvData);
        }
      }
    }
  }
  else
  {
    pv[248] = 1;
  }
  if ( v1 )
  {
    LeaveCriticalSection(v1);
  }
}
