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
  __int64 v3; // rdx
  __int64 v4; // rcx
  unsigned int v5; // ebx
  __int64 v7; // [rsp+28h] [rbp-10h]
  int v8; // [rsp+58h] [rbp+20h] BYREF

  LODWORD(v7) = 0;
  v8 = 0;
  FastGetProfileIntFromID((__int64)a1, 23LL, a2, a3, (__int64)&v8, v7);
  v5 = v8;
  if ( v8 < 0 )
  {
    return (unsigned int)((int)(720
                              - v5 * *(unsigned __int16 *)(*(_QWORD *)(W32GetUserSessionState(v4, v3) + 21056) + 6998LL))
                        / 1440);
  }
  return v5;
}
