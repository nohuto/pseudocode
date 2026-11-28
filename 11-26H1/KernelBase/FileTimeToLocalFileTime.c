/*
 * XREFs of FileTimeToLocalFileTime @ 0x1800DDE60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall FileTimeToLocalFileTime(const FILETIME *lpFileTime, LPFILETIME lpLocalFileTime)
{
  LARGE_INTEGER *v2; // r9
  unsigned __int64 v5; // rax
  KSYSTEM_TIME v7; // [rsp+30h] [rbp+8h] BYREF

  *(_QWORD *)&v7.LowPart = 0LL;
  if ( *(_DWORD *)(BaseStaticServerData + 2504) == -1 )
  {
    RtlGetSystemTimeAndBias(&v7, 0LL, 0LL, v2);
  }
  else
  {
    v7.High1Time = *(_DWORD *)(BaseStaticServerData + 2496);
    for ( v7.LowPart = *(_DWORD *)(BaseStaticServerData + 2492);
          v7.High1Time != *(_DWORD *)(BaseStaticServerData + 2500);
          v7.LowPart = *(_DWORD *)(BaseStaticServerData + 2492) )
    {
      _mm_pause();
      v7.High1Time = *(_DWORD *)(BaseStaticServerData + 2496);
    }
  }
  v5 = (lpFileTime->dwLowDateTime | ((unsigned __int64)lpFileTime->dwHighDateTime << 32)) - *(_QWORD *)&v7.LowPart;
  lpLocalFileTime->dwLowDateTime = lpFileTime->dwLowDateTime - v7.LowPart;
  lpLocalFileTime->dwHighDateTime = HIDWORD(v5);
  return 1;
}
