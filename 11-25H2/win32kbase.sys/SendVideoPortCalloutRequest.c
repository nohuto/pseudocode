/*
 * XREFs of ?SendVideoPortCalloutRequest@@YAJPEAU_POWER_INIT@@PEAH@Z
 * Callers:
 *     VideoPortCallout
 * Callees:
 *     __security_check_cookie
 *     CSTPush
 *     memset
 */

__int64 __fastcall SendVideoPortCalloutRequest(struct _POWER_INIT *a1, int *a2)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 UserSessionState; // rax
  _QWORD v7[120]; // [rsp+20h] [rbp-3D8h] BYREF

  if ( (unsigned int)CSTPush(4LL, (__int64)a1) )
  {
    memset(v7, 0, 0x3B8uLL);
    v7[5] = 0LL;
    v7[0] = 0x303B80390LL;
    LODWORD(v7[6]) = 197636;
    *a2 = 1;
    UserSessionState = W32GetUserSessionState(v4, v3);
    return LpcRequestPort(*(_QWORD *)(UserSessionState + 58776), (__int64)v7);
  }
  else
  {
    *a2 = 0;
    return 3221225495LL;
  }
}
