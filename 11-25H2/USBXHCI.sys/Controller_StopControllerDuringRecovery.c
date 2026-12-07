/*
 * XREFs of Controller_StopControllerDuringRecovery
 * Callers:
 *     Controller_AttemptPowerOnSequenceDuringRecovery
 *     Controller_WdfEvtDeviceD0EntryPostInterruptsEnabled
 *     Controller_WdfEvtDeviceD0Exit
 * Callees:
 *     WPP_RECORDER_SF_D
 *     WPP_RECORDER_SF_Dd
 *     XilRegister_ReadUlong
 *     XilRegister_WriteUlong
 */

__int64 __fastcall Controller_StopControllerDuringRecovery(__int64 a1)
{
  __int64 v2; // rcx
  _EX_TIMER *v3; // rdi
  unsigned int *v4; // rbx
  int Ulong; // eax
  int i; // ebp
  char v7; // al
  __int64 v8; // rdx
  unsigned int v9; // ebx
  _KEVENT CallbackContext; // [rsp+40h] [rbp-28h] BYREF

  v2 = *(_QWORD *)(a1 + 88);
  memset(&CallbackContext, 0, sizeof(CallbackContext));
  v3 = 0LL;
  v4 = *(unsigned int **)(v2 + 32);
  Ulong = XilRegister_ReadUlong(v2, v4);
  XilRegister_WriteUlong(*(_QWORD *)(a1 + 88), v4, Ulong & 0xFFFFFFFE);
  for ( i = 16; ; --i )
  {
    v7 = XilRegister_ReadUlong(*(_QWORD *)(a1 + 88), v4 + 1);
    if ( (v7 & 1) != 0 )
    {
      v9 = 0;
      goto LABEL_9;
    }
    if ( !i )
    {
      break;
    }
    if ( !v3 )
    {
      v3 = ExAllocateTimer(Controller_HighResTimerCompletion, &CallbackContext, 4u);
      if ( !v3 )
      {
        return (unsigned int)-1073741670;
      }
      KeInitializeEvent(&CallbackContext, SynchronizationEvent, 0);
    }
    ExSetTimer(v3, -10000LL, 0LL, 0LL);
    KeWaitForSingleObject(&CallbackContext, Executive, 0, 0, 0LL);
  }
  v9 = -1073741823;
LABEL_9:
  if ( (v7 & 1) != 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_D(
        *(PVOID *)(a1 + 72),
        4u,
        4u,
        0x8Bu,
        (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids,
        16 - i);
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_Dd(
      *(PVOID *)(a1 + 72),
      v8,
      4u,
      0x8Cu,
      (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids,
      16,
      v9);
  }
  if ( v3 )
  {
    ExDeleteTimer(v3, 0, 0, 0LL);
  }
  return v9;
}
