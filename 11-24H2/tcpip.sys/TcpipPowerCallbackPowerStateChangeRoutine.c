/*
 * XREFs of TcpipPowerCallbackPowerStateChangeRoutine
 * Callers:
 *     <none>
 * Callees:
 *     IppTimerPowerStateChangeHandler
 *     McTemplateK0qqqqx_EtwWriteTransfer
 *     TcpPowerStateChangeHandler
 */

void __fastcall TcpipPowerCallbackPowerStateChangeRoutine(PVOID CallbackContext, PVOID Argument1, __int64 Argument2)
{
  int v3; // ebx

  if ( (_DWORD)Argument1 == 3 )
  {
    v3 = Argument2;
    if ( (_DWORD)Argument2 != TcpipPowerLastPowerStateTransition && (int)Argument2 < 2 )
    {
      if ( (_DWORD)Argument2 )
      {
        TcpipPowerEnteredLowPowerState = 0;
      }
      else
      {
        TcpipPowerEnteredLowPowerStateSystemTickCount = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
        TcpipPowerEnteredLowPowerState = 1;
      }
      TcpipPowerLastPowerStateTransition = Argument2;
      if ( (unk_1402339C3 & 0x10) != 0 )
      {
        LODWORD(Argument2) = HIDWORD(KeGetPcr()[1].LockArray);
        McTemplateK0qqqqx_EtwWriteTransfer(
          *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4,
          (*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64,
          Argument2,
          0,
          v3,
          Argument2,
          *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4,
          SharedUserData.InterruptTime.LowPart);
      }
      IppTimerPowerStateChangeHandler(v3);
      TcpPowerStateChangeHandler(v3);
    }
  }
}
