/*
 * XREFs of NtOfsFindRecord @ 0x140193960
 * Callers:
 *     NtfsClearAndVerifyQuotaIndex @ 0x1400E8DA0 (NtfsClearAndVerifyQuotaIndex.c)
 *     NtfsDeleteQuotaIndices @ 0x1400E950C (NtfsDeleteQuotaIndices.c)
 *     NtfsMarkUserLimit @ 0x1400EA610 (NtfsMarkUserLimit.c)
 *     NtfsPrepareForDelete @ 0x1400EAB34 (NtfsPrepareForDelete.c)
 *     NtfsSaveQuotaFlags @ 0x1400EBD98 (NtfsSaveQuotaFlags.c)
 *     NtfsUpdateQuotaDefaults @ 0x1400EC0FC (NtfsUpdateQuotaDefaults.c)
 *     NtfsVerifyOwnerIndex @ 0x1400EC484 (NtfsVerifyOwnerIndex.c)
 *     NtfsRepairDeleteObjectIdIndexEntryByFileReference @ 0x1400F6D20 (NtfsRepairDeleteObjectIdIndexEntryByFileReference.c)
 *     NtfsRepairDeleteReparseIndexEntryByFileReference @ 0x1400F6F9C (NtfsRepairDeleteReparseIndexEntryByFileReference.c)
 *     NtfsDeleteObjectIdInternal @ 0x14016139C (NtfsDeleteObjectIdInternal.c)
 *     MapSecurityIdToSecurityDescriptorHeaderUnsafe @ 0x140192F3C (MapSecurityIdToSecurityDescriptorHeaderUnsafe.c)
 *     NtfsCacheSharedSecurityBySecurityId @ 0x1401931E0 (NtfsCacheSharedSecurityBySecurityId.c)
 *     NtfsGetObjectIdExtendedInfo @ 0x14019542C (NtfsGetObjectIdExtendedInfo.c)
 *     NtfsUpdateFileQuota @ 0x1402076EC (NtfsUpdateFileQuota.c)
 *     NtfsDeleteFile @ 0x140208000 (NtfsDeleteFile.c)
 *     NtfsInitializeQuotaIndex @ 0x14022788C (NtfsInitializeQuotaIndex.c)
 *     NtfsGetOwnerId @ 0x14024855C (NtfsGetOwnerId.c)
 *     NtfsDeleteReparsePoint @ 0x14026E3E4 (NtfsDeleteReparsePoint.c)
 *     NtfsLookupObjectId @ 0x140273F30 (NtfsLookupObjectId.c)
 *     NtfsGetRemainingQuota @ 0x1402ADDB0 (NtfsGetRemainingQuota.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x14005AC60 (_guard_dispatch_icall.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     FindNextIndexEntry2 @ 0x1401460D0 (FindNextIndexEntry2.c)
 *     FindFirstIndexEntry @ 0x1401468D0 (FindFirstIndexEntry.c)
 *     ReadIndexBuffer @ 0x1401475B0 (ReadIndexBuffer.c)
 *     NtfsCleanupIndexContext @ 0x140160180 (NtfsCleanupIndexContext.c)
 *     NtfsReinitializeIndexContext @ 0x140160310 (NtfsReinitializeIndexContext.c)
 *     NtfsAttachRepairInfo_IndexOffset @ 0x14028B05C (NtfsAttachRepairInfo_IndexOffset.c)
 */

