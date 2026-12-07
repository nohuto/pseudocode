/*
 * XREFs of ??0MouseInputDataEx@CMouseProcessor@@QEAA@PEBU_MOUSE_INPUT_DATA@@UEventTime@1@W4MouseInputDataProcessingOptions@@U_InputDeviceHandle@@PEBU_SYNTHESIZE_MOUSE_EXTRA_PAYLOAD@@PEB_K@Z
 * Callers:
 *     ??0MouseInputDataEx@CMouseProcessor@@QEAA@PEBU_MOUSE_INPUT_DATA@@W4MouseInputDataProcessingPrivate@@W4MouseInputDataProcessingOptions@@@Z
 *     ?Extensibility_SynthesizeMouseInput@CMouseProcessor@@QEAA?AW4_SYNTHESIZED_MOUSE_PROCESSING_RESULT@@PEAU_ExtensibilityMouseInputData@@W4_MOUSEPROCESSOR_PROCESSING_OPTIONS@@PEAU_SYNTHESIZE_MOUSE_EXTRA_PAYLOAD@@@Z
 *     ?ProcessInput@CMouseProcessor@@QEAA?AW4InputProcessingResult@@PEAUDEVICEINFO@@PEAU_MOUSE_INPUT_DATA@@K_N@Z
 *     SynthesizeMouseInput
 * Callees:
 *     ?ContainsMotionData@MouseInputDataEx@CMouseProcessor@@QEBA_NXZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall CMouseProcessor::MouseInputDataEx::MouseInputDataEx(
        __int64 a1,
        __int64 a2,
        __int128 *a3,
        int a4,
        __int64 a5,
        _QWORD *a6,
        __int64 *a7)
{
  __int64 v8; // xmm1_8
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  __int64 v11; // rax
  __int64 v12; // rcx

  v8 = *(_QWORD *)(a5 + 16);
  *(_OWORD *)(a1 + 24) = *(_OWORD *)a5;
  v9 = *a3;
  *(_QWORD *)(a1 + 40) = v8;
  v10 = a3[1];
  *(_OWORD *)(a1 + 48) = v9;
  *(_OWORD *)(a1 + 64) = v10;
  if ( a7 )
  {
    v11 = *a7;
  }
  else
  {
    v11 = *(unsigned int *)(a2 + 20);
  }
  *(_QWORD *)(a1 + 80) = v11;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_DWORD *)(a1 + 96) = a4;
  *(_DWORD *)(a1 + 100) = 0;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_DWORD *)(a1 + 112) = 0;
  *(_OWORD *)a1 = *(_OWORD *)a2;
  *(_QWORD *)(a1 + 16) = *(_QWORD *)(a2 + 16);
  if ( !CMouseProcessor::MouseInputDataEx::ContainsMotionData((CMouseProcessor::MouseInputDataEx *)a1) )
  {
    *(_DWORD *)(v12 + 96) |= 8u;
  }
  if ( a6 )
  {
    if ( *(_DWORD *)a6 == 1 || *(_DWORD *)a6 == 2 )
    {
      *(_QWORD *)(a1 + 104) = *a6;
    }
    else
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2455);
    }
  }
  return a1;
}
