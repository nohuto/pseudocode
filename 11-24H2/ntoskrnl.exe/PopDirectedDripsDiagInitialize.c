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
    RtlInitUnicodeString(&PopDirectedDripsDiagEmptyString, &word_140C830B0);
    PopDirectedDripsDiagLock = 0LL;
    memset_0(&PopDirectedDripsDiagSessionContext, 0, 0x230uLL);
    qword_140F07650 = 0LL;
    qword_140F07638 = (__int64)&qword_140F07630;
    qword_140F07630 = &qword_140F07630;
    qword_140F07628 = (__int64)&PopDirectedDripsDiagSessionContext;
    PopDirectedDripsDiagSessionContext = &PopDirectedDripsDiagSessionContext;
    dword_140F07840 = 1;
    dword_140F07844 = 1;
  }
}
