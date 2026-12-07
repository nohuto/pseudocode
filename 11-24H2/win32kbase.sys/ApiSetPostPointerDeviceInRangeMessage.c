/*
 * XREFs of ApiSetPostPointerDeviceInRangeMessage
 * Callers:
 *     RIMAddToActiveDevices
 *     RIMOnAsyncWorkItemNotification
 * Callees:
 *     _guard_dispatch_icall
 *     EtwTracePointerDeviceInRangeMessageStart
 *     EtwTracePointerDeviceInRangeMessageStop
 */

NTSTATUS __fastcall ApiSetPostPointerDeviceInRangeMessage(__int64 a1)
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

  EtwTracePointerDeviceInRangeMessageStart(a1);
  v6 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v3, v2, v4, v5) + 48) + 4432LL);
  if ( v6 )
  {
    if ( v6() >= 0 )
    {
      v7 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v7, v8, v9, v10) + 48);
      v11 = *(void (__fastcall **)(__int64, _QWORD, _QWORD))(v7 + 4440);
      if ( v11 )
      {
        v11(a1, 0LL, 0LL);
      }
    }
  }
  return EtwTracePointerDeviceInRangeMessageStop(v7);
}
