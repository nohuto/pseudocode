/*
 * XREFs of EtwTraceWakePump
 * Callers:
 *     ?DetectAndApplyMouseMovePostStrategy@CMouseProcessor@@AEAAXAEBVCInputDest@@AEBUtagLOGICALPOINT@@AEBVCMoveEvent@1@PEAU_mouseCursorEvent@@@Z
 *     ?UpdateGlobalCursorOwner@CMouseProcessor@@QEAAXAEBVCInputDest@@AEBUtagPOINT@@@Z
 * Callees:
 *     ?GetCallbackCount@@YACXZ
 *     McTemplateK0cppppqq_EtwWriteTransfer
 */

void __fastcall EtwTraceWakePump(__int64 a1, __int64 *a2, char a3)
{
  char v4; // si
  __int64 v5; // rbx
  char CallbackCount; // al
  __int64 v7; // rcx
  __int64 v8; // r8

  v4 = a1;
  if ( (Microsoft_Windows_Win32kEnableBits & 0x800) != 0 )
  {
    if ( a2 )
    {
      v5 = *a2;
    }
    else
    {
      LOBYTE(v5) = 0;
    }
    CallbackCount = GetCallbackCount(a1);
    McTemplateK0cppppqq_EtwWriteTransfer(v7, &WakePump, v8, CallbackCount, v4, v5, 0, 0, a3, 0);
  }
}
