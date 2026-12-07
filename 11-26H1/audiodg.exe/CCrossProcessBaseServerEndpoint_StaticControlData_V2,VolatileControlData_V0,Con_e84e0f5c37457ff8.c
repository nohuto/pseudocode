/*
 * XREFs of ??_G?$CCrossProcessBaseServerEndpoint@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CCrossProcessBaseServerEndpoint@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

_QWORD *__fastcall CCrossProcessBaseServerEndpoint<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>::`scalar deleting destructor'(
        _QWORD *Block,
        char a2)
{
  CCrossProcessBaseServerEndpoint<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>::~CCrossProcessBaseServerEndpoint<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>(Block);
  if ( (a2 & 1) != 0 )
  {
    operator delete(Block);
  }
  return Block;
}
