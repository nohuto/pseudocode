/*
 * XREFs of NtfsOpenSubdirectory @ 0x1402356C0
 * Callers:
 *     NtfsCommonCreate @ 0x1401B6CB0 (NtfsCommonCreate.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseSharedResources @ 0x140012370 (NtfsReleaseSharedResources.c)
 *     NtfsAcquireExclusiveScbEx @ 0x140016EA0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireFcbWithPaging @ 0x140016F20 (NtfsAcquireFcbWithPaging.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseScbWithPaging @ 0x14001F300 (NtfsReleaseScbWithPaging.c)
 *     McTemplateU0ppwwpid_EtwWriteTransfer @ 0x140040DA8 (McTemplateU0ppwwpid_EtwWriteTransfer.c)
 *     NtfsCheckpointCurrentTransaction @ 0x140154390 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsTeardownStructures @ 0x140157CB0 (NtfsTeardownStructures.c)
 *     NtfsCreateFcb @ 0x140158820 (NtfsCreateFcb.c)
 *     NtfsCreateLcb @ 0x140168DF0 (NtfsCreateLcb.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1401AC190 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsFixupQuota @ 0x14023D004 (NtfsFixupQuota.c)
 *     NtfsNameIsStillPresent @ 0x140252604 (NtfsNameIsStillPresent.c)
 */

_QWORD *__fastcall NtfsOpenSubdirectory(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        const void **a4,
        unsigned __int8 a5,
        __int64 a6,
        _QWORD *a7)
{
  unsigned __int16 v9; // r14
  __int64 v10; // r13
  __int64 v11; // rax
  __int64 v12; // rbx
  char v13; // di
  __int64 v14; // rdx
  char v15; // di
  __int64 v16; // rdx
  char v17; // di
  __int64 v18; // rbx
  char v19; // di
  __int64 v21; // rcx
  unsigned int v22; // eax
  __int64 v23; // [rsp+78h] [rbp-D8h]
  unsigned int v24; // [rsp+A8h] [rbp-A8h]
  char v25; // [rsp+B8h] [rbp-98h]
  char v26; // [rsp+B8h] [rbp-98h]
  __int64 v27; // [rsp+C0h] [rbp-90h]
  int v28; // [rsp+CCh] [rbp-84h] BYREF
  int v29; // [rsp+D0h] [rbp-80h]
  _QWORD *Lcb; // [rsp+D8h] [rbp-78h]
  __int64 v31; // [rsp+E0h] [rbp-70h]
  __int128 v32; // [rsp+E8h] [rbp-68h]
  __int64 CurrentThread; // [rsp+F8h] [rbp-58h]
  __int128 v34; // [rsp+108h] [rbp-48h]

  v9 = 0;
  Lcb = 0LL;
  v28 = 0;
  v31 = *(_QWORD *)(a1 + 96);
  v10 = v31;
  v25 = 4;
  v11 = NtfsCreateFcb(a1, v31, 0LL, *a3, 34, &v28);
  v12 = v11;
  v27 = v11;
  v13 = 4;
  if ( (v28 & 1) != 0 )
  {
    *(_QWORD *)(a6 + 96) = v11;
    *a7 = 0LL;
  }
  else
  {
    v13 = 20;
    v25 = 20;
  }
  if ( (*(_DWORD *)(v11 + 4) & 0x100) != 0 && a2 && *(_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL) == 5
    || *(int *)(v11 + 176) < 0
    && (v14 = *(_QWORD *)(v11 + 320)) != 0
    && (v12 = v11, v13 = v25, _InterlockedCompareExchange((volatile signed __int32 *)(v14 + 132), 4, 4) == 2) )
  {
    NtfsAcquireFcbWithPaging(a1, v12, 0LL, 0);
    ExAcquirePushLockSharedEx(v10 + 656, 0LL);
    v15 = v13 | 1;
    if ( *(int *)(v12 + 176) < 0 )
    {
      v16 = *(_QWORD *)(v12 + 320);
      if ( v16 )
      {
        if ( _InterlockedCompareExchange((volatile signed __int32 *)(v16 + 132), 4, 4) == 2 )
        {
          if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
            && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
          {
            v21 = *(_QWORD *)(v10 + 248);
            v22 = *(unsigned __int16 *)(v21 + 6);
            if ( v22 > 0x40 || (v22 & 1) != 0 )
            {
              v29 = 0;
              LOWORD(v22) = 0;
            }
            else
            {
              v9 = *(_WORD *)(v21 + 6);
              v29 = v9;
            }
            *(_QWORD *)&v32 = v9;
            *((_QWORD *)&v32 + 1) = v21 + 32;
            v34 = v32;
            CurrentThread = (__int64)KeGetCurrentThread();
            v24 = *(_DWORD *)(*(_QWORD *)(v27 + 320) + 132LL);
            LODWORD(v23) = *(unsigned __int16 *)(v10 + 7872) >> 1;
            McTemplateU0ppwwpid_EtwWriteTransfer(
              v24,
              &create_c12468,
              CurrentThread,
              v10,
              v23,
              *(_QWORD *)(v10 + 7880),
              (unsigned __int16)v22 >> 1,
              v21 + 32,
              v27,
              *(_QWORD *)(v27 + 8),
              v24);
          }
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0xA30C1u);
          NtfsRaiseStatusInternal(a1, -1073741790, 0, 0, 667841LL);
        }
        goto LABEL_21;
      }
    }
  }
  else
  {
    if ( !(unsigned __int8)NtfsAcquireFcbWithPaging(a1, v12, 0LL, 2) )
    {
      if ( a2 )
      {
        ExAcquirePushLockSharedEx(v10 + 656, 0LL);
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 184) + 28LL));
        ExReleasePushLockEx(v10 + 656, 0LL);
        _InterlockedIncrement((volatile signed __int32 *)(a2 + 208));
        v12 = v27;
        v13 |= 0xAu;
      }
      if ( *(_QWORD *)(v12 + 112) )
        *(_DWORD *)(a1 + 4) |= 0x10000u;
      if ( a2 )
      {
        NtfsReleaseScbWithPaging(a1, a2);
        *(_DWORD *)(a6 + 156) &= ~0x400u;
        NtfsAcquireFcbWithPaging(a1, v12, 0LL, 0);
        NtfsAcquireExclusiveScbEx(a1, a2, 0);
        ExAcquirePushLockSharedEx(v10 + 656, 0LL);
        _InterlockedDecrement((volatile signed __int32 *)(a2 + 208));
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 184) + 28LL));
        v15 = v13 & 0xF6 | 1;
