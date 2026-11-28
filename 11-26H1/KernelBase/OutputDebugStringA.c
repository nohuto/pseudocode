/*
 * XREFs of OutputDebugStringA @ 0x1800C7D50
 * Callers:
 *     OutputDebugStringW @ 0x1800C7C30 (OutputDebugStringW.c)
 * Callees:
 *     WaitForSingleObjectEx @ 0x1800259B0 (WaitForSingleObjectEx.c)
 *     CloseHandle @ 0x180050D70 (CloseHandle.c)
 *     CreateDBWinMutex @ 0x180079EA0 (CreateDBWinMutex.c)
 *     OpenFileMappingW @ 0x18007A800 (OpenFileMappingW.c)
 *     MapViewOfFileExNuma @ 0x1800A3F70 (MapViewOfFileExNuma.c)
 *     UnmapViewOfFile2 @ 0x1800A4F90 (UnmapViewOfFile2.c)
 *     ReleaseMutex @ 0x1800A82D0 (ReleaseMutex.c)
 *     SetEvent @ 0x1800B7D40 (SetEvent.c)
 *     OpenEventA @ 0x1800C0F70 (OpenEventA.c)
 *     RaiseException @ 0x1800C8090 (RaiseException.c)
 *     __report_rangecheckfailure @ 0x1801305B0 (__report_rangecheckfailure.c)
 *     DbgPrint_0 @ 0x1801308D0 (DbgPrint_0.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

void __stdcall OutputDebugStringA(LPCSTR lpOutputString)
{
  const char *v1; // rbx
  ULONG_PTR Arguments[3]; // [rsp+60h] [rbp-268h] BYREF

  v1 = pszBase;
  if ( lpOutputString )
    v1 = lpOutputString;
  Arguments[2] = (ULONG_PTR)v1;
  Arguments[0] = strlen(v1) + 1;
  Arguments[1] = (ULONG_PTR)v1;
  RaiseException(0x40010006u, 0, 2u, Arguments);
}
