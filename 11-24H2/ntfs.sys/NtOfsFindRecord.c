/*
 * XREFs of NtOfsFindRecord
 * Callers:
 *     MapSecurityIdToSecurityDescriptorHeaderUnsafe
 *     NtfsCacheSharedSecurityBySecurityId
 *     NtfsClearAndVerifyQuotaIndex
 *     NtfsDeleteFile
 *     NtfsDeleteObjectIdInternal
 *     NtfsDeleteQuotaIndices
 *     NtfsDeleteReparsePoint
 *     NtfsGetObjectIdExtendedInfo
 *     NtfsGetOwnerId
 *     NtfsGetRemainingQuota
 *     NtfsInitializeQuotaIndex
 *     NtfsLookupObjectId
 *     NtfsMarkUserLimit
 *     NtfsPrepareForDelete
 *     NtfsRepairDeleteObjectIdIndexEntryByFileReference
 *     NtfsRepairDeleteReparseIndexEntryByFileReference
 *     NtfsSaveQuotaFlags
 *     NtfsUpdateFileQuota
 *     NtfsUpdateQuotaDefaults
 *     NtfsVerifyOwnerIndex
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     FindFirstIndexEntry
 *     FindNextIndexEntry2
 *     memset
 *     NtfsAttachRepairInfo_IndexOffset
 *     NtfsCleanupIndexContext
 *     NtfsRaiseStatusInternal
 *     NtfsReinitializeIndexContext
 *     NtfsStatusTraceAndDebugInternal
 *     ReadIndexBuffer
 */

