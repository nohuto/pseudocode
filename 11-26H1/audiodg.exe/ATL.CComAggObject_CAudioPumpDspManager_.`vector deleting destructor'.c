/*
 * XREFs of ??_E?$CComAggObject@VCAudioPumpDspManager@@@ATL@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComAggObject@VCAudioPumpDspManager@@@ATL@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

void *__fastcall ATL::CComAggObject<CAudioPumpDspManager>::`vector deleting destructor'(void *Block, char a2)
{
  ATL::CComAggObject<CAudioPumpDspManager>::~CComAggObject<CAudioPumpDspManager>((__int64)Block);
  if ( (a2 & 1) != 0 )
  {
    operator delete(Block);
  }
  return Block;
}
