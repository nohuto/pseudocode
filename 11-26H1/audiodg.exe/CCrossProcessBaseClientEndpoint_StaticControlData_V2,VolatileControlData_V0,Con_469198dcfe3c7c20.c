/*
 * XREFs of ?IsProperlyInitialized@?$CCrossProcessBaseClientEndpoint@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@MEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCrossProcessBaseClientEndpoint<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>::IsProperlyInitialized(
        __int64 a1)
{
  if ( (*(_DWORD *)(a1 + 192) & 0x40000) != 0 && *(_WORD *)(*(_QWORD *)(a1 + 96) + 4LL) )
  {
    return *(_DWORD *)(a1 + 464) != 0 ? 1 : -2005139378;
  }
  else
  {
    return 1LL;
  }
}
