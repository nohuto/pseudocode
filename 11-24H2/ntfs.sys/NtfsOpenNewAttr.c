/*
 * XREFs of NtfsOpenNewAttr
 * Callers:
 *     NtfsCreateNewFile
 *     NtfsOpenAttributeInExistingFile
 * Callees:
 *     _local_unwind_0
 *     memset
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCleanupAttributeContext
 *     NtfsCleanupTransaction
 *     NtfsCreateAttribute
 *     NtfsCreateScb
 *     NtfsOpenAttribute
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateScbFromAttribute
 *     NtfsWriteFileSizes
 *     TxfCurrentWritableVersion
 *     TxfDereferenceTxfVscb
 *     TxfOpenFileProcessing
 *     TxfUpdateTxfDataAttributeMembers
 *     TxfWriteAttributeLogRecord
 */

__int64 __fastcall NtfsOpenNewAttr(
        __int64 a1,
        PIRP a2,
        __int64 a3,
        __int64 a4,
        __int16 a5,
        const UNICODE_STRING *a6,
        int a7,
        int a8,
        int a9,
        unsigned __int8 *a10,
        __int64 a11)
{
  unsigned __int8 *v15; // rdi
  __int16 *Scb; // rax
  char v17; // r11
  PIO_APC_ROUTINE UserApcRoutine; // rdx
  __int64 v19; // r8
  __int16 v20; // ax
  __int64 v21; // rsi
  __int64 v22; // rcx
  int v23; // edi
  __int64 v24; // rcx
  __int64 v25; // rax
  __int16 v26; // cx
  __int64 v27; // rdx
  __int64 v28; // rax
  __int64 v29; // r10
  __int64 v30; // rcx
  __int16 v31; // r9
  char v32; // al
  __int64 v33; // r8
  __int64 v34; // r9
  volatile signed __int32 *v35; // rax
  __int64 v36; // r8
  __int64 v37; // rax
  __int64 v38; // rcx
  __int64 v39; // rax
  int v40; // edx
  signed __int64 v41; // r8
  signed __int64 v42; // r10
  __int64 v43; // rax
  int v44; // edx
  signed __int64 v45; // r8
  signed __int64 v46; // rcx
  unsigned __int64 v47; // rcx
  __int64 v49; // [rsp+0h] [rbp-138h] BYREF
  __int64 v50; // [rsp+20h] [rbp-118h]
  __int64 v51; // [rsp+28h] [rbp-110h]
  __int64 v52; // [rsp+30h] [rbp-108h]
  __int64 v53; // [rsp+38h] [rbp-100h]
  __int64 v54; // [rsp+40h] [rbp-F8h]
  char v55; // [rsp+80h] [rbp-B8h]
  char v56; // [rsp+81h] [rbp-B7h] BYREF
  char v57[2]; // [rsp+82h] [rbp-B6h] BYREF
  int v58; // [rsp+84h] [rbp-B4h]
  volatile signed __int32 *v59; // [rsp+88h] [rbp-B0h]
  CLFS_LSN v60; // [rsp+90h] [rbp-A8h] BYREF
  PIO_APC_ROUTINE v61; // [rsp+98h] [rbp-A0h]
  char *v62; // [rsp+A0h] [rbp-98h]
  __int64 *v63; // [rsp+A8h] [rbp-90h]
  PVOID v64[11]; // [rsp+B0h] [rbp-88h] BYREF

  v63 = &v49;
  v56 = 1;
  v57[0] = 0;
  if ( a6->Length <= 0x1FEu )
  {
    v15 = (unsigned __int8 *)&v56;
    if ( a10 )
    {
      v15 = a10;
    }
    v62 = (char *)v15;
    memset(v64, 0, sizeof(v64));
    if ( (*(_DWORD *)(a1 + 428) & 2) != 0
      || (v37 = *(_QWORD *)(a11 + 176),
          v54 = 0LL,
          v53 = a11,
          v52 = *(_QWORD *)(v37 + 48),
          LODWORD(v51) = 0,
          LODWORD(v50) = 2,
          (v58 = TxfOpenFileProcessing(a1, a4, 0LL, a3, v50, v51, v52, a11, 0LL)) == 0) )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(a4 + 96) + 24LL) & 0x40000) != 0 && (*(_DWORD *)(a4 + 176) & 0x4A00) != 0 )
      {
        v23 = -1073740646;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000049A, 0xA3C28u);
        }
        v58 = -1073740646;
        goto LABEL_93;
      }
      Scb = NtfsCreateScb(a1, a4, a7, a6, 0, 0LL, v57);
      *(_QWORD *)(a11 + 104) = Scb;
      if ( (*((_DWORD *)Scb + 50) & 0x228) != 0 )
      {
        _InterlockedAnd((volatile signed __int32 *)Scb + 50, 0xFFFFFDD7);
      }
      v17 = 1;
      if ( (*(_DWORD *)(a4 + 176) & 0x4000) == 0 )
      {
LABEL_9:
        v55 = 0;
        UserApcRoutine = a2->Overlay.AsynchronousParameters.UserApcRoutine;
        v61 = UserApcRoutine;
        v19 = *(_QWORD *)(a11 + 224);
        if ( v19 )
        {
          v31 = *(_WORD *)(v19 + 2);
          if ( ((unsigned __int8)v31 & (unsigned __int8)v17) != 0
            || (v31 & 0x40) != 0
            && (*(_DWORD *)(v19 + 56) & 0x200) != 0
            && (*(_WORD *)(*(_QWORD *)(a11 + 176) + 24LL) & 0x200) != 0 )
          {
            v32 = v55;
            if ( (*(_DWORD *)(*(_QWORD *)(a4 + 96) + 24LL) & 0x40000) == 0 )
            {
              v32 = v17;
            }
            v55 = v32;
          }
          if ( (v31 & 4) != 0 )
          {
            if ( *(_QWORD *)(v19 + 16) > (__int64)UserApcRoutine )
            {
              UserApcRoutine = *(PIO_APC_ROUTINE *)(v19 + 16);
            }
            v61 = UserApcRoutine;
          }
        }
        if ( v55 )
        {
          v20 = 0x8000;
        }
        else
        {
          v20 = 0;
        }
        v21 = a11 + 176;
        NtfsCreateAttribute(
          a1,
          *(_QWORD *)(a11 + 176),
          a4,
          *(_QWORD *)(a11 + 104),
          a3,
          (__int64)UserApcRoutine,
          v15,
          0,
          v20,
          0LL);
        v22 = *(_QWORD *)(a11 + 224);
        if ( !v22 )
        {
          goto LABEL_13;
        }
        if ( (*(_BYTE *)(v22 + 2) & 1) != 0 && v55 )
        {
          *(_WORD *)(v22 + 4) |= 1u;
          v21 = a11 + 176;
        }
        v25 = *(_QWORD *)(a11 + 224);
        v26 = *(_WORD *)(v25 + 2);
        if ( (v26 & 4) == 0 )
        {
          goto LABEL_13;
        }
        v27 = *(_QWORD *)(a11 + 104);
        v28 = *(_QWORD *)(v25 + 16);
        if ( *(_QWORD *)(v27 + 24) < v28 )
        {
          if ( (v26 & 0x100) == 0 )
          {
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000049B, 0xA3CB6u);
            }
            NtfsRaiseStatusInternal(a1, 0xC000049B, 0LL, 0LL, 670902LL);
          }
          goto LABEL_13;
        }
        if ( v28 <= 0 )
        {
LABEL_31:
          *(_WORD *)(*(_QWORD *)(a11 + 224) + 4LL) |= 4u;
          v30 = *(_QWORD *)(a11 + 224);
          if ( (*(_BYTE *)(v30 + 2) & 8) != 0 )
          {
            *(_WORD *)(v30 + 4) |= 8u;
          }
          v21 = a11 + 176;
LABEL_13:
          *(_DWORD *)(a1 + 428) |= 4u;
          v23 = NtfsOpenAttribute(
                  a1,
                  *(_QWORD *)(a11 + 176),
                  *(_QWORD *)(a4 + 96),
                  a3,
                  a4,
                  a5,
                  a6,
                  a7,
                  *(_DWORD *)(a4 + 20) == 0 ? 2 : 0,
                  2,
                  a8,
                  a9 | (*(_DWORD *)(a11 + 156) >> 3) & 8u,
                  0LL,
                  (__int64 *)(a11 + 104),
                  a11,
                  (__int64 *)(a11 + 112));
          v58 = v23;
          if ( v23 >= 0 )
          {
            NtfsUpdateScbFromAttribute(a1, *(_QWORD *)(a11 + 104), 0LL);
            v24 = *(_QWORD *)(a11 + 104);
            if ( (*(_DWORD *)(v24 + 200) & 1) == 0 )
            {
              _InterlockedOr((volatile signed __int32 *)(v24 + 200), 1u);
            }
            FsRtlAcquireHeaderMutex(*(_QWORD *)(a11 + 104) + 120LL, *(_QWORD *)(a11 + 104) + 160LL);
            *(_DWORD *)(*(_QWORD *)(a11 + 104) + 512LL) |= 0x200u;
            if ( (*(_WORD *)(*(_QWORD *)(a11 + 176) + 24LL) & 0x100) != 0 )
            {
              *(_DWORD *)(*(_QWORD *)(a11 + 104) + 512LL) |= 0x100u;
              *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v21 + 48LL) + 80LL) |= 0x8000u;
            }
            FsRtlReleaseHeaderMutex(*(_QWORD *)(a11 + 104) + 120LL, *(_QWORD *)(a11 + 104) + 160LL);
            if ( *(_QWORD *)(a1 + 392) && (*(_DWORD *)(a1 + 428) & 2) == 0 )
            {
              v59 = 0LL;
              v60.Internal = 0LL;
              v60.Internal = TxfWriteAttributeLogRecord(
                               a1,
                               (_QWORD *)a4,
                               *(_DWORD *)(*(_QWORD *)(a11 + 104) + 256LL),
                               (unsigned __int16 *)(*(_QWORD *)(a11 + 104) + 264LL),
                               0LL,
                               0,
                               1,
                               1,
                               17);
              TxfUpdateTxfDataAttributeMembers(
                (_LIST_ENTRY *)a1,
                a4,
                v33,
                v34,
                v50,
                0,
                ((*(_DWORD *)(a4 + 4) >> 20) & 1) == 0,
                &v60,
                0LL,
                0LL,
                0LL,
                0LL,
                0LL);
              v35 = (volatile signed __int32 *)TxfCurrentWritableVersion(
                                                 *(_QWORD *)(*(_QWORD *)(a11 + 104) + 528LL),
                                                 0,
                                                 1);
              v59 = v35;
              if ( v35 )
              {
                _InterlockedOr(v35 + 2, 4u);
                v35 = v59;
              }
              if ( v35 )
              {
                TxfDereferenceTxfVscb(v35, 0, v36, 0);
              }
              *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a11 + 104) + 528LL) + 24LL) |= 1u;
              NtfsCleanupTransaction(a1, 0, 1);
              NtfsCheckpointCurrentTransaction(a1);
            }
            a2->IoStatus.Information = 2LL;
            v23 = v58;
          }
