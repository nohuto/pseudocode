/*
 * XREFs of ??_G?$CCPAudioHistoryReader@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CCPAudioHistoryReader@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

void *__fastcall CCPAudioHistoryReader<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>::`scalar deleting destructor'(
        void *Block,
        char a2)
{
  CCPAudioHistoryReader<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>::~CCPAudioHistoryReader<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>((__int64)Block);
  if ( (a2 & 1) != 0 )
  {
    operator delete(Block);
  }
  return Block;
}
