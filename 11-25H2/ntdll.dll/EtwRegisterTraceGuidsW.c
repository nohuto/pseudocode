/*
 * XREFs of EtwRegisterTraceGuidsW
 * Callers:
 *     EtwRegisterTraceGuidsA
 * Callees:
 *     __security_check_cookie
 *     EtwNotificationRegister
 *     EtwpCreateRegGuidsContext
 *     RtlFreeHeap
 *     RtlSetLastWin32Error
 */

__int64 __fastcall EtwRegisterTraceGuidsW(
        PETW_NOTIFICATION_CALLBACK Callback,
        __int64 a2,
        GUID *a3,
        unsigned int a4,
        __int64 a5,
        int a6,
        int a7,
        ULONGLONG *a8)
{
  GUID v9; // xmm0
  char *v10; // rsi
  unsigned __int32 LastErrorValue; // ebx
  ULONGLONG RegHandle; // [rsp+30h] [rbp-38h] BYREF
  GUID Guid; // [rsp+38h] [rbp-30h] BYREF

  RegHandle = 0LL;
  if ( Callback && a8 && a3 && a4 <= 0x10000 )
  {
    v9 = *a3;
    *a8 = 0LL;
    Guid = v9;
    v10 = EtwpCreateRegGuidsContext((__int64)Callback, a2, &Guid, a4, a5);
    if ( v10 )
    {
      LastErrorValue = EtwNotificationRegister(&Guid, 2u, Callback, v10, &RegHandle);
      if ( !LastErrorValue )
      {
        *a8 = RegHandle;
        return LastErrorValue;
      }
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v10);
    }
    else
    {
      LastErrorValue = NtCurrentTeb()->LastErrorValue;
      if ( !LastErrorValue )
      {
        return LastErrorValue;
      }
    }
    RtlSetLastWin32Error(LastErrorValue);
    return LastErrorValue;
  }
  RtlSetLastWin32Error(87);
  return 87LL;
}
