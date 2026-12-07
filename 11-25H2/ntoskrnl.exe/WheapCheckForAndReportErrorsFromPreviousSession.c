/*
 * XREFs of WheapCheckForAndReportErrorsFromPreviousSession
 * Callers:
 *     WheaInitialize
 * Callees:
 *     ExFreePoolWithTag
 *     WheapProcessEfiBadMemoryPage
 *     WheapReportBootError
 *     WheapReportPersistedErrorRecord
 */

__int64 WheapCheckForAndReportErrorsFromPreviousSession()
{
  __int64 v0; // rax
  __int64 i; // [rsp+30h] [rbp-10h] BYREF
  unsigned int v3; // [rsp+50h] [rbp+10h] BYREF
  int v4; // [rsp+58h] [rbp+18h] BYREF
  PVOID P; // [rsp+60h] [rbp+20h] BYREF
  PVOID v6; // [rsp+68h] [rbp+28h] BYREF

  v6 = 0LL;
  v4 = 0;
  v3 = 0;
  P = 0LL;
  if ( (int)PshedGetBootErrorPacket((__int64)&v4, (__int64)&v6) < 0 )
  {
    v6 = 0LL;
  }
  v0 = 0LL;
  for ( i = 0LL; i != -1; v0 = i )
  {
    if ( (int)PshedReadErrorRecord(0LL, v0, (__int64)&i, (__int64)&v3, (__int64)&P) < 0 )
    {
      break;
    }
    if ( P )
    {
      if ( *(_DWORD *)P == 1380274243 && *((_DWORD *)P + 5) <= v3 )
      {
        if ( WheapReportPersistedErrorRecord(P) == 1 )
        {
          PshedClearErrorRecord(
            (unsigned __int16)((unsigned int)HIDWORD(*(_QWORD *)((char *)P + 108)) >> 8),
            *((_QWORD *)P + 12));
        }
        ExFreePoolWithTag(P, 'DHSP');
      }
      else
      {
        ExFreePoolWithTag(P, 'DHSP');
        P = 0LL;
      }
    }
  }
  if ( v6 )
  {
    WheapReportBootError((__int64)v6);
    ExFreePoolWithTag(v6, 'DHSP');
    v6 = 0LL;
  }
  return WheapProcessEfiBadMemoryPage();
}
