/*
 * XREFs of NtfsRepairStorageReserveWorker @ 0x140215E00
 * Callers:
 *     <none>
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsRepairStorageReserveWorker(__int64 a1, __int64 a2)
{
  unsigned int v3; // edi
  __int64 v4; // rbx
  unsigned int v5; // edx
  int v6; // eax
  __int64 v7; // rcx
  unsigned int v8; // r8d
  char v10; // [rsp+20h] [rbp-18h]

  v3 = 0;
  v10 = 0;
  v4 = *(_QWORD *)(a2 + 96);
  v5 = *(_DWORD *)(v4 + 11520);
  if ( (v5 & 0x80000000) != 0 )
  {
    if ( !NtfsStatusDebugFlags
      || v5 >= 0xFFFFFFED
      || v5 == -1073741802
      || v5 == -1073741807
      || v5 + 2147483643 <= 1
      || v5 == -1073741608 )
    {
      goto LABEL_23;
    }
    v8 = 4524383;
    goto LABEL_22;
  }
  v6 = *(unsigned __int16 *)(v4 + 11524);
  if ( !_bittest(&v6, *(unsigned __int8 *)(a2 + 38)) )
    goto LABEL_26;
  ExAcquireResourceExclusiveLite((PERESOURCE)(v4 + 10792), 1u);
  v10 = 1;
  if ( *(int *)(v4 + 11520) >= 0 )
  {
    v7 = v4 + 8LL * *(unsigned __int8 *)(a2 + 38);
    *(_QWORD *)(v7 + 11536) += *(_QWORD *)(a2 + 40);
  }
  v5 = *(_DWORD *)(v4 + 11520);
  if ( NtfsStatusDebugFlags
    && v5
    && v5 != 294
    && v5 - 298 > 1
    && v5 < 0xFFFFFFED
    && v5 != -1073741608
    && v5 != -1073741802
    && v5 != -1073741807
    && v5 + 2147483643 > 1
    && v5 != 259 )
  {
    v8 = 4524406;
LABEL_22:
    NtfsStatusTraceAndDebugInternal(0LL, v5, v8);
  }
LABEL_23:
  v3 = *(_DWORD *)(v4 + 11520);
LABEL_26:
  if ( v10 )
    ExReleaseResourceLite((PERESOURCE)(v4 + 10792));
  return v3;
}
