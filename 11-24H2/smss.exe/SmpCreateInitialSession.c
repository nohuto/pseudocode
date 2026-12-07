/*
 * XREFs of SmpCreateInitialSession
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     SmpLogFailure
 *     SmpStartCsr
 *     SmpTerminate
 *     SmpUnhandledExceptionFilter
 */

void __fastcall SmpCreateInitialSession(PTP_CALLBACK_INSTANCE Instance, PVOID Context, PTP_WORK Work)
{
  int started; // ebx
  _UNICODE_STRING DestinationString; // [rsp+28h] [rbp-190h] BYREF
  unsigned __int64 Parameters[3]; // [rsp+38h] [rbp-180h] BYREF
  _BYTE v6[8]; // [rsp+50h] [rbp-168h] BYREF
  __int64 v7; // [rsp+58h] [rbp-160h]
  int v8; // [rsp+78h] [rbp-140h]
  int v9; // [rsp+80h] [rbp-138h]
  int v10; // [rsp+84h] [rbp-134h]

  memset_0(v6, 0, 0x148uLL);
  DestinationString = 0LL;
  v9 = -1;
  v10 = 0;
  v8 = 5;
  v7 = SmpUniqueProcessId;
  started = SmpStartCsr((__int64)v6, 0LL, 0LL);
  if ( started < 0 )
  {
    RtlInitUnicodeString(&DestinationString, L"Session Manager Core Session failure");
    Parameters[0] = (unsigned __int64)&DestinationString;
    Parameters[1] = started;
    SmpLogFailure((__int64)"SmpCreateInitialSession", 823, started);
    SmpTerminate(Parameters, 1u, 2u);
    __debugbreak();
  }
}
