/*
 * XREFs of GetActiveHKL
 * Callers:
 *     ?CreateKeyboardInputMessage@CKeyboardProcessor@@CAX_NGGGPEAXK0G_KPEAU_KEYBOARD_VIRTUAL_DEVICE_INFO@@PEAU_MIT_KEYBOARD_INPUT_MESSAGE@@@Z
 *     ?ProcessInputNoLock@CKeyboardProcessor@@QEAA?AW4InputProcessingResult@@PEAUDEVICEINFO@@PEAU_KEYBOARD_INPUT_DATA@@K_NPEAU_KEYBOARD_VIRTUAL_DEVICE_INFO@@@Z
 *     ?RemoteSyncToggleKeys@@YAXK@Z
 *     ProcessKeyboardInputWorker
 *     VKFromVSC
 *     xxxKeyEventEx
 *     xxxProcessKeyEvent
 *     xxxUpdateGlobalsAndSendKeyEvent
 * Callees:
 *     _GetKeyboardLayout
 */

__int64 __fastcall GetActiveHKL(__int64 a1, __int64 a2)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v11; // rcx
  __int64 v12; // rax

  if ( *(_QWORD *)(W32GetUserSessionState(a1, a2) + 20064)
    && ((v7 = *(_QWORD *)(W32GetUserSessionState(v3, v2) + 20064), *(_QWORD *)(v7 + 136))
     && (v7 = *(_QWORD *)(W32GetUserSessionState(v7, v6) + 20064), (v8 = *(_QWORD *)(*(_QWORD *)(v7 + 136) + 16LL)) != 0)
     && (v9 = *(_QWORD *)(v8 + 480)) != 0
     || (v11 = *(_QWORD *)(W32GetUserSessionState(v7, v6) + 20064), *(_QWORD *)(v11 + 144))
     && (v12 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v11, v2) + 20064) + 144LL) + 16LL)) != 0
     && (v9 = *(_QWORD *)(v12 + 480)) != 0) )
  {
    return *(_QWORD *)(v9 + 40);
  }
  else
  {
    return GetKeyboardLayout(0LL, v2, v4, v5);
  }
}
