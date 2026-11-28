/*
 * XREFs of NtOfsUpdateRecord @ 0x1402B1FEC
 * Callers:
 *     NtfsClearAndVerifyQuotaIndex @ 0x1400E8DA0 (NtfsClearAndVerifyQuotaIndex.c)
 *     NtfsDeleteUnusedIds @ 0x1400E9A70 (NtfsDeleteUnusedIds.c)
 *     NtfsMarkUserLimit @ 0x1400EA610 (NtfsMarkUserLimit.c)
 *     NtfsPrepareForDelete @ 0x1400EAB34 (NtfsPrepareForDelete.c)
 *     NtfsSaveQuotaFlags @ 0x1400EBD98 (NtfsSaveQuotaFlags.c)
 *     NtfsUpdateQuotaDefaults @ 0x1400EC0FC (NtfsUpdateQuotaDefaults.c)
 *     NtfsUpdateFileQuota @ 0x1402076EC (NtfsUpdateFileQuota.c)
 *     NtfsGetOwnerId @ 0x14024855C (NtfsGetOwnerId.c)
 *     NtfsSetObjectIdExtendedInfoInternal @ 0x140280C10 (NtfsSetObjectIdExtendedInfoInternal.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 *     memmove @ 0x14005ACC0 (memmove.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     FindNextIndexEntry2 @ 0x1401460D0 (FindNextIndexEntry2.c)
 *     FindFirstIndexEntry @ 0x1401468D0 (FindFirstIndexEntry.c)
 *     ReadIndexBuffer @ 0x1401475B0 (ReadIndexBuffer.c)
 *     NtfsWriteLog @ 0x14015CE00 (NtfsWriteLog.c)
 *     NtfsCleanupIndexContext @ 0x140160180 (NtfsCleanupIndexContext.c)
 *     NtfsReinitializeIndexContext @ 0x140160310 (NtfsReinitializeIndexContext.c)
 *     NtfsPinMappedData @ 0x1401B06C0 (NtfsPinMappedData.c)
 */

