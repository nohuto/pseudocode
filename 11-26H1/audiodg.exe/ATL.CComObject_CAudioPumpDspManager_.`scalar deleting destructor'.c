/*
 * XREFs of ??_G?$CComObject@VCAudioPumpDspManager@@@ATL@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComObject@VCAudioPumpDspManager@@@ATL@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CAudioPumpDspManager *__fastcall ATL::CComObject<CAudioPumpDspManager>::`scalar deleting destructor'(
        CAudioPumpDspManager *Block,
        char a2)
{
  ATL::CComObject<CAudioPumpDspManager>::~CComObject<CAudioPumpDspManager>(Block);
  if ( (a2 & 1) != 0 )
  {
    operator delete(Block);
  }
  return Block;
}
