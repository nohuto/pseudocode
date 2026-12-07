/*
 * XREFs of ?GetRegColor@@YAKKPEBGPEAK@Z
 * Callers:
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall GetRegColor(unsigned int a1, const unsigned __int16 *a2, unsigned int *a3)
{
  __int64 v6; // [rsp+30h] [rbp-18h] BYREF

  if ( *a3 == -1 )
  {
    LODWORD(v6) = 4;
    if ( (int)SKGetValueW(1LL, 0LL, (__int64)a2, 0LL, (__int64)a3, (__int64)&v6, v6) < 0 )
    {
      *a3 = a1;
    }
  }
  return *a3;
}
