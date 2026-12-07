/*
 * XREFs of ApiSetPostPointerDeviceOutOfRangeMessage
 * Callers:
 *     RIMOnAsyncWorkItemNotification
 *     RIMRemoveFromActiveDevices
 * Callees:
 *     _guard_dispatch_icall
 *     EtwTracePointerDeviceOutOfRangeMessageStart
 *     EtwTracePointerDeviceOutOfRangeMessageStop
 */

NTSTATUS __fastcall ApiSetPostPointerDeviceOutOfRangeMessage(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r9
  int (*v6)(void); // rax
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  void (__fastcall *v11)(__int64, _QWORD, _QWORD); // rax

  EtwTracePointerDeviceOutOfRangeMessageStart(a1);
  v6 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v3, v2, v4, v5) + 48) + 4480LL);
  if ( v6 )
  {
    if ( v6() >= 0 )
    {
      v7 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v7, v8, v9, v10) + 48);
      v11 = *(void (__fastcall **)(__int64, _QWORD, _QWORD))(v7 + 4488);
      if ( v11 )
      {
        v11(a1, 0LL, 0LL);
      }
    }
  }
  return EtwTracePointerDeviceOutOfRangeMessageStop(v7);
}
