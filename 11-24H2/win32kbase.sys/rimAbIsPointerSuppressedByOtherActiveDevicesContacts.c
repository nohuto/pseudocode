/*
 * XREFs of rimAbIsPointerSuppressedByOtherActiveDevicesContacts
 * Callers:
 *     rimAbSuppressLowerRankActivityInFrame
 *     rimAbUpdateDeadzonesAndResurrectContacts
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     rimAbIsPointerSuppressedByOtherDeviceContacts
 */

__int64 __fastcall rimAbIsPointerSuppressedByOtherActiveDevicesContacts(
        __int64 a1,
        __int64 a2,
        struct tagPOINTER_INFO *a3)
{
  _QWORD **v4; // rsi
  unsigned int v6; // ebx
  _QWORD *i; // rdi
  __int64 v9; // r8

  v4 = (_QWORD **)(a1 + 448);
  v6 = 0;
  if ( !*(_DWORD *)(W32GetUserSessionState(a1, a2, a3) + 236) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 423);
  }
  for ( i = *v4; i != v4; i = (_QWORD *)*i )
  {
    v9 = *(i - 1);
    if ( v9 != a2 && (unsigned int)rimAbIsPointerSuppressedByOtherDeviceContacts(a3, a2, v9, 1) )
    {
      return 1;
    }
  }
  return v6;
}
