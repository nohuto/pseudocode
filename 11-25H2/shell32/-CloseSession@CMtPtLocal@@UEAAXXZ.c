/*
 * XREFs of ?CloseSession@CMtPtLocal@@UEAAXXZ @ 0x1805C22F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetHandleWithAccessAndShareMode@CMtPtLocal@@AEAAPEAXKK@Z @ 0x1800B6B4C (-_GetHandleWithAccessAndShareMode@CMtPtLocal@@AEAAPEAXKK@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

void __fastcall CMtPtLocal::CloseSession(CMtPtLocal *this)
{
  HANDLE HandleWithAccessAndShareMode; // rbx
  _BYTE InBuffer[4]; // [rsp+40h] [rbp-18h] BYREF
  DWORD BytesReturned; // [rsp+44h] [rbp-14h] BYREF

  HandleWithAccessAndShareMode = CMtPtLocal::_GetHandleWithAccessAndShareMode(this, 0x40000000u, 7u);
  if ( HandleWithAccessAndShareMode != (HANDLE)-1LL )
  {
    InBuffer[0] = 0;
    BytesReturned = 0;
    DeviceIoControl(HandleWithAccessAndShareMode, 0x98130u, InBuffer, 1u, 0LL, 0, &BytesReturned, 0LL);
    CloseHandle(HandleWithAccessAndShareMode);
  }
}
