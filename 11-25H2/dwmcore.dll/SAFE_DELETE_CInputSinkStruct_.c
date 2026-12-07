/*
 * XREFs of ??$SAFE_DELETE@VCInputSinkStruct@@@@YAXAEAPEAVCInputSinkStruct@@@Z
 * Callers:
 *     ??1CInteraction@@MEAA@XZ
 *     ?UpdateInputSink@CInteraction@@QEAAJPEAX@Z
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ?SetCompositionInputHandle@CInputSinkStruct@@AEAAXPEAX@Z
 */

void __fastcall SAFE_DELETE<CInputSinkStruct>(CInputSinkStruct **a1)
{
  CInputSinkStruct *v1; // rbx

  v1 = *a1;
  if ( *a1 )
  {
    CInputSinkStruct::SetCompositionInputHandle(*a1, 0LL);
    operator delete(v1);
    *a1 = 0LL;
  }
}
