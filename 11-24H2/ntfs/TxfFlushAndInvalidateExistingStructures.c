/*
 * XREFs of TxfFlushAndInvalidateExistingStructures @ 0x140103EF8
 * Callers:
 *     TxfInitializeTopsStream @ 0x14011F34C (TxfInitializeTopsStream.c)
 *     TxfShutdownRm @ 0x140274368 (TxfShutdownRm.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     SetFlagInterlocked @ 0x140011FC0 (SetFlagInterlocked.c)
 *     ClearFlagInterlocked @ 0x140013960 (ClearFlagInterlocked.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x140016EA0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x140017560 (NtfsAcquireExclusiveFcb.c)
 *     NtfsGetNextChildScb @ 0x14001C450 (NtfsGetNextChildScb.c)
 *     NtfsReleasePagingResourcePriv @ 0x14001DDF0 (NtfsReleasePagingResourcePriv.c)
 *     McTemplateU0ppwwpid_EtwWriteTransfer @ 0x140040DA8 (McTemplateU0ppwwpid_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     NtfsFindIndexEntry @ 0x140144F30 (NtfsFindIndexEntry.c)
 *     NtfsFlushUserStream @ 0x140154170 (NtfsFlushUserStream.c)
 *     NtfsCheckpointCurrentTransaction @ 0x140154390 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsTeardownStructures @ 0x140157CB0 (NtfsTeardownStructures.c)
 *     NtfsCreateFcb @ 0x140158820 (NtfsCreateFcb.c)
 *     NtfsRemovePrefix @ 0x14015C450 (NtfsRemovePrefix.c)
 *     NtfsWriteFileSizes @ 0x14015C640 (NtfsWriteFileSizes.c)
 *     NtfsCoherencyFlushAndPurgeCache @ 0x1401A95D0 (NtfsCoherencyFlushAndPurgeCache.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC120 (NtfsCleanupAttributeContext.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1401CBB40 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsRemoveHashEntry @ 0x140210E40 (NtfsRemoveHashEntry.c)
 */

