/*
 * XREFs of WdipSemLogInflightLimitExceededInformation
 * Callers:
 *     WdipSemReserveInstanceTableEntry
 * Callees:
 *     EtwEventEnabled
 *     memset_0
 *     WdipSemFastFree
 *     WdipSemSqmEnabled
 *     WdipSemUpdateFrequentScenarioTable
 *     WdipSemUpdateInflightScenarioTable
 *     WdipSemWriteInflightLimitExceededEvent
 */

__int64 __fastcall WdipSemLogInflightLimitExceededInformation(ULONGLONG a1, __int16 a2, const GUID *a3)
{
  unsigned int v6; // ebx
  int updated; // edi
  __int64 i; // rsi
  __int64 v10[125]; // [rsp+20h] [rbp-408h] BYREF
  unsigned int v11; // [rsp+408h] [rbp-20h]
  _SLIST_ENTRY *v12; // [rsp+430h] [rbp+8h] BYREF

  v6 = 0;
  v12 = 0LL;
  updated = 0;
  memset_0(v10, 0, 0x3F0uLL);
  if ( a1 && a3 )
  {
    if ( EtwEventEnabled(WdipSemRegHandle, &WDI_SEM_EVENT_SCENARIO_INFLIGHT_MAX) || WdipSemSqmEnabled() )
    {
      for ( i = WdipSemEnabledInstanceTable; &WdipSemEnabledInstanceTable != (__int64 *)i; i = *(_QWORD *)i )
      {
        updated = WdipSemUpdateInflightScenarioTable(
                    *(_QWORD **)(i + 32),
                    *(_WORD *)(*(_QWORD *)(i + 32) + 16LL),
                    (__int64)v10,
                    (__int64)&v12);
        if ( updated < 0 )
        {
          goto LABEL_16;
        }
      }
      if ( v12 )
      {
        if ( EtwEventEnabled(WdipSemRegHandle, &WDI_SEM_EVENT_SCENARIO_INFLIGHT_MAX) )
        {
          WdipSemWriteInflightLimitExceededEvent(a1, a2, a3, v10);
        }
        if ( WdipSemSqmEnabled() )
        {
          WdipSemUpdateFrequentScenarioTable(v12);
        }
      }
      else
      {
        updated = -1073741823;
      }
    }
  }
  else
  {
    updated = -1073741811;
  }
LABEL_16:
  if ( v11 )
  {
    do
    {
      WdipSemFastFree(5, (_SLIST_ENTRY *)v10[v6++]);
    }
    while ( v6 < v11 );
  }
  return (unsigned int)updated;
}
