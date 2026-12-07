/*
 * XREFs of ?SetStreamFlags@?$CCrossProcessBaseEndpoint@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@UEAAJK@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCrossProcessBaseEndpoint<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>::SetStreamFlags(
        __int64 a1,
        int a2)
{
  *(_DWORD *)(a1 + 192) = a2;
  return 0LL;
}
