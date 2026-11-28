/*
 * XREFs of IPSecCreateHashTable @ 0x14026A0EC
 * Callers:
 *     IPSecInitializeNsConnectionModule @ 0x1402691D0 (IPSecInitializeNsConnectionModule.c)
 *     IPSecInitializeSaStoreModule @ 0x14026A574 (IPSecInitializeSaStoreModule.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x14005C5A0 (WfpPoolAllocNonPaged.c)
 *     WfpReportErrorIPSec @ 0x1401205BC (WfpReportErrorIPSec.c)
 *     IPSecDestroyHashTable @ 0x14026A18C (IPSecDestroyHashTable.c)
 */

__int64 __fastcall IPSecCreateHashTable(int a1, __int64 a2, __int64 a3, __int64 *a4)
{
  __int64 v8; // rbx
  __int64 v9; // r9
  __int64 v11[3]; // [rsp+20h] [rbp-18h] BYREF

  v11[0] = 0LL;
  v8 = WfpPoolAllocNonPaged(24LL, 0x74687449u, v11);
  if ( v8 )
  {
    IPSecDestroyHashTable(v11);
    WfpReportErrorIPSec(v8, "IPSecCreateHashTable", 147LL);
  }
  else
  {
    v9 = v11[0];
    *(_DWORD *)v11[0] = a1;
    *(_QWORD *)(v9 + 8) = a2;
    *(_QWORD *)(v9 + 16) = a3;
    *a4 = v9;
  }
  return v8;
}
