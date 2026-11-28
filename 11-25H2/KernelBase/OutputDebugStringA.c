/*
 * XREFs of OutputDebugStringA @ 0x1800C52F0
 * Callers:
 *     OutputDebugStringW @ 0x1800C51D0 (OutputDebugStringW.c)
 * Callees:
 *     WaitForSingleObjectEx @ 0x1800141D0 (WaitForSingleObjectEx.c)
 *     MapViewOfFileExNuma @ 0x18001B320 (MapViewOfFileExNuma.c)
 *     CloseHandle @ 0x18001EA80 (CloseHandle.c)
 *     CreateDBWinMutex @ 0x1800672F0 (CreateDBWinMutex.c)
 *     OpenFileMappingW @ 0x180067F50 (OpenFileMappingW.c)
 *     OpenEventA @ 0x180069C60 (OpenEventA.c)
 *     UnmapViewOfFile2 @ 0x18006ACD0 (UnmapViewOfFile2.c)
 *     ReleaseMutex @ 0x18008BC50 (ReleaseMutex.c)
 *     SetEvent @ 0x1800B7AE0 (SetEvent.c)
 *     RaiseException @ 0x1800C5640 (RaiseException.c)
 *     __report_rangecheckfailure @ 0x180126AFC (__report_rangecheckfailure.c)
 *     DbgPrint_0 @ 0x180126E00 (DbgPrint_0.c)
 *     memcpy_0 @ 0x1801993D7 (memcpy_0.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

void __stdcall OutputDebugStringA(LPCSTR lpOutputString)
{
  const char *v1; // rbx
  ULONG_PTR Arguments[3]; // [rsp+88h] [rbp-250h] BYREF

  v1 = pszBase;
  if ( lpOutputString )
    v1 = lpOutputString;
  Arguments[0] = strlen(v1) + 1;
  Arguments[1] = (ULONG_PTR)v1;
  RaiseException(0x40010006u, 0, 2u, Arguments);
}
