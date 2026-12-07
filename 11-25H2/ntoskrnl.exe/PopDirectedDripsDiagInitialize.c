/*
 * XREFs of PopDirectedDripsDiagInitialize
 * Callers:
 *     PopDirectedDripsInitializePhase0
 *     PopDirectedDripsInitializePhase3
 * Callees:
 *     memset_0
 *     RtlInitUnicodeString
 *     TraceLoggingRegisterEx_EtwRegister_EtwSetInformation
 */

void __fastcall PopDirectedDripsDiagInitialize(int a1)
{
  if ( a1 )
  {
    if ( a1 == 3 )
    {
      PopDirectedDripsDiagTraceHandleRegistered = (int)TraceLoggingRegisterEx_EtwRegister_EtwSetInformation(
                                                         (__int64)&dword_140FD9900,
                                                         0LL,
                                                         0LL) >= 0;
    }
  }
  else
  {
    RtlInitUnicodeString(&PopDirectedDripsDiagEmptyString, &word_140C7F0A0);
    PopDirectedDripsDiagLock = 0LL;
    memset_0(&PopDirectedDripsDiagSessionContext, 0, 0x230uLL);
    qword_140F074F0 = 0LL;
    qword_140F074D8 = (__int64)&qword_140F074D0;
    qword_140F074D0 = &qword_140F074D0;
    qword_140F074C8 = (__int64)&PopDirectedDripsDiagSessionContext;
    PopDirectedDripsDiagSessionContext = &PopDirectedDripsDiagSessionContext;
    dword_140F076E0 = 1;
    dword_140F076E4 = 1;
  }
}
