/*
 * XREFs of InternetTimeToSystemTimeW @ 0x18013BDD0
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x18000DE68 (SetLastError_0.c)
 *     InternetTimeToSystemTimeA @ 0x1800F0510 (InternetTimeToSystemTimeA.c)
 *     FastWideCharStringToMultiByteString @ 0x18013BB38 (FastWideCharStringToMultiByteString.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

BOOL __stdcall InternetTimeToSystemTimeW(LPCWSTR lpszTime, SYSTEMTIME *pst, DWORD dwReserved)
{
  __int64 v3; // r9
  BOOL v4; // edi
  DWORD LastErrorValue; // ebx
  LPCSTR lpszTimea; // [rsp+30h] [rbp-58h] BYREF
  PVOID P; // [rsp+38h] [rbp-50h] BYREF
  CHAR v11[32]; // [rsp+40h] [rbp-48h] BYREF

  v4 = 0;
  lpszTimea = 0LL;
  P = 0LL;
  memset(v11, 0, 30);
  if ( !lpszTime || !pst )
  {
    LastErrorValue = 87;
LABEL_10:
    SetLastError_0(LastErrorValue);
    return v4;
  }
  LastErrorValue = FastWideCharStringToMultiByteString(
                     (__int64)lpszTime,
                     lpszTime,
                     v11,
                     v3,
                     (CHAR **)&lpszTimea,
                     (CHAR **)&P);
  if ( !LastErrorValue )
  {
    v4 = InternetTimeToSystemTimeA(lpszTimea, pst, dwReserved);
    if ( !v4 )
      LastErrorValue = NtCurrentTeb()->LastErrorValue;
  }
  if ( P )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  if ( LastErrorValue )
    goto LABEL_10;
  return v4;
}
