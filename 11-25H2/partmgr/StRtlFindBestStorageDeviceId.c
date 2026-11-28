/*
 * XREFs of StRtlFindBestStorageDeviceId @ 0x14000F9A0
 * Callers:
 *     PmSetSnapshotInfo @ 0x140024ADC (PmSetSnapshotInfo.c)
 *     PmCollectTelemetry @ 0x14002525C (PmCollectTelemetry.c)
 * Callees:
 *     StRtlIsBetterStorageDeviceId @ 0x14000FA08 (StRtlIsBetterStorageDeviceId.c)
 */

__int64 __fastcall StRtlFindBestStorageDeviceId(__int64 a1)
{
  unsigned int v1; // eax
  __int64 v2; // rbx
  __int64 v3; // rdx
  __int64 v4; // rdi
  int v5; // ecx

  v1 = *(_DWORD *)(a1 + 8);
  v2 = a1 + 12;
  v3 = 0LL;
  if ( v1 )
  {
    v4 = v1;
    do
    {
      if ( (*(_DWORD *)(v2 + 12) & 0xFFFFFFFD) == 0 )
      {
        v5 = *(_DWORD *)(v2 + 4);
        if ( ((unsigned int)(v5 - 1) <= 2 || v5 == 8) && (!v3 || (unsigned __int8)StRtlIsBetterStorageDeviceId(v2)) )
          v3 = v2;
      }
      v2 += *(unsigned __int16 *)(v2 + 10);
      --v4;
    }
    while ( v4 );
  }
  return v3;
}
