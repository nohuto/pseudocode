/*
 * XREFs of ?CsExitInitiatedWnfSubscription@DXGGLOBAL@@QEAAJXZ
 * Callers:
 *     ?Initialize@DXGGLOBAL@@QEAAJXZ
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall DXGGLOBAL::CsExitInitiatedWnfSubscription(DXGGLOBAL *this)
{
  int v1; // eax
  unsigned int v2; // ebx
  __int64 v4; // [rsp+30h] [rbp-18h] BYREF

  v4 = WNF_PO_MODERN_STANDBY_EXIT_INITIATED;
  v1 = ExSubscribeWnfStateChange(
         (__int64)this + 1888,
         (__int64)&v4,
         1LL,
         0LL,
         (__int64)CsExitInitiatedWnfCallback,
         (__int64)this);
  v2 = v1;
  if ( v1 < 0 )
  {
    WdLogSingleEntry1(3LL, v1);
    WdLogGlobalForLineNumber = 4615;
  }
  return v2;
}
