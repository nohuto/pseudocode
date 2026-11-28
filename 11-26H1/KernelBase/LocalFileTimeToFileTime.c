/*
 * XREFs of LocalFileTimeToFileTime @ 0x1801018F0
 * Callers:
 *     ?FInternalParseHttpDate@@YAHPEAU_FILETIME@@PEAU_SYSTEMTIME@@PEBD@Z @ 0x1800F0550 (-FInternalParseHttpDate@@YAHPEAU_FILETIME@@PEAU_SYSTEMTIME@@PEBD@Z.c)
 * Callees:
 *     <none>
 */

BOOL __stdcall LocalFileTimeToFileTime(const FILETIME *lpLocalFileTime, LPFILETIME lpFileTime)
{
  LARGE_INTEGER *v2; // r9
  BOOL result; // eax
  KSYSTEM_TIME v6; // [rsp+30h] [rbp+8h] BYREF

  *(_QWORD *)&v6.LowPart = 0LL;
  if ( *(_DWORD *)(BaseStaticServerData + 2504) == -1 )
  {
    RtlGetSystemTimeAndBias(&v6, 0LL, 0LL, v2);
  }
  else
  {
    while ( 1 )
    {
      v6.High1Time = *(_DWORD *)(BaseStaticServerData + 2496);
      v6.LowPart = *(_DWORD *)(BaseStaticServerData + 2492);
      if ( v6.High1Time == *(_DWORD *)(BaseStaticServerData + 2500) )
        break;
      _mm_pause();
    }
  }
  result = 1;
  *lpFileTime = (struct _FILETIME)(*(_QWORD *)lpLocalFileTime + *(_QWORD *)&v6.LowPart);
  return result;
}
