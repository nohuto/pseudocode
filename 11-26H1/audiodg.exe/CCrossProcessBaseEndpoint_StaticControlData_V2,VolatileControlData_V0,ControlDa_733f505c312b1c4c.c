/*
 * XREFs of ??_G?$CCrossProcessBaseEndpoint@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CCrossProcessBaseEndpoint@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

void *__fastcall CCrossProcessBaseEndpoint<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>::`scalar deleting destructor'(
        void *Block,
        __int64 a2,
        __int64 a3)
{
  char v3; // bl

  v3 = a2;
  CCrossProcessBaseEndpoint<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>::~CCrossProcessBaseEndpoint<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>(
    (__int64)Block,
    a2,
    a3);
  if ( (v3 & 1) != 0 )
  {
    operator delete(Block);
  }
  return Block;
}
