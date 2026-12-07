/*
 * XREFs of ?UpdateLatency@?$CCrossProcessBaseServerEndpoint@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@UEAAJ_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCrossProcessBaseServerEndpoint<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>::UpdateLatency(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // rax

  v2 = *(_QWORD *)(a1 - 336);
  *(_QWORD *)(a1 + 48) += a2;
  _InterlockedExchange64((volatile __int64 *)(v2 + 168), *(_QWORD *)(a1 + 48));
  return 0LL;
}
