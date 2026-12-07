/*
 * XREFs of NtGdiGetEudcTimeStampEx
 * Callers:
 *     <none>
 * Callees:
 *     ??$GreAcquirePushLockExclusive2@$0BA@$00@@YAXAEAUGLOBALS@Font@Gre@@@Z
 *     ??$GreReleasePushLockExclusive2@$0BA@$00@@YAXAEAUGLOBALS@Font@Gre@@@Z
 *     ?FindBaseFontEntry@@YAPEAU_FLENTRY@@PEBG@Z
 *     __report_rangecheckfailure
 *     __security_check_cookie
 */

__int64 __fastcall NtGdiGetEudcTimeStampEx(__int64 a1, unsigned int a2, int a3)
{
  __int64 v4; // r15
  __int64 v6; // r14
  wchar_t Str1[40]; // [rsp+40h] [rbp-88h] BYREF

  v4 = a2;
  v6 = *(_QWORD *)(W32GetSessionState(a1, a2) + 96) + 4872LL;
  if ( a3 )
  {
    return *(unsigned int *)(v6 + 9232);
  }
  if ( !a1 || !(_DWORD)v4 )
  {
    return *(unsigned int *)(v6 + 9236);
  }
  if ( (unsigned int)v4 > 0x20 )
  {
    EngSetLastError(0x57u);
  }
  else
  {
    GreProbeAndReadFromUntrustedVa((__int64)Str1, 66LL, a1, 2 * v4, 2LL);
    if ( (unsigned __int64)(2 * v4) >= 0x42 )
    {
      _report_rangecheckfailure();
    }
    Str1[v4] = 0;
  }
  return 0LL;
}
