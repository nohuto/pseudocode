/*
 * XREFs of Controller_DestroySecureObject
 * Callers:
 *     Controller_WdfEvtCleanupCallback
 * Callees:
 *     __security_check_cookie
 *     SecureChannel_SendRequestSynchronously
 */

__int64 __fastcall Controller_DestroySecureObject(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // rcx
  __int64 v4; // [rsp+30h] [rbp-38h] BYREF
  __int128 v5; // [rsp+38h] [rbp-30h]
  __int64 v6; // [rsp+48h] [rbp-20h]
  __int64 v7; // [rsp+50h] [rbp-18h]

  result = *(_QWORD *)(a1 + 1184);
  if ( result )
  {
    v3 = *(_QWORD *)(a1 + 112);
    v4 = 0LL;
    v5 = 0LL;
    v7 = 2LL;
    v6 = result;
    result = SecureChannel_SendRequestSynchronously(v3, (GUID *)&v4, 40, 0LL, 0);
    *(_QWORD *)(a1 + 1184) = 0LL;
  }
  return result;
}