LABEL_93:
          if ( v64[2] )
          {
            CcUnpinData(v64[2]);
          }
          if ( v64[5] )
          {
            CcUnpinData(v64[5]);
          }
          if ( v64[9] )
          {
            CcUnpinData(v64[9]);
          }
          return (unsigned int)v23;
        }
        if ( (*(_DWORD *)(v27 + 200) & 0x20000) == 0 || *(_QWORD *)(v27 + 32) >= v28 )
        {
          goto LABEL_29;
        }
        v38 = *(_QWORD *)(v27 + 464);
        if ( v28 < v38 )
        {
          v38 = v28;
        }
        if ( v38 <= *(_QWORD *)(v27 + 40) )
        {
LABEL_29:
          *(_QWORD *)(*(_QWORD *)(a11 + 104) + 32LL) = *(_QWORD *)(*(_QWORD *)(a11 + 224) + 16LL);
          *(_DWORD *)(a11 + 196) |= 2u;
          v29 = *(_QWORD *)(a11 + 224);
          if ( (*(_BYTE *)(v29 + 2) & 8) == 0 || *(__int64 *)(v29 + 24) <= 0 )
          {
LABEL_30:
            NtfsWriteFileSizes(a1, *(_QWORD *)(a11 + 104), 0LL, 1, *v62, 0);
            goto LABEL_31;
          }
          if ( (*(_DWORD *)(*(_QWORD *)(a11 + 104) + 200LL) & 0x200) != 0 )
          {
            v29 = *(_QWORD *)(a11 + 224);
          }
          v43 = *(_QWORD *)(a11 + 104);
          v44 = *(_DWORD *)(v43 + 200);
          if ( (v44 & 0x20000) != 0 )
          {
            v45 = *(_QWORD *)(v43 + 464);
            v46 = *(_QWORD *)(v29 + 24);
            if ( v45 < v46 )
            {
              goto LABEL_80;
            }
            if ( *(_QWORD *)(v43 + 40) <= v46 )
            {
              goto LABEL_82;
            }
            if ( !*(_QWORD *)(*(_QWORD *)(v43 + 288) + 16LL) || v46 == 0x7FFFFFFFFFFFFFFFLL )
            {
LABEL_80:
              v47 = *(_QWORD *)(*(_QWORD *)(a11 + 224) + 24LL);
            }
            else
            {
              if ( (__int64)((v46 + 4095) & 0xFFFFFFFFFFFFF000uLL) >= v45 )
              {
                goto LABEL_82;
              }
              v47 = (*(_QWORD *)(*(_QWORD *)(a11 + 224) + 24LL) + 4095LL) & 0xFFFFFFFFFFFFF000uLL;
            }
            *(_QWORD *)(*(_QWORD *)(a11 + 104) + 464LL) = v47;
          }
LABEL_82:
          *(_QWORD *)(*(_QWORD *)(a11 + 104) + 40LL) = *(_QWORD *)(*(_QWORD *)(a11 + 224) + 24LL);
          if ( !v55 )
          {
            *(_DWORD *)(a11 + 196) |= 1u;
          }
          goto LABEL_30;
        }
        v39 = *(_QWORD *)(a11 + 104);
        v40 = *(_DWORD *)(v39 + 200);
        if ( (v40 & 0x20000) != 0 )
        {
          v41 = *(_QWORD *)(v39 + 464);
          if ( v41 < v38 )
          {
LABEL_68:
            *(_QWORD *)(*(_QWORD *)(a11 + 104) + 464LL) = v38;
            goto LABEL_69;
          }
          if ( *(_QWORD *)(v39 + 40) > v38 )
          {
            if ( *(_QWORD *)(*(_QWORD *)(v39 + 288) + 16LL) )
            {
              if ( v38 == 0x7FFFFFFFFFFFFFFFLL )
              {
                *(_QWORD *)(*(_QWORD *)(a11 + 104) + 464LL) = 0x7FFFFFFFFFFFFFFFLL;
              }
              else
              {
                v42 = (v38 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                if ( v42 < v41 )
                {
                  *(_QWORD *)(*(_QWORD *)(a11 + 104) + 464LL) = v42;
                }
              }
              goto LABEL_69;
            }
            goto LABEL_68;
          }
        }
LABEL_69:
        *(_QWORD *)(*(_QWORD *)(a11 + 104) + 40LL) = v38;
        goto LABEL_29;
      }
    }
    else
    {
      local_unwind_0((__int64)v63, (__int64)&loc_14013F14C);
    }
    if ( (dword_140099A24 & 3) == v17 )
    {
      *(_DWORD *)(*(_QWORD *)(a11 + 176) + 16LL) |= 0x8000u;
    }
    goto LABEL_9;
  }
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000033, 0xA3BF1u);
  }
  return 3221225523LL;
}
