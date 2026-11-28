/*
 * XREFs of ?_ForceCheckMediaPresent@CMtPtLocal@@AEAAHXZ @ 0x1802293A4
 * Callers:
 *     ?IsMediaPresent@CMtPtLocal@@UEAAHXZ @ 0x1800D9990 (-IsMediaPresent@CMtPtLocal@@UEAAHXZ.c)
 * Callees:
 *     ?_GetHandleWithAccessAndShareMode@CMtPtLocal@@AEAAPEAXKK@Z @ 0x1800DB37C (-_GetHandleWithAccessAndShareMode@CMtPtLocal@@AEAAPEAXKK@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

__int64 __fastcall CMtPtLocal::_ForceCheckMediaPresent(CMtPtLocal *this)
{
  unsigned int v1; // ebx
  HANDLE HandleWithAccessAndShareMode; // rdi
  DWORD BytesReturned; // [rsp+40h] [rbp-18h] BYREF

  v1 = 0;
  HandleWithAccessAndShareMode = CMtPtLocal::_GetHandleWithAccessAndShareMode(this, 0x80000000, 3u);
  if ( HandleWithAccessAndShareMode != (HANDLE)-1LL )
  {
    BytesReturned = 0;
    v1 = DeviceIoControl(HandleWithAccessAndShareMode, 0x2D4800u, 0LL, 0, 0LL, 0, &BytesReturned, 0LL);
    CloseHandle(HandleWithAccessAndShareMode);
  }
  return v1;
}
