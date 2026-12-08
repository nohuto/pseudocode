/*
 * XREFs of StorpTelemetryMiniportEvent
 * Callers:
 *     StorPortExtendedFunction
 * Callees:
 *     RaidAdapterFindUnit
 *     StorpMeasuresMiniportEventAdapter
 *     StorpMeasuresMiniportEventUnit
 *     StorpTelemetryMiniportEventAdapter
 *     StorpTelemetryMiniportEventUnit
 */

void __fastcall StorpTelemetryMiniportEvent(__int64 a1, _MDL *a2, int *a3, int a4)
{
  __int64 *Unit; // rax
  _MDL *v5; // r14
  int v10; // [rsp+58h] [rbp+20h]

  Unit = 0LL;
  v5 = 0LL;
  HIBYTE(v10) = 0;
  if ( a2 && LOWORD(a2->Next) == 1 && HIDWORD(a2->Next) >= 4 )
  {
    v5 = a2;
    LOWORD(v10) = a2->Size;
    BYTE2(v10) = a2->MdlFlags;
    Unit = RaidAdapterFindUnit(a1, v10);
  }
  if ( a4 == 1 )
  {
    if ( a2 )
    {
      StorpMeasuresMiniportEventUnit(a1, (__int64)Unit, (__int64)v5, a3);
    }
    else
    {
      StorpMeasuresMiniportEventAdapter(a1, (__int64)a3);
    }
  }
  else if ( a2 )
  {
    StorpTelemetryMiniportEventUnit(a1, (__int64)Unit, (__int64)v5, a3);
  }
  else
  {
    StorpTelemetryMiniportEventAdapter(a1, (__int64)a3);
  }
}