__int64 __fastcall NtOfsFindRecord(_LIST_ENTRY *a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int64 v10; // r13
  unsigned int v11; // ebx
  bool v12; // r10
  char v13; // r13
  __int64 v14; // rcx
  char v15; // al
  _QWORD *v16; // r8
  unsigned __int16 *v17; // rdx
  int v18; // eax
  unsigned __int64 v19; // r9
  unsigned __int16 *v20; // rdx
  int v21; // eax
  unsigned __int64 v22; // r9
  __int64 v23; // r8
  __int64 *v25; // rcx
  int v26; // [rsp+20h] [rbp-218h]
  bool v27; // [rsp+51h] [rbp-1E7h]
  __int64 i; // [rsp+60h] [rbp-1D8h]
  __int64 v30[46]; // [rsp+80h] [rbp-1B8h] BYREF

  v10 = a5;
  v11 = 0;
  memset(v30, 0, sizeof(v30));
  v30[12] = (__int64)&v30[14];
  LOWORD(v30[41]) = 3;
  v30[38] = (__int64)&v30[22];
  if ( a6 && *(_DWORD *)(a6 + 4) && *(_DWORD *)a6 == *(_DWORD *)(a2 + 676) )
  {
    v30[27] = *(_QWORD *)(a6 + 8);
    ReadIndexBuffer(a1, a2, *(_QWORD *)(a6 + 16), 2LL, 0LL, (LARGE_INTEGER)&v30[22]);
    if ( *(_QWORD *)(a6 + 8) == v30[27] )
    {
      v30[25] = v30[23] + *(unsigned int *)(a6 + 4);
    }
    else
    {
      NtfsReinitializeIndexContext((__int64)a1, (__int64)v30);
    }
  }
  v12 = v30[22] != 0;
  v27 = v30[22] != 0;
  if ( v30[22] )
  {
LABEL_22:
    v20 = *(unsigned __int16 **)(v30[38] + 24);
    v21 = *v20;
    if ( (unsigned __int16)v21 < 0x10u
      || (v22 = v20[4], (unsigned int)v20[1] + v21 > (unsigned int)v22)
      || (unsigned __int64)v20[5] + 16 > v22 )
    {
      v25 = v30;
      if ( v12 )
      {
        v25 = 0LL;
      }
      NtfsAttachRepairInfo_IndexOffset(
        (__int64)a1,
        (__int64)v20,
        (_LIST_ENTRY *)0x141002D0341LL,
        0,
        v26,
        a2,
        (__int64)v25,
        (_QWORD *)v30[38],
        0LL,
        0LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x2D0341u);
      }
      NtfsRaiseStatusInternal((_DWORD)a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 2949953LL);
LABEL_37:
      NtfsAttachRepairInfo_IndexOffset(
        (__int64)a1,
        (__int64)v17,
        (_LIST_ENTRY *)0x172002D0317LL,
        0,
        v26,
        a2,
        (__int64)v30,
        v16,
        0LL,
        0LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x2D0317u);
      }
      NtfsRaiseStatusInternal((_DWORD)a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 2949911LL);
      __debugbreak();
      JUMPOUT(0x140193DE4LL);
    }
    if ( v30[38] == v30[12] )
    {
      *(_QWORD *)(v10 + 16) = 0LL;
      *(_QWORD *)(v10 + 24) = v30[2];
      v30[2] = 0LL;
      if ( a6 )
      {
        *(_DWORD *)(a6 + 4) = 0;
      }
    }
    else
    {
      v23 = v30[38];
      *(_QWORD *)(v10 + 16) = *(_QWORD *)(v30[38] + 8);
      *(_QWORD *)(v10 + 24) = *(_QWORD *)v23;
      *(_QWORD *)v23 = 0LL;
      if ( a6 )
      {
        *(_DWORD *)a6 = *(_DWORD *)(a2 + 676);
        *(_DWORD *)(a6 + 4) = *(_DWORD *)(v23 + 24) - *(_DWORD *)(v23 + 8);
        *(_QWORD *)(a6 + 8) = *(_QWORD *)(*(_QWORD *)(v23 + 8) + 8LL);
        *(_QWORD *)(a6 + 16) = *(_QWORD *)(*(_QWORD *)(v23 + 8) + 16LL);
      }
    }
    *(_QWORD *)(a4 + 8) = v20 + 8;
    *(_DWORD *)a4 = v20[5];
    *(_QWORD *)(a4 + 24) = (char *)v20 + *v20;
    *(_DWORD *)(a4 + 16) = v20[1];
  }
  else
  {
    v13 = 0;
    FindFirstIndexEntry((__int64)a1, a2, a3, (__int64)v30);
    v14 = *(_QWORD *)(a3 + 16);
    for ( i = v14; ; v14 = i )
    {
      v15 = v14 != 0;
      if ( v13 )
      {
        v15 |= 4u;
      }
      if ( (int)FindNextIndexEntry2(a1, a2, a3, (__int64)v30, v15, 0LL) < 0 )
      {
        break;
      }
      if ( !i )
      {
        goto LABEL_21;
      }
      v16 = (_QWORD *)v30[38];
      v17 = *(unsigned __int16 **)(v30[38] + 24);
      v18 = *v17;
      if ( (unsigned __int16)v18 < 0x10u )
      {
        goto LABEL_37;
      }
      v19 = v17[4];
      if ( (unsigned int)v17[1] + v18 > (unsigned int)v19 || (unsigned __int64)v17[5] + 16 > v19 )
      {
        goto LABEL_37;
      }
      *(_QWORD *)(a4 + 8) = v17 + 8;
      *(_DWORD *)a4 = v17[5];
      *(_QWORD *)(a4 + 24) = (char *)v17 + *v17;
      *(_DWORD *)(a4 + 16) = v17[1];
      if ( (*(unsigned __int8 (__fastcall **)(__int64, _QWORD))(a3 + 16))(a4, *(_QWORD *)(a3 + 24)) )
      {
LABEL_21:
        v10 = a5;
        v12 = v27;
        goto LABEL_22;
      }
      v13 = 1;
    }
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000272, 0x2D02F9u);
    }
    v11 = -1073741198;
  }
  NtfsCleanupIndexContext((__int64)a1, (__int64)v30);
  return v11;
}
