/*
 * XREFs of ?GetTWIPSMetricById@@YAHPEAU_UNICODE_STRING@@IH@Z
 * Callers:
 *     SetIconMetrics
 *     SetMinMetrics
 *     xxxSetWindowNCMetrics
 * Callees:
 *     <none>
 */

__int64 __fastcall GetTWIPSMetricById(struct _UNICODE_STRING *a1, unsigned int a2, unsigned int a3)
{
  __int64 v3; // rcx
  unsigned int v4; // ebx
  __int64 v6; // [rsp+28h] [rbp-10h]
  int v7; // [rsp+58h] [rbp+20h] BYREF

  LODWORD(v6) = 0;
  v7 = 0;
  FastGetProfileIntFromID((__int64)a1, 23LL, a2, a3, (__int64)&v7, v6);
  v4 = v7;
  if ( v7 < 0 )
  {
    return (unsigned int)((int)(720
                              - v4 * *(unsigned __int16 *)(*(_QWORD *)(W32GetUserSessionState(v3) + 21056) + 6998LL))
                        / 1440);
  }
  return v4;
}
