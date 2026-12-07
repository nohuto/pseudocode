/*
 * XREFs of MmQuerySystemMemoryInformation
 * Callers:
 *     EtwpLogMemInfoRundown
 *     EtwpLogMemInfoTimerCallback
 *     PfpPrivSourceEnum
 * Callees:
 *     <none>
 */

__int64 __fastcall MmQuerySystemMemoryInformation(_OWORD *a1)
{
  __int64 result; // rax
  __int128 v2; // [rsp+0h] [rbp-28h]
  __int128 v3; // [rsp+10h] [rbp-18h]

  *(_QWORD *)&v2 = qword_140E377D0;
  *((_QWORD *)&v2 + 1) = qword_140E2CCC8;
  *(_QWORD *)&v3 = qword_140E3DB40;
  *((_QWORD *)&v3 + 1) = qword_140E3D9C0;
  result = 0LL;
  *a1 = v2;
  a1[1] = v3;
  return result;
}