void __fastcall NtOfsUpdateRecord(_DWORD *a1, __int64 a2, __int64 a3, __int64 a4, int a5, __int64 a6, __int64 a7)
{
  _QWORD *v10; // rcx
  PVOID v11; // rax
  PVOID v12; // rdx
  unsigned __int16 *v13; // r12
  unsigned int v14; // eax
  __int64 v15; // rdx
  __int64 *v16; // rbx
  void **v17; // r13
  unsigned __int16 *v18; // r12
  unsigned int v19; // eax
  __int64 v20; // rdx
  __int64 v21; // rax
  __int64 v22; // r8
  __int64 v23; // rax
  __int64 v24; // r9
  const void **v25; // rbx
  int v26; // [rsp+70h] [rbp-208h]
  _QWORD *v27; // [rsp+78h] [rbp-200h]
  __int64 v28; // [rsp+78h] [rbp-200h]
  __int64 *v29; // [rsp+80h] [rbp-1F8h]
  __int64 v30; // [rsp+A8h] [rbp-1D0h]
  PVOID v31[46]; // [rsp+C0h] [rbp-1B8h] BYREF

  v26 = 1;
  v30 = *(_QWORD *)(a2 + 192);
  memset(v31, 0, sizeof(v31));
  v31[12] = &v31[14];
  LOWORD(v31[41]) = 3;
  if ( a6 && *(_DWORD *)(a6 + 4) && *(_DWORD *)a6 == *(_DWORD *)(a2 + 676) )
  {
    if ( a7 )
    {
      v10 = *(_QWORD **)(a7 + 16);
      v11 = *(PVOID *)(a7 + 24);
      v31[14] = v11;
      *(_QWORD *)(a7 + 24) = 0LL;
      v12 = *(PVOID *)(a6 + 8);
      v31[19] = v12;
    }
    else
    {
      v31[19] = *(PVOID *)(a6 + 8);
      ReadIndexBuffer((__int64)a1, a2, *(_QWORD *)(a6 + 16), 2u, 0LL, (LARGE_INTEGER)&v31[14]);
      v10 = v31[15];
      v12 = v31[19];
      v11 = v31[14];
    }
    v27 = v10;
    if ( *(PVOID *)(a6 + 8) == v12 )
    {
      v13 = (unsigned __int16 *)((char *)v10 + *(unsigned int *)(a6 + 4));
      v14 = v13[1];
      if ( v14 < *(_DWORD *)(a4 + 16) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000004, 0x2D058Eu);
        NtfsRaiseStatusInternal((__int64)a1, -1073741820, 0, 0, 2950542LL);
      }
      v15 = *v13;
      if ( (unsigned int)v15 < 0x10 || v14 + (unsigned int)v15 > v13[4] )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x2D0594u);
        NtfsRaiseStatusInternal((__int64)a1, -1073741566, 0, 0, 2950548LL);
      }
      v16 = (__int64 *)((char *)v13 + v15);
      NtfsPinMappedData(
        (__int64)a1,
        a2,
        (LARGE_INTEGER)(v10[2] << *(_BYTE *)(a2 + 741)),
        *(_DWORD *)(a2 + 736),
        &v31[14]);
      NtfsWriteLog(
        (__int64)a1,
        a2,
        v31[14],
        34,
        *(__int64 **)(a4 + 24),
        *(_DWORD *)(a4 + 16),
        34,
        v16,
        *(_DWORD *)(a4 + 16),
        v27[2] << *(_BYTE *)(a2 + 741),
        0,
        *(_DWORD *)(a6 + 4),
        *(_DWORD *)(a2 + 736));
      memmove((char *)v13 + *v13, *(const void **)(a4 + 24), *(unsigned int *)(a4 + 16));
      if ( a7 )
      {
        *(PVOID *)(a7 + 24) = v31[14];
        v31[14] = 0LL;
      }
      goto LABEL_33;
    }
    if ( v11 )
    {
      CcUnpinData(v11);
      v31[14] = 0LL;
    }
  }
  do
  {
    FindFirstIndexEntry(a1, a2, a4, (__int64)v31);
    if ( (int)FindNextIndexEntry2(a1, a2, a4, (__int64)v31, 0, 0LL) < 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000272, 0x2D06CFu);
      NtfsRaiseStatusInternal((__int64)a1, -1073741198, 0, 0, 2950863LL);
    }
    v17 = (void **)v31[38];
    v18 = (unsigned __int16 *)*((_QWORD *)v31[38] + 3);
    v19 = v18[1];
    if ( v19 < *(_DWORD *)(a4 + 16) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000004, 0x2D061Eu);
      NtfsRaiseStatusInternal((__int64)a1, -1073741820, 0, 0, 2950686LL);
    }
    v20 = *v18;
    if ( (unsigned int)v20 < 0x10 || v19 + (unsigned int)v20 > v18[4] )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x2D0624u);
      NtfsRaiseStatusInternal((__int64)a1, -1073741566, 0, 0, 2950692LL);
    }
    v29 = (__int64 *)((char *)v18 + v20);
    if ( v31[38] == v31[12] )
    {
      v21 = *(_QWORD *)(a2 + 184);
      if ( v31[6] )
        v22 = *((unsigned int *)v31[4] + 4);
      else
        v22 = *(unsigned int *)(v21 + 8);
      NtfsPinMappedData(
        (__int64)a1,
        *(_QWORD *)(*(_QWORD *)(v21 + 96) + 48LL),
        (LARGE_INTEGER)(v22 << *(_BYTE *)(*(_QWORD *)(v21 + 96) + 492LL)),
        *(_DWORD *)(*(_QWORD *)(v21 + 96) + 360LL),
        &v31[2]);
      v23 = *(_QWORD *)(a2 + 184);
      if ( v31[6] )
        v24 = *((unsigned int *)v31[4] + 4);
      else
        v24 = *(unsigned int *)(v23 + 8);
      v25 = (const void **)(a4 + 24);
      NtfsWriteLog(
        (__int64)a1,
        *(_QWORD *)(v30 + 48),
        v31[2],
        33,
        *(__int64 **)(a4 + 24),
        *(_DWORD *)(a4 + 16),
        33,
        v29,
        *(_DWORD *)(a4 + 16),
        v24 << *(_BYTE *)(*(_QWORD *)(v23 + 96) + 492LL),
        LOWORD(v31[0]) - LOWORD(v31[1]),
        (_WORD)v18 - LOWORD(v31[0]),
        *(_DWORD *)(v30 + 360));
      if ( a6 )
        *(_DWORD *)(a6 + 4) = 0;
    }
    else
    {
      v28 = *((_QWORD *)v31[38] + 1);
      NtfsPinMappedData(
        (__int64)a1,
        a2,
        (LARGE_INTEGER)(*(_QWORD *)(v28 + 16) << *(_BYTE *)(a2 + 741)),
        *(_DWORD *)(a2 + 736),
        (PVOID *)v31[38]);
      NtfsWriteLog(
        (__int64)a1,
        a2,
        *v17,
        34,
        *(__int64 **)(a4 + 24),
        *(_DWORD *)(a4 + 16),
        34,
        v29,
        *(_DWORD *)(a4 + 16),
        *(_QWORD *)(v28 + 16) << *(_BYTE *)(a2 + 741),
        0,
        *((_WORD *)v17 + 12) - v28,
        *(_DWORD *)(a2 + 736));
      if ( a6 )
      {
        *(_DWORD *)a6 = *(_DWORD *)(a2 + 676);
        *(_DWORD *)(a6 + 4) = *((_DWORD *)v17 + 6) - *((_DWORD *)v17 + 2);
        *(_QWORD *)(a6 + 8) = *((_QWORD *)v17[1] + 1);
        *(_QWORD *)(a6 + 16) = *((_QWORD *)v17[1] + 2);
      }
      v25 = (const void **)(a4 + 24);
    }
    memmove((char *)v18 + *v18, *v25, *(unsigned int *)(a4 + 16));
    NtfsReinitializeIndexContext((__int64)a1, (__int64)v31);
    a4 += 32LL;
    --v26;
  }
  while ( v26 );
LABEL_33:
  NtfsCleanupIndexContext((__int64)a1, (__int64)v31);
}