__int64 __fastcall NtOfsFindRecord(_DWORD *a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int64 v10; // r13
  unsigned int v11; // ebx
  bool v12; // r10
  char v13; // r13
  __int64 v14; // rcx
  char v15; // al
  unsigned __int16 *v16; // rdx
  int v17; // eax
  unsigned __int64 v18; // r9
  unsigned __int16 *v19; // rdx
  int v20; // eax
  unsigned __int64 v21; // r9
  __int64 v22; // r8
  __int64 *v24; // rcx
  int v25; // [rsp+20h] [rbp-218h]
  bool v26; // [rsp+51h] [rbp-1E7h]
  __int64 i; // [rsp+60h] [rbp-1D8h]
  __int64 v29[46]; // [rsp+80h] [rbp-1B8h] BYREF

  v10 = a5;
  v11 = 0;
  memset(v29, 0, sizeof(v29));
  v29[12] = (__int64)&v29[14];
  LOWORD(v29[41]) = 3;
  v29[38] = (__int64)&v29[22];
  if ( a6 && *(_DWORD *)(a6 + 4) && *(_DWORD *)a6 == *(_DWORD *)(a2 + 676) )
  {
    v29[27] = *(_QWORD *)(a6 + 8);
    ReadIndexBuffer((__int64)a1, a2, *(_QWORD *)(a6 + 16), 2u, 0LL, (LARGE_INTEGER)&v29[22]);
    if ( *(_QWORD *)(a6 + 8) == v29[27] )
      v29[25] = v29[23] + *(unsigned int *)(a6 + 4);
    else
      NtfsReinitializeIndexContext((__int64)a1, (__int64)v29);
  }
  v12 = v29[22] != 0;
  v26 = v29[22] != 0;
  if ( v29[22] )
  {
LABEL_22:
    v19 = *(unsigned __int16 **)(v29[38] + 24);
    v20 = *v19;
    if ( (unsigned __int16)v20 < 0x10u
      || (v21 = v19[4], (unsigned int)v19[1] + v20 > (unsigned int)v21)
      || (unsigned __int64)v19[5] + 16 > v21 )
    {
      v24 = v29;
      if ( v12 )
        v24 = 0LL;
      NtfsAttachRepairInfo_IndexOffset((int)a1, v25, a2, (__int64)v24, v29[38], 0LL, 0LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x2D0341u);
      NtfsRaiseStatusInternal((__int64)a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 2949953LL);
    }
    if ( v29[38] == v29[12] )
    {
      *(_QWORD *)(v10 + 16) = 0LL;
      *(_QWORD *)(v10 + 24) = v29[2];
      v29[2] = 0LL;
      if ( a6 )
        *(_DWORD *)(a6 + 4) = 0;
    }
    else
    {
      v22 = v29[38];
      *(_QWORD *)(v10 + 16) = *(_QWORD *)(v29[38] + 8);
      *(_QWORD *)(v10 + 24) = *(_QWORD *)v22;
      *(_QWORD *)v22 = 0LL;
      if ( a6 )
      {
        *(_DWORD *)a6 = *(_DWORD *)(a2 + 676);
        *(_DWORD *)(a6 + 4) = *(_DWORD *)(v22 + 24) - *(_DWORD *)(v22 + 8);
        *(_QWORD *)(a6 + 8) = *(_QWORD *)(*(_QWORD *)(v22 + 8) + 8LL);
        *(_QWORD *)(a6 + 16) = *(_QWORD *)(*(_QWORD *)(v22 + 8) + 16LL);
      }
    }
    *(_QWORD *)(a4 + 8) = v19 + 8;
    *(_DWORD *)a4 = v19[5];
    *(_QWORD *)(a4 + 24) = (char *)v19 + *v19;
    *(_DWORD *)(a4 + 16) = v19[1];
  }
  else
  {
    v13 = 0;
    FindFirstIndexEntry(a1, a2, a3, (__int64)v29);
    v14 = *(_QWORD *)(a3 + 16);
    for ( i = v14; ; v14 = i )
    {
      v15 = v14 != 0;
      if ( v13 )
        v15 |= 4u;
      if ( (int)FindNextIndexEntry2(a1, a2, a3, (__int64)v29, v15, 0LL) < 0 )
        break;
      if ( !i )
        goto LABEL_21;
      v16 = *(unsigned __int16 **)(v29[38] + 24);
      v17 = *v16;
      if ( (unsigned __int16)v17 < 0x10u
        || (v18 = v16[4], (unsigned int)v16[1] + v17 > (unsigned int)v18)
        || (unsigned __int64)v16[5] + 16 > v18 )
      {
        NtfsAttachRepairInfo_IndexOffset((int)a1, v25, a2, (__int64)v29, v29[38], 0LL, 0LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x2D0317u);
        NtfsRaiseStatusInternal((__int64)a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 2949911LL);
      }
      *(_QWORD *)(a4 + 8) = v16 + 8;
      *(_DWORD *)a4 = v16[5];
      *(_QWORD *)(a4 + 24) = (char *)v16 + *v16;
      *(_DWORD *)(a4 + 16) = v16[1];
      if ( (*(unsigned __int8 (__fastcall **)(__int64, _QWORD))(a3 + 16))(a4, *(_QWORD *)(a3 + 24)) )
      {
LABEL_21:
        v10 = a5;
        v12 = v26;
        goto LABEL_22;
      }
      v13 = 1;
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000272, 0x2D02F9u);
    v11 = -1073741198;
  }
  NtfsCleanupIndexContext((__int64)a1, (__int64)v29);
  return v11;
}
