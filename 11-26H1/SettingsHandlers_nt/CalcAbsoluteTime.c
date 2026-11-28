/*
 * XREFs of CalcAbsoluteTime @ 0x1802393A8
 * Callers:
 *     GetTransitionInfo @ 0x18023A8E0 (GetTransitionInfo.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 */

__int64 __fastcall CalcAbsoluteTime(WORD a1, _SYSTEMTIME *a2, _FILETIME *a3)
{
  unsigned int v6; // edi
  _SYSTEMTIME *v7; // rcx
  __int64 wMonth; // r9
  int v9; // ebx
  __int16 wDay; // dx
  unsigned __int16 v11; // r8
  _FILETIME FileTime; // [rsp+20h] [rbp-30h] BYREF
  _SYSTEMTIME v14; // [rsp+28h] [rbp-28h] BYREF
  SYSTEMTIME SystemTime; // [rsp+38h] [rbp-18h] BYREF

  v6 = 0;
  if ( a2->wYear )
  {
    v7 = a2;
LABEL_18:
    v6 = SystemTimeToFileTime(v7, a3);
    if ( v6 && *(_QWORD *)a3 / 0x2710uLL % 0x3E8 == 999 )
      *(_QWORD *)a3 += 10000LL;
    return v6;
  }
  if ( (unsigned __int16)(a1 - 1601) <= 0x20CEu )
  {
    wMonth = a2->wMonth;
    v9 = 0;
    if ( (_WORD)wMonth && (unsigned int)wMonth <= 0xC )
    {
      if ( (a1 & 3) != 0 || a1 == 100 * (a1 / 0x64u) && a1 != 400 * (a1 / 0x190u) )
        v9 = g_arGregorianDaysToMonth365[wMonth] - g_arGregorianDaysToMonth365[(unsigned int)(wMonth - 1)];
      else
        v9 = g_arGregorianDaysToMonth366[wMonth] - g_arGregorianDaysToMonth366[(unsigned int)(wMonth - 1)];
    }
    FileTime = 0LL;
    SystemTime = 0LL;
    SystemTime.wYear = a1;
    SystemTime.wMonth = wMonth;
    SystemTime.wDay = 1;
    if ( (unsigned int)(v9 - 1) <= 0x1E )
    {
      if ( SystemTimeToFileTime(&SystemTime, &FileTime) )
      {
        v14 = 0LL;
        if ( FileTimeToSystemTime(&FileTime, &v14) )
        {
          wDay = a2->wDay;
          v11 = (a2->wDayOfWeek - v14.wDayOfWeek + 7) % 7 + 1;
          if ( wDay == 5 && v11 > (unsigned int)(v9 - 28) )
            wDay = 4;
          v14 = *a2;
          v14.wYear = a1;
          v14.wDay = v11 + 7 * wDay - 7;
          v7 = &v14;
          goto LABEL_18;
        }
      }
    }
  }
  return v6;
}
