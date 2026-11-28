/*
 * XREFs of MapSecurityIdToSecurityDescriptorHeaderUnsafe @ 0x140192E5C
 * Callers:
 *     NtfsVerifyAndFixSecurityId @ 0x1400FBD08 (NtfsVerifyAndFixSecurityId.c)
 *     NtfsVerifySecurityIdExists @ 0x1400FBF20 (NtfsVerifySecurityIdExists.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     Feature_925335864__private_IsEnabledDeviceUsageNoInline @ 0x14003F188 (Feature_925335864__private_IsEnabledDeviceUsageNoInline.c)
 *     NtfsAttachRepairInfoPriv @ 0x1400424F8 (NtfsAttachRepairInfoPriv.c)
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14013A500 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtOfsFindRecord @ 0x140193880 (NtOfsFindRecord.c)
 */

bool __fastcall MapSecurityIdToSecurityDescriptorHeaderUnsafe(__int64 a1, __int64 a2, int a3, PVOID *a4, PVOID *a5)
{
  __int64 v7; // rdx
  __int64 v9; // rbx
  unsigned __int64 v10; // r9
  unsigned __int64 v11; // rdx
  int v13; // [rsp+40h] [rbp-61h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+48h] [rbp-59h] BYREF
  __int128 v15; // [rsp+50h] [rbp-51h]
  __int64 v16; // [rsp+60h] [rbp-41h]
  __int128 *v17; // [rsp+68h] [rbp-39h]
  __int64 v18; // [rsp+70h] [rbp-31h]
  int *v19; // [rsp+78h] [rbp-29h]
  __int64 v20; // [rsp+80h] [rbp-21h]
  int v21; // [rsp+88h] [rbp-19h]
  __int64 v22; // [rsp+90h] [rbp-11h] BYREF
  __int128 v23; // [rsp+98h] [rbp-9h]
  PVOID Bcb; // [rsp+A8h] [rbp+7h]
  __int128 Source1; // [rsp+B0h] [rbp+Fh] BYREF
  ULONG Length; // [rsp+C0h] [rbp+1Fh]

  v22 = 0LL;
  v21 = 0;
  Bcb = 0LL;
  v7 = *(_QWORD *)(a2 + 112);
  v20 = 0LL;
  Length = 0;
  v16 = 0LL;
  LODWORD(v17) = 0;
  v18 = 4LL;
  v19 = &v13;
  v13 = a3;
  Source1 = 0LL;
  v23 = 0LL;
  v15 = 0LL;
  if ( (unsigned int)NtOfsFindRecord(a1, v7, (__int64)&v22, 0LL) == -1073741198 )
    return 0;
  if ( (unsigned int)Feature_925335864__private_IsEnabledDeviceUsageNoInline() && (_DWORD)v16 != 20 )
  {
    if ( Bcb )
      CcUnpinData(Bcb);
    return 0;
  }
  Source1 = *v17;
  Length = *((_DWORD *)v17 + 4);
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( !(unsigned int)Feature_925335864__private_IsEnabledDeviceUsageNoInline() && (_DWORD)v16 != 20 )
    return 0;
  v9 = *(_QWORD *)(a2 + 104);
  v10 = *(_QWORD *)(v9 + 32);
  if ( *((_QWORD *)&Source1 + 1) > v10 )
    return 0;
  v11 = *((_QWORD *)&Source1 + 1) + Length;
  if ( v11 > v10 || Length < 0x14 || ((*((_QWORD *)&Source1 + 1) ^ (v11 - 1)) & 0xFFFFFFFFFFFC0000uLL) != 0 )
    return 0;
  FileOffset = *(LARGE_INTEGER *)((char *)&Source1 + 8);
  if ( Source1 < 0 || (signed __int64)v11 > *(_QWORD *)(v9 + 24) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      a1,
      2,
      328988,
      v10,
      (_DWORD *)(*(_QWORD *)(v9 + 184) + 8LL),
      *(_QWORD *)(v9 + 184),
      0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x620005051CLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x5051Cu);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v9 + 184) + 8, *(_QWORD *)(v9 + 184), 328988LL);
  }
  if ( !CcMapData(*(PFILE_OBJECT *)(v9 + 280), &FileOffset, Length, 1u, a5, a4) )
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 329015LL);
  return RtlCompareMemory(&Source1, *a4, 0x14uLL) == 20
      && SeValidSecurityDescriptor(*((_DWORD *)*a4 + 4) - 20, (char *)*a4 + 20);
}
