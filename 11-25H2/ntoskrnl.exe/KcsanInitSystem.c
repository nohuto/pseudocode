/*
 * XREFs of KcsanInitSystem
 * Callers:
 *     KasanInitSystem
 * Callees:
 *     KeBugCheckEx
 *     MmKcsanGetIgnoredRangeList
 *     ObCloseHandle
 *     PsCreateSystemThread
 *     TraceLoggingRegisterEx_EtwRegister_EtwSetInformation
 */

void __fastcall KcsanInitSystem(int a1)
{
  HANDLE ThreadHandle; // [rsp+58h] [rbp+10h] BYREF

  ThreadHandle = 0LL;
  if ( a1 == 1 )
  {
    KcsaniTelemetryLock = 0LL;
  }
  else if ( (_DWORD)KeNumberProcessors_0 != 1 )
  {
    qword_140FCFC70 = (__int64)MmKcsanGetIgnoredRangeList();
    if ( !qword_140FCFC70 )
    {
      KeBugCheckEx(0x1F1u, 4uLL, 9uLL, 0LL, 0LL);
    }
    TraceLoggingRegisterEx_EtwRegister_EtwSetInformation((__int64)&dword_140E07058, 0LL, 0LL);
    if ( PsCreateSystemThread(&ThreadHandle, 0x1FFFFFu, 0LL, 0LL, 0LL, KcsaniTelemetryThread, 0LL) >= 0 )
    {
      ObCloseHandle(ThreadHandle, 0);
      KcsaniValidationEnabled = 1;
    }
  }
}
