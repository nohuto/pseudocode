/*
 * XREFs of StorPortReleaseAdditionalCrashDumpArea
 * Callers:
 *     RaUnitScsiFreeDumpPointersIoctl
 *     RaUnitStorageFreeDumpInfo
 * Callees:
 *     StorFreeContiguousMemory
 */

void __fastcall StorPortReleaseAdditionalCrashDumpArea(_QWORD *a1, __int64 a2)
{
  int v2; // r8d
  _QWORD v3[2]; // [rsp+20h] [rbp-28h] BYREF
  int v4; // [rsp+30h] [rbp-18h]
  int v5; // [rsp+34h] [rbp-14h]

  v5 = 0;
  if ( a2 )
  {
    v2 = *(_DWORD *)(a2 + 184);
    if ( v2 )
    {
      v3[0] = *(_QWORD *)(a2 + 168);
      v3[1] = *(_QWORD *)(a2 + 176);
      v4 = v2;
      StorFreeContiguousMemory(a1, (__int64)v3);
    }
  }
}
