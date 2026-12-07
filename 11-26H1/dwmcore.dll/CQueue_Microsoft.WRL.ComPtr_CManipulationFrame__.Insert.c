/*
 * XREFs of ?Insert@?$CQueue@V?$ComPtr@VCManipulationFrame@@@WRL@Microsoft@@@@AEAAJ_NV?$ComPtr@VCManipulationFrame@@@WRL@Microsoft@@@Z
 * Callers:
 *     ?ProcessManipulationThreadCallbackInput@CManipulationManager@@KAHPEAUtagMANIPULATION_INPUT_INFO@@PEAX@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ??4?$ComPtr@UIInteractionResource@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ?InternalRelease@?$ComPtr@VCBrushRenderingGraph@@@WRL@Microsoft@@IEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CQueue<Microsoft::WRL::ComPtr<CManipulationFrame>>::Insert(__int64 a1, __int64 a2, __int64 *a3)
{
  unsigned int v4; // edi
  _QWORD *v5; // rax
  _QWORD *v6; // rbx
  _QWORD *v7; // rax

  v4 = 0;
  EnterCriticalSection(&stru_1803F7B98);
  if ( byte_1803F7B94 )
  {
    v4 = -2147023781;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007045B, 0x97u, 0LL);
  }
  else
  {
    v5 = operator new(0x18uLL);
    v6 = v5;
    if ( v5 )
    {
      *v5 = 0LL;
      v5[1] = 0LL;
      v5[2] = 0LL;
      Microsoft::WRL::ComPtr<IInteractionResource>::operator=(v5 + 2, a3);
      v7 = off_1803F7B88;
      if ( *off_1803F7B88 != (_UNKNOWN *)&CManipulationManager::s_InputQueue )
      {
        __fastfail(3u);
      }
      *v6 = &CManipulationManager::s_InputQueue;
      v6[1] = v7;
      *v7 = v6;
      ++dword_1803F7B90;
      off_1803F7B88 = (_UNKNOWN **)v6;
    }
    else
    {
      v4 = -2147024882;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x9Cu, 0LL);
    }
  }
  LeaveCriticalSection(&stru_1803F7B98);
  Microsoft::WRL::ComPtr<CBrushRenderingGraph>::InternalRelease(a3);
  return v4;
}
