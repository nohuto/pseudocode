/*
 * XREFs of LocalFileTimeToFileTime @ 0x1800FDAF0
 * Callers:
 *     ?FInternalParseHttpDate@@YAHPEAU_FILETIME@@PEAU_SYSTEMTIME@@PEBD@Z @ 0x1800EF350 (-FInternalParseHttpDate@@YAHPEAU_FILETIME@@PEAU_SYSTEMTIME@@PEBD@Z.c)
 * Callees:
 *     <none>
 */

BOOL __stdcall LocalFileTimeToFileTime(const FILETIME *lpLocalFileTime, LPFILETIME lpFileTime)
{
  LARGE_INTEGER *v2; // r9
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF
  FILETIME v7; // [rsp+38h] [rbp+10h]

  v6 = 0LL;
  if ( *(_DWORD *)(BaseStaticServerData + 2504) == -1 )
  {
    RtlGetSystemTimeAndBias((KSYSTEM_TIME *)&v6, 0LL, 0LL, v2);
  }
  else
  {
    while ( 1 )
    {
      v6 = *(_QWORD *)(BaseStaticServerData + 2492);
      if ( HIDWORD(v6) == *(_DWORD *)(BaseStaticServerData + 2500) )
        break;
      _mm_pause();
    }
  }
  v7 = *lpLocalFileTime;
  *lpFileTime = (struct _FILETIME)(*(_QWORD *)&v7 + v6);
  return 1;
}
