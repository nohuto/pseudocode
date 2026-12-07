/*
 * XREFs of ??$_Copy_memmove_n@PEAUAudioEffectState@CProcessingModeParameters@@PEAU12@@std@@YAPEAUAudioEffectState@CProcessingModeParameters@@PEAU12@_K0@Z
 * Callers:
 *     ??4?$vector@UAudioEffectState@CProcessingModeParameters@@V?$allocator@UAudioEffectState@CProcessingModeParameters@@@std@@@std@@QEAAAEAV01@AEBV01@@Z
 *     ??4CProcessingModeParameters@@QEAAAEAV0@AEBV0@@Z
 *     ?Clone@StreamGroupParams@@QEBAJPEAPEAU1@@Z
 *     ?SetProcessingModeParameters@CAudioStream@@QEAAJPEAVCProcessingModeParameters@@@Z
 * Callees:
 *     memmove_0
 */

__int64 __fastcall std::_Copy_memmove_n<CProcessingModeParameters::AudioEffectState *,CProcessingModeParameters::AudioEffectState *>(
        void *Src,
        __int64 a2,
        void *a3)
{
  __int64 v4; // rbx

  v4 = 20 * a2;
  memmove_0(a3, Src, 20 * a2);
  return (__int64)a3 + v4;
}
