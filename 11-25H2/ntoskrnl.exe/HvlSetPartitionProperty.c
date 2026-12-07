/*
 * XREFs of HvlSetPartitionProperty
 * Callers:
 *     HvlResumePartition
 *     HvlSuspendPartition
 * Callees:
 *     HvcallInitiateHypercall
 *     HvlpAcquireHypercallPage
 *     HvlpReleaseHypercallPage
 */

__int64 __fastcall HvlSetPartitionProperty(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *v6; // rax
  __int64 v7; // rdx
  __int16 v8; // bx
  __int128 v9; // [rsp+20h] [rbp-28h] BYREF
  __int64 v10; // [rsp+30h] [rbp-18h]
  __int64 v11; // [rsp+38h] [rbp-10h]

  v10 = 0LL;
  LODWORD(v11) = 0;
  v9 = 0LL;
  if ( (HvlpFlags & 2) == 0 )
  {
    return 3221225506LL;
  }
  v6 = HvlpAcquireHypercallPage((__int64)&v9, 1, 0LL, 24LL);
  v7 = v11;
  *v6 = a1;
  *((_DWORD *)v6 + 2) = 0x20000;
  v6[2] = a3;
  v8 = HvcallInitiateHypercall(69LL, v7, 0LL);
  HvlpReleaseHypercallPage((unsigned int *)&v9);
  return v8 != 0 ? 0xC0000001 : 0;
}
