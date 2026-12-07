/*
 * XREFs of Controller_InitiateBootRecovery
 * Callers:
 *     Controller_ReportFatalErrorEx
 * Callees:
 *     _guard_dispatch_icall
 *     Controller_InternalReset
 */

void __fastcall Controller_InitiateBootRecovery(_QWORD *a1, __int64 a2, __int64 a3)
{
  ULONG_PTR v3; // rax

  if ( (a2 & 0x1C) != 0 )
  {
    v3 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01033 + 264))(WdfDriverGlobals, *a1);
    KeBugCheckEx(0x144u, 2uLL, v3, 3uLL, 0LL);
  }
  if ( (a2 & 1) != 0 )
  {
    _InterlockedIncrement(&dword_140070A80);
    Controller_InternalReset((__int64)a1, a2, a3);
    _InterlockedDecrement(&dword_140070A80);
  }
  else if ( (a2 & 2) != 0 )
  {
    ((void (__fastcall *)(__int64, _QWORD))qword_140070CF0)(UcxDriverGlobals, a1[1]);
  }
}