LABEL_21:
        v12 = v27;
        goto LABEL_24;
      }
      NtfsAcquireFcbWithPaging(a1, v12, 0LL, 0);
    }
    ExAcquirePushLockSharedEx(v10 + 656, 0LL);
    v15 = v13 | 1;
  }
LABEL_24:
  _InterlockedDecrement((volatile signed __int32 *)(v12 + 28));
  ExReleasePushLockEx(v10 + 656, 0LL);
  v17 = v15 & 0xFA;
  v18 = v27;
  if ( (v17 & 2) != 0 )
  {
    if ( (*(_DWORD *)(a6 + 156) & 0x100000) != 0 )
      goto LABEL_29;
    if ( !(unsigned __int8)NtfsNameIsStillPresent(a1, v27, (_DWORD)a4, (unsigned int)*(_QWORD *)(a2 + 184) + 8, a5, 0LL) )
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 667917LL);
  }
  if ( (*(_DWORD *)(a6 + 156) & 0x100000) == 0 )
    Lcb = NtfsCreateLcb(a1, a2, v27, a4, a5, 0LL);
LABEL_29:
  v19 = v17 & 0xEF;
  v26 = v19;
  *a7 = Lcb;
  *(_QWORD *)(a6 + 96) = v27;
  if ( (*(_DWORD *)(v27 + 4) & 8) == 0 )
  {
    NtfsUpdateFcbInfoFromDisk(a1, (*(_DWORD *)(a6 + 156) & 0x10) != 0, 0, v27, 0LL, 0LL);
    if ( (*(_DWORD *)(*(_QWORD *)(v27 + 96) + 4504LL) & 0x10) != 0 )
      NtfsFixupQuota(a1);
    if ( *(_DWORD *)(a1 + 24) )
    {
      NtfsCheckpointCurrentTransaction(a1);
      NtfsReleaseSharedResources(a1);
    }
  }
  if ( (v19 & 4) != 0 )
  {
    if ( (v19 & 1) == 0 )
    {
      ExAcquirePushLockSharedEx(v10 + 656, 0LL);
      v26 = v19 | 1;
    }
    _InterlockedDecrement((volatile signed __int32 *)(v27 + 28));
    v18 = v27;
    v19 = v26;
  }
  if ( (v19 & 8) != 0 )
  {
    if ( (v19 & 1) == 0 )
    {
      ExAcquirePushLockSharedEx(v10 + 656, 0LL);
      v26 = v19 | 1;
    }
    _InterlockedDecrement((volatile signed __int32 *)(a2 + 208));
    _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 184) + 28LL));
    v18 = v27;
    v19 = v26;
  }
  if ( (v19 & 1) != 0 )
    ExReleasePushLockEx(v10 + 656, 0LL);
  if ( (v19 & 0x10) != 0 )
    NtfsTeardownStructures(a1, v18, 0LL, 0, 0LL);
  return Lcb;
}
