/*
 * XREFs of ?IsRunning@?$CCrossProcessClientOutputEndpoint@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@UEAAHXZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCrossProcessClientOutputEndpoint<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>::IsRunning(
        __int64 a1)
{
  return _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(a1 - 424) + 164LL), 0, 0) & 1;
}