__int64 __fastcall TxfFlushAndInvalidateExistingStructures(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 *a5)
{
  __int64 v7; // rdi
  __int64 v8; // r14
  char v9; // al
  __int64 v10; // rcx
  char v11; // bl
  __int64 v12; // r9
  __int64 v13; // rax
  __int64 v14; // r8
  __int64 Fcb; // rax
  char v16; // r14
  char v17; // bl
  __int64 v18; // r8
  char v19; // di
  __int64 v20; // r8
  __int64 v21; // rbx
  __int64 v22; // rdx
  unsigned __int16 v23; // ax
  unsigned __int16 v24; // cx
  __int64 v25; // rdx
  volatile signed __int32 *NextChildScb; // rax
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // rbx
  NTSTATUS v30; // eax
  NTSTATUS v31; // r8d
  unsigned int v32; // edx
  int v33; // r9d
  unsigned __int64 v34; // rax
  __int64 v35; // rdx
  int v36; // eax
  unsigned __int64 v37; // rax
  __int64 v38; // rdx
  unsigned __int64 v39; // rax
  __int64 v40; // rdx
  int v41; // eax
  unsigned __int64 v42; // rax
  __int64 v43; // rdx
  NTSTATUS v44; // ecx
  __int64 *j; // r14
  PVOID v46; // rcx
  int v48; // [rsp+20h] [rbp-208h]
  __int64 v49; // [rsp+28h] [rbp-200h]
  char v50; // [rsp+60h] [rbp-1C8h]
  char v51; // [rsp+60h] [rbp-1C8h]
  NTSTATUS v52[3]; // [rsp+64h] [rbp-1C4h] BYREF
  NTSTATUS Status; // [rsp+70h] [rbp-1B8h]
  volatile signed __int32 *i; // [rsp+78h] [rbp-1B0h]
  int v55; // [rsp+84h] [rbp-1A4h] BYREF
  int v56; // [rsp+88h] [rbp-1A0h]
  __int64 v57; // [rsp+90h] [rbp-198h]
  PVOID Bcb; // [rsp+98h] [rbp-190h] BYREF
  __int128 v59; // [rsp+A0h] [rbp-188h]
  NTSTATUS v60[4]; // [rsp+B0h] [rbp-178h] BYREF
  _QWORD v61[8]; // [rsp+C0h] [rbp-168h] BYREF
  __int128 v62; // [rsp+100h] [rbp-128h]
  _QWORD v63[28]; // [rsp+110h] [rbp-118h] BYREF

  v61[3] = a1;
  v61[2] = a5;
  v7 = 0LL;
  *(_QWORD *)&v52[1] = 0LL;
  v8 = *(_QWORD *)(a2 + 192);
  v57 = v8;
  v61[4] = v8;
  v61[0] = 0LL;
  Bcb = 0LL;
  Status = 0;
  i = 0LL;
  *(_OWORD *)v60 = 0LL;
  LOBYTE(v52[0]) = 0;
  memset(&v63[12], 0, 0x74uLL);
  v63[12] = *(_QWORD *)(*(_QWORD *)(a2 + 184) + 8LL);
  LOBYTE(v63[20]) = 5;
  *(_QWORD *)((char *)&v63[20] + 2) = *(_QWORD *)L"$Tops";
  WORD1(v63[21]) = aTops[4];
  memset(v63, 0, 0x58uLL);
  *(_DWORD *)(a1 + 4) &= ~0x200u;
  if ( a5 )
    *a5 = 0LL;
  v9 = NtfsFindIndexEntry(a1, a2, 0LL, (__int64)&Bcb, (__int64)v61, 0LL) & 1;
  v11 = 8 * v9;
  v50 = 8 * v9;
  if ( v9 )
  {
    v55 = 0;
    v12 = *(_QWORD *)v61[0];
    v61[5] = *(_QWORD *)v61[0];
    v13 = *(_QWORD *)(a2 + 184);
    v14 = *(_QWORD *)(v13 + 320);
    if ( !v14 )
      v14 = *(_QWORD *)(*(_QWORD *)(v13 + 96) + 6248LL);
    Fcb = NtfsCreateFcb(a1, v8, v14, v12, 32, (__int64)&v55);
    v7 = Fcb;
    *(_QWORD *)&v52[1] = Fcb;
    v11 |= 1u;
    v50 = v11;
    if ( (v55 & 1) != 0 )
    {
      if ( *(_QWORD *)(Fcb + 112) )
        v11 |= 2 * (NtfsAcquirePagingResourceExclusive(a1, Fcb, 0LL) & 1);
      v16 = v11 | (4 * (NtfsAcquireExclusiveFcb(a1, v7, 0LL, 2) & 1));
      v50 = v16;
      v17 = v16;
      LOBYTE(v10) = v16 & 6;
      if ( (v16 & 6) == 4 && *(_QWORD *)(v7 + 112) )
      {
        v17 = v16 ^ (v16 ^ (2 * NtfsAcquirePagingResourceExclusive(a1, v7, 0LL))) & 2;
        v50 = v17;
      }
      if ( (v17 & 4) == 0 || (v17 & 2) == 0 && *(_QWORD *)(v7 + 112) )
      {
        _InterlockedIncrement((volatile signed __int32 *)(a2 + 208));
        NtfsReleaseFcbEx(a1, *(_QWORD *)(a2 + 184), 0);
        if ( (v17 & 4) != 0 )
        {
          NtfsReleaseFcbEx(a1, *(__int64 *)&v52[1], 0);
          v50 &= ~4u;
        }
        if ( (v50 & 2) == 0 && *(_QWORD *)(v7 + 112) )
        {
          LOBYTE(v18) = 1;
          NtfsAcquirePagingResourceExclusive(a1, *(_QWORD *)&v52[1], v18);
          v50 |= 2u;
        }
        NtfsAcquireExclusiveFcb(a1, *(__int64 *)&v52[1], 0LL, 0);
        v19 = v50 | 4;
        v50 = v19;
        v17 = v19;
        if ( (v19 & 2) == 0 && *(_QWORD *)(*(_QWORD *)&v52[1] + 112LL) )
        {
          NtfsReleaseFcbEx(a1, *(__int64 *)&v52[1], 0);
          LOBYTE(v20) = 1;
          NtfsAcquirePagingResourceExclusive(a1, *(_QWORD *)&v52[1], v20);
          NtfsAcquireExclusiveFcb(a1, *(__int64 *)&v52[1], 0LL, 0);
          v17 = v19 & 0xF9 | 6;
          v50 = v17;
        }
        NtfsAcquireExclusiveScbEx(a1, a2, 0);
        _InterlockedDecrement((volatile signed __int32 *)(a2 + 208));
        v7 = *(_QWORD *)&v52[1];
      }
      if ( (v17 & 1) != 0 )
      {
        v21 = v57;
        ExAcquirePushLockSharedEx(v57 + 656, 0LL);
        _InterlockedDecrement((volatile signed __int32 *)(v7 + 28));
        ExReleasePushLockEx(v21 + 656, 0LL);
        v50 &= ~1u;
        v7 = *(_QWORD *)&v52[1];
      }
      if ( a5 )
        *a5 = v7;
      if ( *(_DWORD *)(v7 + 20) )
      {
        if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
          && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x8000) != 0 )
        {
          v22 = *(_QWORD *)(*(_QWORD *)(v7 + 96) + 248LL);
          v23 = *(_WORD *)(v22 + 6);
          if ( v23 > 0x40u || (v23 & 1) != 0 )
          {
            v24 = 0;
            v56 = 0;
          }
          else
          {
            v24 = *(_WORD *)(v22 + 6);
            v56 = v24;
          }
          *(_QWORD *)&v59 = v24;
          *((_QWORD *)&v59 + 1) = v22 + 32;
          v62 = v59;
          v61[6] = KeGetCurrentThread();
          McTemplateU0ppwwpid_EtwWriteTransfer((unsigned __int16)v56 >> 1, &txfcallbacks_c32070);
        }
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000043, 0x287D53u);
        Status = -1073741757;
        v7 = *(_QWORD *)&v52[1];
        v11 = v50;
      }
      else
      {
        v25 = 0LL;
        for ( i = 0LL; ; v25 = (__int64)i )
        {
          NextChildScb = (volatile signed __int32 *)NtfsGetNextChildScb(v7, v25, 0);
          i = NextChildScb;
          if ( !NextChildScb )
            break;
          _InterlockedIncrement(NextChildScb + 53);
          v51 = v50 | 0x10;
          v29 = (__int64)i;
          if ( *((_DWORD *)i + 64) == 128 && (i[128] & 0x40) == 0 )
          {
            v29 = (__int64)i;
            if ( *(_QWORD *)(*((_QWORD *)i + 36) + 24LL) )
            {
              LOBYTE(v48) = 0;
              v30 = NtfsFlushUserStream(a1, i, v28, 0LL, v48);
              v31 = v30;
              Status = v30;
              v32 = *(_DWORD *)(*(_QWORD *)(a1 + 136) + 20LL);
              if ( v32 == -1073741432 || v32 == -1073741608 )
              {
                if ( NtfsStatusDebugFlags && v32 - 298 > 1 && v32 + 2147483643 > 1 && v32 != -1073741608 )
                  NtfsStatusTraceAndDebugInternal(a1, v32, 0x287D78u);
                ExRaiseStatus(*(_DWORD *)(*(_QWORD *)(a1 + 136) + 20LL));
              }
              if ( v30 < 0 )
              {
                if ( v30 == -1073741801
                  || (v39 = (unsigned int)(v30 + 1073741697), (unsigned int)v39 <= 0x22)
                  && (v40 = 0x408000001LL, _bittest64(&v40, v39)) )
                {
                  ++*((_DWORD *)TxfData + 3);
                }
                else if ( v31 == -1072037841
                       || v31 == -1072037845
                       || v31 == -1073741496
                       || (unsigned int)(v31 + 1073741811) <= 0x15 && (v41 = 2097219, _bittest(&v41, v31 + 1073741811))
                       || (v42 = (unsigned int)(v31 + 1073741667), (unsigned int)v42 <= 0x23)
                       && (v43 = 0x800000041LL, _bittest64(&v43, v42))
                       || v31 == -1073741202
                       || v31 == -2147483626
                       || v31 == -1073741435 )
                {
                  ++*((_DWORD *)TxfData + 4);
                }
                if ( NtfsStatusDebugFlags
                  && (unsigned int)Status < 0xFFFFFFED
                  && Status != -1073741802
                  && (unsigned int)(Status + 2147483643) > 1
                  && Status != -1073741807
                  && Status != -1073741608 )
                {
                  NtfsStatusTraceAndDebugInternal(a1, Status, 0x287D88u);
                }
                ExRaiseStatus(Status);
              }
              NtfsAcquireExclusiveScbEx(a1, (__int64)i, 0);
              LOBYTE(v49) = 1;
              LOBYTE(v33) = 1;
              NtfsWriteFileSizes(a1, (_DWORD)i, 0, v33, 1, v49);
            }
            if ( *(_QWORD *)(*((_QWORD *)i + 36) + 16LL) )
            {
              v60[0] = 0;
              *(_QWORD *)&v60[2] = 0LL;
              NtfsCoherencyFlushAndPurgeCache(a1, i, 0LL, 0LL, v60, 0);
              if ( v60[0] < 0 )
              {
                if ( v60[0] == -1073741801
                  || (v34 = (unsigned int)(v60[0] + 1073741697), (unsigned int)v34 <= 0x22)
                  && (v35 = 0x408000001LL, _bittest64(&v35, v34)) )
                {
                  ++*((_DWORD *)TxfData + 3);
                }
                else if ( v60[0] == -1072037841
                       || v60[0] == -1072037845
                       || v60[0] == -1073741496
                       || (unsigned int)(v60[0] + 1073741811) <= 0x15
                       && (v36 = 2097219, _bittest(&v36, v60[0] + 1073741811))
                       || (v37 = (unsigned int)(v60[0] + 1073741667), (unsigned int)v37 <= 0x23)
                       && (v38 = 0x800000041LL, _bittest64(&v38, v37))
                       || v60[0] == -1073741202
                       || v60[0] == -2147483626
                       || v60[0] == -1073741435 )
                {
                  ++*((_DWORD *)TxfData + 4);
                }
                v44 = v60[0];
                if ( NtfsStatusDebugFlags
                  && v60[0]
                  && v60[0] != 294
                  && (unsigned int)(v60[0] - 298) > 1
                  && v60[0] < 0xFFFFFFED
                  && v60[0] != -1073741802
                  && (unsigned int)(v60[0] + 2147483643) > 1
                  && v60[0] != -1073741807
                  && v60[0] != 259
                  && v60[0] != -1073741608 )
                {
                  NtfsStatusTraceAndDebugInternal(a1, v60[0], 0x287DA0u);
                  v44 = v60[0];
                }
                ExRaiseStatus(v44);
              }
            }
            if ( *(_DWORD *)(a1 + 24) )
              NtfsCheckpointCurrentTransaction(a1);
          }
          *(_DWORD *)(v29 + 512) |= 0x40u;
          _InterlockedDecrement((volatile signed __int32 *)(v29 + 212));
          v50 = v51 & 0xEF;
          v7 = *(_QWORD *)&v52[1];
        }
        *(_DWORD *)(v7 + 4) |= 1u;
        *(_DWORD *)(v7 + 4) &= ~0x20000u;
        v7 = *(_QWORD *)&v52[1];
        for ( j = *(__int64 **)(*(_QWORD *)&v52[1] + 48LL); ; j = (__int64 *)*j )
        {
          v61[1] = j;
          if ( j == (__int64 *)(v7 + 48) )
            break;
          NtfsRemovePrefix(v27, j - 7);
          if ( (*((_DWORD *)j - 13) & 0x20) != 0 )
          {
            NtfsRemoveHashEntry(a1, *(_QWORD *)(*(j - 1) + 96) + 4968LL, *((unsigned int *)j + 32), j - 7);
            *((_DWORD *)j + 32) = 0;
            ClearFlagInterlocked((unsigned int *)j - 13, 32);
          }
          SetFlagInterlocked((unsigned int *)j - 13, 2u);
          *((_DWORD *)j + 31) = 0;
          *((_DWORD *)j + 25) = 0;
        }
        v11 = v50;
        if ( (v50 & 2) != 0 )
        {
          NtfsReleasePagingResourcePriv(v27, v7);
          v11 = v50 & 0xFD;
          v50 &= ~2u;
        }
        NtfsTeardownStructures(a1, (__int64)v52);
        if ( LOBYTE(v52[0]) )
        {
          if ( a5 )
            *a5 = 0LL;
          v11 &= ~4u;
          v50 = v11;
        }
      }
      v8 = v57;
    }
  }
  NtfsCleanupAttributeContext(v10, v63);
  v46 = Bcb;
  if ( Bcb )
    CcUnpinData(Bcb);
  if ( (v11 & 0x10) != 0 )
  {
    _InterlockedDecrement(i + 53);
    v7 = *(_QWORD *)&v52[1];
    v11 = v50;
  }
  if ( (v11 & 2) != 0 )
    NtfsReleasePagingResourcePriv((__int64)v46, v7);
  if ( (v11 & 4) != 0 && (!a5 || !*a5) )
    NtfsReleaseFcbEx(a1, v7, 0);
  if ( (v11 & 1) != 0 )
  {
    ExAcquirePushLockSharedEx(v8 + 656, 0LL);
    _InterlockedDecrement((volatile signed __int32 *)(v7 + 28));
    ExReleasePushLockEx(v8 + 656, 0LL);
  }
  return (unsigned int)Status;
}
