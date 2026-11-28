/*
 * XREFs of ?TimerCallback@OsEvents@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x1801D3620
 * Callers:
 *     <none>
 * Callees:
 *     ?OnTimerCallback@OsEvents@Diagnostics@Microsoft@@AEAAXAEBU_TP_TIMER@@@Z @ 0x1801D1304 (-OnTimerCallback@OsEvents@Diagnostics@Microsoft@@AEAAXAEBU_TP_TIMER@@@Z.c)
 */

void __fastcall Microsoft::Diagnostics::OsEvents::TimerCallback(
        PTP_CALLBACK_INSTANCE a1,
        Microsoft::Diagnostics::OsEvents *a2,
        PTP_TIMER a3,
        __int64 a4)
{
  try
  {
    Microsoft::Diagnostics::OsEvents::OnTimerCallback(a2, a3, (__int64)a3, a4);
  }
  catch ( ... )
  {
    if ( (unsigned int)dword_180466348 > 2 )
    {
      if ( tlgKeywordOn((__int64)&dword_180466348, 1024LL) )
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
          (__int64)&dword_180466348,
          byte_1803F76AB);
    }
  }
}
