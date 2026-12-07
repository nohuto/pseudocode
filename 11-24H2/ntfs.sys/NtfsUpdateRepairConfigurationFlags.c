/*
 * XREFs of NtfsUpdateRepairConfigurationFlags
 * Callers:
 *     NtfsSetRepairState
 * Callees:
 *     Feature_925335864__private_IsEnabledDeviceUsageNoInline
 *     memset
 *     NtfsAcquireExclusiveFcb
 *     NtfsAcquireSharedVcb
 *     NtfsCleanupAttributeContext
 *     NtfsLookupInFileRecord
 *     NtfsPinMappedData
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsReleaseVcb
 *     NtfsRestartChangeValue
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsWriteLog
 */

void __fastcall NtfsUpdateRepairConfigurationFlags(_LIST_ENTRY *a1, int a2, char a3)
{
  __int64 Flink; // rsi
  char v6; // r12
  __int64 v7; // rdi
  __int64 v8; // rcx
  __int64 v9; // rax
  unsigned int *v10; // r15
  __int64 v11; // r13
  __int64 v12; // r8
  __int16 v13; // r10
  int v14; // eax
  int v15; // eax
  __int64 v16; // rdx
  unsigned int v17; // [rsp+80h] [rbp-B8h]
  unsigned int v18; // [rsp+88h] [rbp-B0h]
  LARGE_INTEGER *v19; // [rsp+90h] [rbp-A8h]
  _QWORD v20[19]; // [rsp+A0h] [rbp-98h] BYREF
  unsigned __int64 v22; // [rsp+158h] [rbp+20h] BYREF

  Flink = (__int64)a1[6].Flink;
  LODWORD(v22) = 0;
  v6 = 0;
  v7 = 0LL;
  memset(v20, 0, 0x58uLL);
  NtfsAcquireSharedVcb((__int64)a1, Flink, 1);
  v9 = *(_QWORD *)(Flink + 168);
  if ( v9 )
  {
    v7 = *(_QWORD *)(v9 + 184);
    NtfsAcquireExclusiveFcb((__int64)a1, v7, 0LL, 0);
    v6 = 1;
    v10 = (unsigned int *)(v7 + 8);
    if ( !NtfsLookupInFileRecord(
            a1,
            v7,
            (_DWORD *)(v7 + 8),
            128LL,
            (PCUNICODE_STRING)&NtfsRepairConfigName,
            0LL,
            0,
            0LL,
            0,
            (__int64)v20) )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x2E3864u);
      }
      NtfsRaiseStatusInternal((__int64)a1, 0xC0000102, (__int64 *)(v7 + 8), v7, 3029092LL);
    }
    if ( (unsigned int)Feature_925335864__private_IsEnabledDeviceUsageNoInline()
      && (*(_BYTE *)(v20[0] + 8LL) || *(_DWORD *)(v20[0] + 16LL) < 8u) )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x2E3811u);
      }
      NtfsRaiseStatusInternal((__int64)a1, 0xC0000102, (__int64 *)(v7 + 8), v7, 3029009LL);
    }
    v11 = v20[0] + *(unsigned __int16 *)(v20[0] + 20LL);
    if ( v20[6] )
    {
      v12 = *(unsigned int *)(v20[4] + 16LL);
    }
    else
    {
      v12 = *v10;
    }
    NtfsPinMappedData(
      (__int64)a1,
      *(_QWORD *)(*(_QWORD *)(v7 + 96) + 48LL),
      (LARGE_INTEGER)(v12 << *(_BYTE *)(*(_QWORD *)(v7 + 96) + 492LL)),
      *(unsigned int *)(*(_QWORD *)(v7 + 96) + 360LL),
      (PVOID *)&v20[2]);
    v19 = (LARGE_INTEGER *)v20[1];
    v18 = LODWORD(v20[0]) - LODWORD(v20[1]);
    v13 = *(_WORD *)(v20[0] + 20LL) + 4;
    v17 = *(unsigned __int16 *)(v20[0] + 20LL) + 4;
    v14 = *(_DWORD *)(v11 + 4);
    LODWORD(v22) = v14;
    if ( a3 )
    {
      v15 = a2 | v14;
    }
    else
    {
      v15 = ~a2 & v14;
    }
    LODWORD(v22) = v15;
    if ( *(_DWORD *)(v11 + 4) != v15 )
    {
      if ( v20[6] )
      {
        v16 = *(unsigned int *)(v20[4] + 16LL);
      }
      else
      {
        v16 = *v10;
      }
      v19[1] = NtfsWriteLog(
                 (__int64)a1,
                 *(_QWORD *)(Flink + 48),
                 (void *)v20[2],
                 7,
                 &v22,
                 4,
                 7,
                 (unsigned __int64 *)(v20[0] + 4LL + *(unsigned __int16 *)(v20[0] + 20LL)),
                 4,
                 v16 << *(_BYTE *)(*(_QWORD *)(v7 + 96) + 492LL),
                 LOWORD(v20[0]) - LOWORD(v20[1]),
                 v13,
                 *(_DWORD *)(Flink + 360));
      NtfsRestartChangeValue((__int64)v19, v18, v17, &v22, 4u, 0);
    }
  }
  NtfsCleanupAttributeContext(v8, v20);
  if ( v6 )
  {
    NtfsReleaseFcbEx((__int64)a1, v7, 0);
  }
  NtfsReleaseVcb((__int64)a1, Flink);
}
