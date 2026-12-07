/*
 * XREFs of ?HandleSynthesizedMouseIntercept@CMouseProcessor@@AEAA?AW4_MOUSE_INTERCEPTION_RESULT@@PEAVMouseInputDataEx@1@@Z
 * Callers:
 *     ?SynthesizeMouse@CMouseProcessor@@QEAAXPEAVMouseInputDataEx@1@PEAUPTPMouseInputData@@PEBUtagUIPI_INFO_INT@@@Z
 * Callees:
 *     ?HandleMouseInterceptWorker@CMouseProcessor@@AEAA?AW4_MOUSE_INTERCEPTION_RESULT@@PEAVMouseInputDataEx@1@@Z
 *     ?TestProcessingOption@MouseInputDataEx@CMouseProcessor@@QEBA_NW4MouseInputDataProcessingOptions@@@Z
 */

__int64 __fastcall CMouseProcessor::HandleSynthesizedMouseIntercept(CMouseProcessor *a1, __int64 *a2)
{
  if ( !CMouseProcessor::MouseInputDataEx::TestProcessingOption((__int64)a2, 512)
    || CMouseProcessor::MouseInputDataEx::TestProcessingOption((__int64)a2, 4)
    || CMouseProcessor::MouseInputDataEx::TestProcessingOption((__int64)a2, 0x8000)
    || *((_DWORD *)a1 + 8) != (unsigned int)PsGetCurrentThreadId() )
  {
    return 0LL;
  }
  else
  {
    return CMouseProcessor::HandleMouseInterceptWorker(a1, a2);
  }
}
