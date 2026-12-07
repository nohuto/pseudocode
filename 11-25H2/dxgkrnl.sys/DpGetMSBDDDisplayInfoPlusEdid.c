/*
 * XREFs of DpGetMSBDDDisplayInfoPlusEdid
 * Callers:
 *     <none>
 * Callees:
 *     DpiFdoIsMsBddAnchoredDevice
 */

__int64 __fastcall DpGetMSBDDDisplayInfoPlusEdid(__int64 a1, __int64 a2)
{
  _OWORD *v2; // rdx
  __int64 result; // rax

  if ( a1 && a2 )
  {
    if ( DpiFdoIsMsBddAnchoredDevice(a1) )
    {
      *v2 = xmmword_14016D200;
      v2[1] = *(&xmmword_14016D200 + 1);
      v2[2] = *(&xmmword_14016D200 + 2);
      v2[3] = *(&xmmword_14016D200 + 3);
      v2[4] = *(&xmmword_14016D200 + 4);
      v2[5] = *(&xmmword_14016D200 + 5);
      v2[6] = *(&xmmword_14016D200 + 6);
      v2[7] = *(&xmmword_14016D200 + 7);
      v2[8] = *(&xmmword_14016D200 + 8);
      result = 0LL;
      v2[9] = *(&xmmword_14016D200 + 9);
    }
    else
    {
      WdLogSingleEntry1(3LL, -1071774664LL);
      result = 3223192632LL;
      WdLogGlobalForLineNumber = 1656;
    }
  }
  else
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    result = 3221225485LL;
    WdLogGlobalForLineNumber = 1647;
  }
  return result;
}
