/*
 * XREFs of PspEnforceLimitsProcessCallback
 * Callers:
 *     PspCallJobHierarchyCallbacks
 * Callees:
 *     memset_0
 *     ObReferenceObjectSafeWithTag
 *     PsQueryStatisticsProcess
 */

__int64 __fastcall PspEnforceLimitsProcessCallback(_QWORD *Object, unsigned __int64 *a2)
{
  _QWORD *v4; // rdx
  unsigned __int64 v5; // rcx
  _QWORD v7[14]; // [rsp+20h] [rbp-19h] BYREF

  memset_0(v7, 0, 0x68uLL);
  if ( (Object[62] & 2) == 0 )
  {
    PsQueryStatisticsProcess(Object, v7);
    v4 = (_QWORD *)(Object[84] + 1352LL);
    v5 = v7[1];
    *v4 += v7[0];
    v4[3] += v7[3];
    v4[2] += v7[2];
    v4[11] += v7[11];
    v4[12] += v7[12];
    v4[4] += v7[4];
    v4[5] += v7[5];
    v4[6] += v7[6];
    v4[7] += v7[7];
    v4[8] += v7[8];
    v4[9] += v7[9];
    v4[10] += v7[10];
    v4[1] += v5;
    if ( !a2[2] && *a2 && v5 > *a2 && ObReferenceObjectSafeWithTag(Object, 'bJsP') )
    {
      a2[2] = (unsigned __int64)Object;
    }
  }
  return 0LL;
}
