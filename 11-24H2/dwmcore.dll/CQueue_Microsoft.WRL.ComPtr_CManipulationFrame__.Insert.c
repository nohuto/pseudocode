/*
 * XREFs of ?Insert@?$CQueue@V?$ComPtr@VCManipulationFrame@@@WRL@Microsoft@@@@AEAAJ_NV?$ComPtr@VCManipulationFrame@@@WRL@Microsoft@@@Z
 * Callers:
 *     ?ProcessManipulationThreadCallbackInput@CManipulationManager@@KAHPEAUtagMANIPULATION_INPUT_INFO@@PEAX@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ??4?$ComPtr@VCManipulationFrame@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ?InternalRelease@?$ComPtr@VCRenderingEffect@@@WRL@Microsoft@@IEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CQueue<Microsoft::WRL::ComPtr<CManipulationFrame>>::Insert(
        __int64 a1,
        __int64 a2,
        CEffectCompilationTask **a3)
{
  unsigned int v4; // edi
  CEffectCompilationTask **v5; // rax
  CEffectCompilationTask **v6; // rbx
  CEffectCompilationTask ***v7; // rax

  v4 = 0;
  EnterCriticalSection(&stru_18044C258);
  if ( byte_18044C254 )
  {
    v4 = -2147023781;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007045B, 0x97u, 0LL);
  }
  else
  {
    v5 = (CEffectCompilationTask **)operator new(0x18uLL);
    v6 = v5;
    if ( v5 )
    {
      *v5 = 0LL;
      v5[1] = 0LL;
      v5[2] = 0LL;
      Microsoft::WRL::ComPtr<CManipulationFrame>::operator=(v5 + 2, a3);
      v7 = (CEffectCompilationTask ***)off_18044C248;
      if ( *off_18044C248 != (_UNKNOWN *)&CManipulationManager::s_InputQueue )
      {
        __fastfail(3u);
      }
      *v6 = (CEffectCompilationTask *)&CManipulationManager::s_InputQueue;
      v6[1] = (CEffectCompilationTask *)v7;
      *v7 = v6;
      ++dword_18044C250;
      off_18044C248 = (_UNKNOWN **)v6;
    }
    else
    {
      v4 = -2147024882;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x9Cu, 0LL);
    }
  }
  LeaveCriticalSection(&stru_18044C258);
  Microsoft::WRL::ComPtr<CRenderingEffect>::InternalRelease((__int64 *)a3);
  return v4;
}
