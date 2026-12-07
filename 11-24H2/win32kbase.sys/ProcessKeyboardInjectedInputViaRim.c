/*
 * XREFs of ProcessKeyboardInjectedInputViaRim
 * Callers:
 *     ?ProcessInputNoLock@CKeyboardProcessor@@QEAA?AW4InputProcessingResult@@PEAUDEVICEINFO@@PEAU_KEYBOARD_INPUT_DATA@@K_NPEAU_KEYBOARD_VIRTUAL_DEVICE_INFO@@@Z
 * Callees:
 *     ?DropInput@Keyboard@InputTraceLogging@@SAXW4DropReason@12@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ApiSetEditionIsGpqForegroundAccessibleExplicit
 *     ProcessKeyboardInjectedInput
 */

void __fastcall ProcessKeyboardInjectedInputViaRim(__int64 a1, __int64 a2)
{
  unsigned int v3; // edi
  int v5; // ebx
  struct tagTHREADINFO *v6; // rax
  __int64 v7; // [rsp+20h] [rbp-18h] BYREF
  int v8; // [rsp+28h] [rbp-10h]
  __int64 v9; // [rsp+50h] [rbp+18h]

  v3 = *(_DWORD *)(a2 + 388);
  v9 = *(_QWORD *)(a2 + 376);
  v5 = *(_DWORD *)(a2 + 384);
  v6 = PtiCurrent();
  v7 = v9;
  v8 = v5;
  if ( (unsigned int)ApiSetEditionIsGpqForegroundAccessibleExplicit(1LL, (__int64)v6, (__int64)&v7, v3) )
  {
    ProcessKeyboardInjectedInput(a1, (__int64 *)a2, 0LL);
  }
  else
  {
    InputTraceLogging::Keyboard::DropInput(0);
  }
}
