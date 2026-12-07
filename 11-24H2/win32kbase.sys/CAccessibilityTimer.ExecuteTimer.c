/*
 * XREFs of ?ExecuteTimer@CAccessibilityTimer@@SAXW4_ACCESSIBILITY_TIMERS@@@Z
 * Callers:
 *     NtMITAccessibilityTimerNotification
 * Callees:
 *     ?IsTimerEnabled@CAccessibilityTimer@@CA_NW4_ACCESSIBILITY_TIMERS@@@Z
 *     _guard_dispatch_icall
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

char __fastcall CAccessibilityTimer::ExecuteTimer(unsigned int a1, __int64 a2)
{
  __int64 v2; // rdi
  char result; // al
  void (__fastcall *v4)(struct tagWND *, unsigned int, unsigned __int64, __int64); // rbx

  v2 = (int)a1;
  result = CAccessibilityTimer::IsTimerEnabled(a1, a2);
  v4 = 0LL;
  if ( result )
  {
    switch ( (_DWORD)v2 )
    {
      case 1:
        v4 = FKActivationTimer;
        break;
      case 2:
        return ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64, _QWORD))xxxFKRepeatRateTimer)(0LL, 0LL, v2, 0LL);
      case 3:
        return ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64, _QWORD))FKBounceKeyTimer)(0LL, 0LL, v2, 0LL);
      case 4:
        return ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64, _QWORD))xxxFKAcceptanceDelayTimer)(0LL, 0LL, v2, 0LL);
      case 5:
        return ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64, _QWORD))xxxMKMoveAccelCursorTimer)(0LL, 0LL, v2, 0LL);
      case 6:
        return ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64, _QWORD))xxxMKMoveConstCursorTimer)(0LL, 0LL, v2, 0LL);
      case 7:
        return ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64, _QWORD))xxxToggleKeysTimer)(0LL, 0LL, v2, 0LL);
      case 8:
        return ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64, _QWORD))xxxAccessTimeOutTimer)(0LL, 0LL, v2, 0LL);
      default:
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 218);
        break;
    }
    return ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64, _QWORD))v4)(0LL, 0LL, v2, 0LL);
  }
  return result;
}
