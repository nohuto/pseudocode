/*
 * XREFs of CharUpperBuffA @ 0x1800193B0
 * Callers:
 *     CharUpperA @ 0x180019260 (CharUpperA.c)
 * Callees:
 *     IS_DBCS_ENABLED @ 0x180019370 (IS_DBCS_ENABLED.c)
 *     IsDBCSLeadByte @ 0x18001AB50 (IsDBCSLeadByte.c)
 *     LCMapStringEx @ 0x18001E930 (LCMapStringEx.c)
 *     IsMBToWCSExtPresent @ 0x1801313CC (IsMBToWCSExtPresent.c)
 *     IsCharLowerA @ 0x180136290 (IsCharLowerA.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

DWORD __stdcall CharUpperBuffA(LPSTR lpsz, DWORD cchLength)
{
  __int64 v4; // r9
  int cchDest; // eax
  unsigned int v6; // r14d
  LPWSTR v7; // rsi
  __int64 i; // rdi
  WCHAR v10; // cx
  ULONG v11; // eax
  ULONG ResultSize; // [rsp+50h] [rbp-B0h] BYREF
  LPWSTR lpDestStr; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v14[512]; // [rsp+60h] [rbp-A0h] BYREF

  ResultSize = 0;
  lpDestStr = (LPWSTR)v14;
  if ( !cchLength )
    return 0;
  if ( !(unsigned __int8)IsMBToWCSExtPresent() )
    goto LABEL_13;
  v4 = 0xFFFFFFFFLL;
  if ( cchLength <= 0x100 )
    v4 = cchLength;
  cchDest = MBToWCSExt(lpsz, cchLength, &lpDestStr, v4, cchLength > 0x100);
  v6 = cchDest;
  if ( cchDest )
  {
    v7 = lpDestStr;
    if ( !LCMapStringEx(0LL, 0x200u, lpDestStr, cchDest, lpDestStr, cchDest, 0LL, 0LL, 0LL) )
    {
      for ( i = 0LL; (unsigned int)i < v6; i = (unsigned int)(i + 1) )
      {
        if ( v7[i] <= 0xFFu )
        {
          if ( IsCharLowerA(v7[i]) )
          {
            v10 = v7[i];
            if ( ((v10 - 223) & 0xFFDF) != 0 )
              v7[i] = v10 - 32;
          }
        }
      }
    }
    RtlUnicodeToMultiByteN(lpsz, cchLength, &ResultSize, lpDestStr, 2 * v6);
    if ( lpDestStr != (LPWSTR)v14 )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, lpDestStr);
    return ResultSize;
  }
  else
  {
LABEL_13:
    ResultSize = 0;
    if ( cchLength )
    {
      do
      {
        if ( (unsigned int)IS_DBCS_ENABLED() && IsDBCSLeadByte(lpsz[ResultSize]) )
        {
          v11 = ResultSize + 1;
        }
        else
        {
          if ( IsCharLowerA(lpsz[ResultSize]) )
            lpsz[ResultSize] -= 32;
          v11 = ResultSize;
        }
        ResultSize = v11 + 1;
      }
      while ( v11 + 1 < cchLength );
    }
    return cchLength;
  }
}
