/*
 * XREFs of CharLowerBuffA @ 0x1800EA0D0
 * Callers:
 *     CharLowerA @ 0x18001DCF0 (CharLowerA.c)
 * Callees:
 *     IS_DBCS_ENABLED @ 0x180019370 (IS_DBCS_ENABLED.c)
 *     IsDBCSLeadByte @ 0x18001AB50 (IsDBCSLeadByte.c)
 *     LCMapStringEx @ 0x18001E930 (LCMapStringEx.c)
 *     IsMBToWCSExtPresent @ 0x1801313CC (IsMBToWCSExtPresent.c)
 *     IsCharUpperA @ 0x180136320 (IsCharUpperA.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

DWORD __stdcall CharLowerBuffA(LPSTR lpsz, DWORD cchLength)
{
  __int64 v4; // r9
  int cchDest; // eax
  unsigned int v6; // esi
  LPWSTR v7; // rdi
  __int64 i; // r14
  ULONG v10; // eax
  ULONG ResultSize; // [rsp+50h] [rbp-B0h] BYREF
  LPWSTR lpDestStr; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v13[512]; // [rsp+60h] [rbp-A0h] BYREF

  ResultSize = 0;
  lpDestStr = (LPWSTR)v13;
  if ( !cchLength )
    return 0;
  if ( !(unsigned __int8)IsMBToWCSExtPresent() )
    goto LABEL_11;
  v4 = 0xFFFFFFFFLL;
  if ( cchLength <= 0x100 )
    v4 = cchLength;
  cchDest = MBToWCSExt(lpsz, cchLength, &lpDestStr, v4, cchLength > 0x100);
  v6 = cchDest;
  if ( cchDest )
  {
    v7 = lpDestStr;
    if ( !LCMapStringEx(0LL, 0x100u, lpDestStr, cchDest, lpDestStr, cchDest, 0LL, 0LL, 0LL) )
    {
      for ( i = 0LL; (unsigned int)i < v6; i = (unsigned int)(i + 1) )
      {
        if ( v7[i] <= 0xFFu && IsCharUpperA(v7[i]) )
          v7[i] += 32;
      }
    }
    RtlUnicodeToMultiByteN(lpsz, cchLength, &ResultSize, lpDestStr, 2 * v6);
    if ( lpDestStr != (LPWSTR)v13 )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, lpDestStr);
    return ResultSize;
  }
  else
  {
LABEL_11:
    ResultSize = 0;
    if ( cchLength )
    {
      do
      {
        if ( (unsigned int)IS_DBCS_ENABLED() && IsDBCSLeadByte(lpsz[ResultSize]) )
        {
          v10 = ResultSize + 1;
        }
        else
        {
          if ( IsCharUpperA(lpsz[ResultSize]) )
            lpsz[ResultSize] += 32;
          v10 = ResultSize;
        }
        ResultSize = v10 + 1;
      }
      while ( v10 + 1 < cchLength );
    }
    return cchLength;
  }
}
