/*
 * XREFs of NtfsUpdateQuotaDefaults @ 0x1400EC0FC
 * Callers:
 *     NtfsCleanQuotaFileMetadata @ 0x14004E600 (NtfsCleanQuotaFileMetadata.c)
 *     NtfsCommonSetVolumeInfo @ 0x140125B40 (NtfsCommonSetVolumeInfo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x140016EA0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     Feature_4140285241__private_IsEnabledDeviceUsageNoInline @ 0x14004E504 (Feature_4140285241__private_IsEnabledDeviceUsageNoInline.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 *     memmove @ 0x14005ACC0 (memmove.c)
 *     NtOfsFindRecord @ 0x140193960 (NtOfsFindRecord.c)
 *     NtfsPostRepairQuotaIndex @ 0x140205FA8 (NtfsPostRepairQuotaIndex.c)
 *     NtOfsUpdateRecord @ 0x1402B1FEC (NtOfsUpdateRecord.c)
 */

__int64 __fastcall NtfsUpdateQuotaDefaults(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rsi
  int v7; // eax
  unsigned int v8; // eax
  int v9; // ecx
  unsigned int v10; // ecx
  __int64 result; // rax
  int v12; // [rsp+20h] [rbp-138h]
  int v13; // [rsp+40h] [rbp-118h] BYREF
  __int128 v14; // [rsp+48h] [rbp-110h]
  size_t Size; // [rsp+58h] [rbp-100h]
  void *Src; // [rsp+60h] [rbp-F8h]
  __int64 v17; // [rsp+68h] [rbp-F0h] BYREF
  __int128 v18; // [rsp+70h] [rbp-E8h]
  PVOID Bcb; // [rsp+80h] [rbp-D8h]
  int Record; // [rsp+88h] [rbp-D0h]
  __int64 v21; // [rsp+90h] [rbp-C8h]
  __int64 v22; // [rsp+98h] [rbp-C0h]
  __int64 v23; // [rsp+A0h] [rbp-B8h]
  __int128 v24; // [rsp+A8h] [rbp-B0h]
  __int64 v25; // [rsp+B8h] [rbp-A0h]
  int v26; // [rsp+C0h] [rbp-98h]
  __int128 v27; // [rsp+C8h] [rbp-90h] BYREF
  __int128 v28; // [rsp+D8h] [rbp-80h]
  __int128 v29; // [rsp+E8h] [rbp-70h]
  __int64 v30; // [rsp+F8h] [rbp-60h]
  int v31; // [rsp+100h] [rbp-58h]
  __int64 v32[3]; // [rsp+108h] [rbp-50h] BYREF

  v23 = a1;
  v21 = a2;
  v13 = 0;
  v14 = 0LL;
  Size = 0LL;
  LODWORD(Src) = 0;
  v24 = 0LL;
  v25 = 0LL;
  v26 = 0;
  v17 = 0LL;
  v18 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  v31 = 0;
  memset(v32, 0, sizeof(v32));
  v6 = *(_QWORD *)(a2 + 136);
  v22 = v6;
  NtfsAcquireExclusiveScbEx(a1, v6, 0);
  Bcb = 0LL;
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 4624));
  v13 = 1;
  LODWORD(v24) = 4;
  *((_QWORD *)&v24 + 1) = &v13;
  v25 = 0LL;
  Record = NtOfsFindRecord(a1, v6, (__int64)&v17, (__int64)v32);
  if ( Record < 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000266, 0x2A1583u);
    NtfsRaiseStatusInternal(a1, -1073741210, 0, *(_QWORD *)(v6 + 184), 2758019LL);
  }
  if ( (unsigned int)Feature_4140285241__private_IsEnabledDeviceUsageNoInline() && (unsigned int)Size > 0x30 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000266, 0x2A158Au);
    NtfsRaiseStatusInternal(a1, -1073741210, 0, *(_QWORD *)(v6 + 184), 2758026LL);
  }
  memmove(&v27, Src, (unsigned int)Size);
  *((_QWORD *)&v28 + 1) = *(_QWORD *)(a3 + 24);
  *(_QWORD *)&v29 = *(_QWORD *)(a3 + 32);
  *(_QWORD *)&v28 = MEMORY[0xFFFFF78000000014];
  if ( (*(_DWORD *)(a3 + 40) & 3) != 0 )
  {
    if ( (*(_DWORD *)(a3 + 40) & 3) == 1 )
    {
      v8 = *(_DWORD *)(a2 + 4504) & 0xFFFFFFDF;
      *(_DWORD *)(a2 + 4504) = v8;
      v7 = v8 | 0x40;
    }
    else
    {
      if ( (*(_DWORD *)(a3 + 40) & 3) != 2 )
        goto LABEL_17;
      v7 = *(_DWORD *)(a2 + 4504) | 0x60;
    }
    *(_DWORD *)(a2 + 4504) = v7;
    _InterlockedIncrement((volatile signed __int32 *)(a2 + 8564));
  }
  else
  {
    *(_DWORD *)(a2 + 4504) &= 0xFFFFFF8F;
  }
LABEL_17:
  v9 = *(_DWORD *)(a2 + 4504);
  if ( (v9 & 0x10) == 0 )
  {
    v9 |= 0x200u;
    *(_DWORD *)(a2 + 4504) = v9;
  }
  v10 = v9 & 0xFFFFFE7F;
  *(_DWORD *)(a2 + 4504) = v10;
  if ( (*(_DWORD *)(a3 + 40) & 0x10) != 0 )
  {
    v10 |= 0x80u;
    *(_DWORD *)(a2 + 4504) = v10;
  }
  if ( (*(_DWORD *)(a3 + 40) & 0x20) != 0 )
  {
    v10 |= 0x100u;
    *(_DWORD *)(a2 + 4504) = v10;
  }
  *(_DWORD *)(a2 + 4500) |= 0x1000u;
  DWORD1(v27) = v10;
  *((_QWORD *)&v14 + 1) = &v13;
  Src = &v27;
  LOBYTE(v12) = 0;
  NtOfsUpdateRecord(a1, v6, v12, (__int64)v32, (__int64)&v17);
  *(_DWORD *)(a2 + 4500) &= ~0x1000u;
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 4624));
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  NtfsReleaseFcbEx(a1, *(_QWORD *)(v6 + 184), 0);
  result = *(unsigned int *)(a2 + 4504);
  if ( (result & 0x40) != 0 && (result & 0xE00) != 0 )
    return NtfsPostRepairQuotaIndex(a1, a2);
  return result;
}
