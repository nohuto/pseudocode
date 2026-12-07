/*
 * XREFs of MiWriteComplete
 * Callers:
 *     MiGatherMappedPages
 *     MiGatherPagefilePages
 *     MiStoreWriteModifiedCompleteApc
 * Callees:
 *     CcNotifyOfMappedWriteComplete
 *     ExAcquireSpinLockExclusive
 *     ExFreePoolWithTag
 *     FsRtlReleaseFileForModWrite
 *     KeBugCheckEx
 *     KeSetEvent
 *     MI_PAGEFILE_WRITE
 *     MiClearPageFileReservation
 *     MiDecrementModifiedWriteCount
 *     MiFreeModWriterEntry
 *     MiIsRetryIoStatus
 *     MiLockPageInline
 *     MiLockPartitionMappedWriter
 *     MiMakePagefileWriterEntryAvailable
 *     MiNotifyUserOfLostData
 *     MiReleaseControlAreaWaiters
 *     MiReleasePageFileInfo
 *     MiReleaseSpinLockExclusive
 *     MiReleaseWriteInProgressCharges
 *     MiRetardMdl
 *     MiReturnResident
 *     MiSetDeleteOnClose
 *     MiSetStoreVirtualPagefileValue
 *     MiStoreCheckCompleteWriteBatch
 *     MiStoreDecrementOutstandingWrites
 *     MiStoreModifiedWriteCompletePfn
 *     MiTransferSoftwarePte
 *     MiUnlockPage
 *     MiUnlockPartitionMappedWriter
 *     MiWriteCompletePfn
 *     MmIsWriteErrorFatal
 *     MmUnmapLockedPages
 *     ObFastDereferenceObjectDeferDelete
 */

LONG __fastcall MiWriteComplete(_QWORD *P, int *a2, int a3)
{
  struct _MDL *v3; // rsi
  int v4; // edi
  __int64 v7; // r14
  unsigned __int8 v8; // cf
  ULONG_PTR v9; // r13
  int v10; // eax
  __int64 v11; // rdx
  int v12; // ebx
  unsigned __int64 v13; // r12
  _KEVENT *v14; // r9
  int v15; // ecx
  __int64 v16; // r12
  char v17; // cl
  int v18; // eax
  __int64 v19; // r10
  __int64 v20; // rdx
  unsigned __int64 v21; // rsi
  _QWORD *v22; // r13
  unsigned int v23; // r12d
  int v24; // eax
  unsigned __int64 v25; // rsi
  int v26; // eax
  int v27; // eax
  __int64 *v28; // rax
  _QWORD *v29; // rcx
  unsigned __int8 *v30; // rbx
  LONG result; // eax
  int v32; // ecx
  int v33; // r12d
  BOOL v34; // eax
  unsigned __int64 v35; // rax
  BOOL v36; // eax
  unsigned __int64 v37; // rdx
  ULONG_PTR v38; // rax
  struct _KTHREAD *CurrentThread; // rbx
  _QWORD *v40; // rcx
  KIRQL v41; // al
  unsigned __int8 v42; // cl
  unsigned __int8 v43; // dl
  KIRQL v44; // al
  unsigned __int8 v45; // cl
  BOOL IsRetryIoStatus; // eax
  bool v47; // zf
  __int64 v48; // [rsp+30h] [rbp-39h]
  unsigned __int64 v49; // [rsp+38h] [rbp-31h] BYREF
  __int64 v50; // [rsp+40h] [rbp-29h]
  PRKEVENT Event; // [rsp+48h] [rbp-21h]
  unsigned __int64 v52; // [rsp+50h] [rbp-19h]
  int v53; // [rsp+58h] [rbp-11h]
  unsigned __int64 v54; // [rsp+60h] [rbp-9h]
  _KEVENT *v55; // [rsp+68h] [rbp-1h]
  __int64 v56; // [rsp+70h] [rbp+7h]
  unsigned __int8 v57; // [rsp+D0h] [rbp+67h]
  ULONG_PTR v58; // [rsp+D0h] [rbp+67h]
  int v59; // [rsp+D8h] [rbp+6Fh] BYREF
  int v60; // [rsp+E0h] [rbp+77h]
  signed int v61; // [rsp+E8h] [rbp+7Fh]

  v60 = a3;
  v3 = (struct _MDL *)P[12];
  v4 = 0;
  v59 = 0;
  v7 = P[7];
  v8 = _bittest16(&v3->MdlFlags, 9u);
  v61 = *((_DWORD *)P + 11);
  if ( v8 )
  {
    MiRetardMdl((__int64)v3);
  }
  if ( (v3->MdlFlags & 1) != 0 )
  {
    MmUnmapLockedPages(v3->MappedSystemVa, v3);
  }
  v9 = *a2;
  v10 = *((_DWORD *)P + 10);
  v53 = v9;
  if ( (v10 & 0x20) != 0 )
  {
    v50 = P[8];
    MI_PAGEFILE_WRITE(
      (__int64)P,
      *(_QWORD *)&SharedUserData.InterruptTime.LowPart - SharedUserData.InterruptTimeBias,
      5,
      0,
      v9);
    v12 = v59;
    v13 = (unsigned int)v14;
    v48 = (__int64)v14;
    v11 = 0LL;
  }
  else
  {
    v11 = P[9];
    v12 = 128;
    v13 = P[10];
    v14 = 0LL;
    v48 = v11;
    v59 = 128;
    v50 = 0LL;
  }
  v52 = (unsigned __int64)&v3[1];
  v15 = (int)v14;
  LOBYTE(v15) = (v61 & 0xFFF) != 0;
  v54 = (unsigned __int64)&v3[1] + 8 * v15 + 8 * (v61 >> 12);
  if ( v13 )
  {
    v38 = P[8];
    v58 = v38;
    if ( (v13 & 1) != 0 )
    {
      v13 &= ~1uLL;
    }
    else
    {
      CcNotifyOfMappedWriteComplete(*(_QWORD *)(v38 + 40), P[11], v61, v9);
      v38 = v58;
    }
    FsRtlReleaseFileForModWrite((PFILE_OBJECT)v38, (_ERESOURCE *)v13);
    v16 = v48;
    ObFastDereferenceObjectDeferDelete((signed __int64 *)(v48 + 64), v58, 1666411853LL);
    v14 = 0LL;
    if ( (v9 & 0x80000000) == 0LL )
    {
      goto LABEL_77;
    }
    v11 = v48;
  }
  else if ( (v9 & 0x80000000) == 0LL )
  {
    goto LABEL_9;
  }
  v32 = (int)v14;
  v33 = (*((_DWORD *)P + 10) >> 1) & 1;
  LOBYTE(v32) = v11 != 0;
  v34 = MmIsWriteErrorFatal(v32, v33, v9);
  v14 = 0LL;
  if ( v34 )
  {
    if ( !v48 )
    {
      KeBugCheckEx(0x7Au, 0x20uLL, v9, (ULONG_PTR)v3, 0LL);
    }
    if ( (*(_DWORD *)(v48 + 56) & 0x10) == 0 )
    {
      IsRetryIoStatus = MiIsRetryIoStatus(v9, v61);
      v14 = 0LL;
      if ( IsRetryIoStatus && v33 && v54 > (unsigned __int64)&v3[1].Size )
      {
        v12 |= 1u;
        v59 = v12;
      }
      else
      {
        v4 = 1;
      }
    }
    goto LABEL_53;
  }
  v16 = v48;
  v12 |= 1u;
  v59 = v12;
  if ( !v48 )
  {
    *(_DWORD *)(v7 + 724) = v9;
LABEL_77:
    Event = 0LL;
    goto LABEL_11;
  }
LABEL_53:
  *(_DWORD *)(v7 + 728) = v9;
LABEL_9:
  v16 = v48;
  Event = v14;
  if ( v4 )
  {
    MiSetDeleteOnClose(v48, 1);
    v14 = 0LL;
  }
LABEL_11:
  v17 = v4;
  v18 = *((_DWORD *)P + 10);
  v19 = v50;
  v20 = P[11] >> 12;
  v56 = v20;
  v49 = (unsigned __int64)v14;
  v55 = v14;
  if ( (v18 & 0x20) != 0 )
  {
    LOBYTE(v4) = v4 | 2;
    v55 = (_KEVENT *)&v49;
    if ( (*(_WORD *)(v50 + 172) & 0x800) == 0 )
    {
      LOBYTE(v4) = v17;
    }
  }
  v21 = (unsigned __int64)v14;
  if ( v52 < v54 )
  {
    v22 = (_QWORD *)v52;
    v23 = (unsigned int)v14;
    while ( 1 )
    {
      v24 = *((_DWORD *)P + 10);
      if ( (v24 & 0x20) != 0 )
      {
        if ( (v24 & 0x40) != 0 )
        {
          v49 = *(_QWORD *)(P[9] + 8LL * v23 + 96);
          MiClearPageFileReservation((__int64 *)&v49);
        }
        else
        {
          if ( (*(_BYTE *)(v19 + 172) & 0x40) != 0 )
          {
            v35 = MiSetStoreVirtualPagefileValue(v7, CLFS_LSN_NULL_EXT, 4u);
          }
          else
          {
            v35 = MiTransferSoftwarePte(CLFS_LSN_NULL_EXT, v19, (unsigned int)v20 + v23, 1);
          }
          v49 = v35;
        }
      }
      if ( *v22 == qword_140E374F8 )
      {
        if ( (P[5] & 0x40) == 0 )
        {
          v21 = v49;
        }
        goto LABEL_26;
      }
      v52 = 48LL * *v22 - 0x220000000000LL;
      v25 = v52;
      v57 = MiLockPageInline(v52);
      if ( (v12 & 1) == 0 && (v12 & 0x80u) == 0 )
      {
        if ( (*(_BYTE *)(v25 + 34) & 0x10) != 0 )
        {
          v12 |= 2u;
        }
        else
        {
          v12 &= ~2u;
        }
      }
      v26 = *((_DWORD *)P + 10);
      v12 &= 0xFFFFFFF3;
      v59 = v12;
      if ( (v26 & 0x40) != 0 )
      {
        MiStoreModifiedWriteCompletePfn(v25, &v59);
      }
      else
      {
        if ( (v4 & 2) == 0 || (v12 & 2) != 0 || (v12 & 1) != 0 )
        {
          goto LABEL_25;
        }
        if ( (*(_QWORD *)(v25 + 24) & 0x4000000000000000LL) == 0 )
        {
          v12 = v59 | 8;
          v59 |= 8u;
          goto LABEL_25;
        }
      }
      v12 = v59;
LABEL_25:
      v21 = MiWriteCompletePfn(v25, v12, (__int64 *)&v55->Header.Lock);
      MiUnlockPage(v52, v57);
LABEL_26:
      if ( v21 )
      {
        MiReleasePageFileInfo(v7, v21, 0);
        v21 = 0LL;
      }
      LODWORD(v20) = v56;
      ++v22;
      v19 = v50;
      ++v23;
      if ( (unsigned __int64)v22 >= v54 )
      {
        LODWORD(v9) = v53;
        v16 = v48;
        break;
      }
    }
  }
  if ( *((_DWORD *)P + 12) )
  {
    v37 = *((unsigned int *)P + 12);
    if ( (P[5] & 0x20) != 0 )
    {
      MiReturnResident(v7, v37);
    }
    else
    {
      MiReleaseWriteInProgressCharges(v7, v37, 1);
    }
  }
  v27 = *((_DWORD *)P + 10);
  if ( (v27 & 0x20) != 0 )
  {
    if ( (v27 & 0x1Cu) < 8 )
    {
      --*(_DWORD *)(v7 + 740);
    }
    MiMakePagefileWriterEntryAvailable(P);
    if ( *(_BYTE *)(v7 + 721) )
    {
      Event = (PRKEVENT)(v7 + 968);
    }
    if ( (P[5] & 0x40) != 0 )
    {
      MiStoreDecrementOutstandingWrites(v7);
      if ( !*(_BYTE *)(v7 + 722) )
      {
        MiStoreCheckCompleteWriteBatch(v7);
      }
    }
  }
  else
  {
    if ( (v4 & 1) != 0 )
    {
      MiNotifyUserOfLostData(v16, v9);
    }
    v28 = MiDecrementModifiedWriteCount(v16, 0LL);
    if ( v28 )
    {
      MiReleaseControlAreaWaiters(v28);
    }
    _InterlockedDecrement((volatile signed __int32 *)(v7 + 672));
    v29 = (_QWORD *)P[12];
    if ( v29 != P + 13 )
    {
      ExFreePoolWithTag(v29, 0);
    }
    if ( (P[5] & 1) != 0 )
    {
      CurrentThread = KeGetCurrentThread();
      MiLockPartitionMappedWriter(v7, (__int64)CurrentThread);
      v40 = *(_QWORD **)(v7 + 688);
      if ( *v40 != v7 + 680 )
      {
        __fastfail(3u);
      }
      *P = v7 + 680;
      P[1] = v40;
      *v40 = P;
      *(_QWORD *)(v7 + 688) = P;
      if ( *(_BYTE *)(v7 + 720) )
      {
        *(_BYTE *)(v7 + 720) = 0;
        KeSetEvent((PRKEVENT)(v7 + 696), 0, 0);
      }
      MiUnlockPartitionMappedWriter(v7, (__int64)CurrentThread);
    }
    else
    {
      *P = 0LL;
      MiFreeModWriterEntry(P, 1);
    }
  }
  v30 = (unsigned __int8 *)(v7 + (-(__int64)(v50 != 0) & 0xFFFFFFFFFFFFFFFDuLL) + 1051);
  if ( (v9 & 0x80000000) != 0LL )
  {
    v36 = MiIsRetryIoStatus(v9, v61);
    if ( v60 )
    {
      if ( !v16 || (v4 & 1) != 0 || v36 )
      {
        goto LABEL_44;
      }
    }
    else if ( (_DWORD)v9 != -1073741740 )
    {
      if ( !v36 )
      {
        goto LABEL_44;
      }
      v44 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v7 + 1044));
      v45 = *v30;
      v43 = v44;
      if ( !*v30 )
      {
        *(_WORD *)v30 = 4112;
        goto LABEL_117;
      }
      if ( v45 > 1u )
      {
        *v30 = v45 >> 1;
      }
      if ( v30[2] )
      {
        goto LABEL_117;
      }
      v47 = v30[1]-- == 1;
      if ( !v47 )
      {
        goto LABEL_117;
      }
      goto LABEL_116;
    }
    *(_BYTE *)(v7 + 1080) = 1;
    goto LABEL_44;
  }
  if ( v16 )
  {
    *(_BYTE *)(v7 + 1080) = 0;
  }
  if ( *v30 )
  {
    v41 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v7 + 1044));
    v42 = *v30;
    v43 = v41;
    if ( !*v30 )
    {
      goto LABEL_117;
    }
    if ( v30[2] )
    {
      if ( v42 > 1u )
      {
        v30[2] = 0;
LABEL_111:
        *v30 = 0;
      }
LABEL_117:
      MiReleaseSpinLockExclusive((_DWORD *)(v7 + 1044), v43);
      goto LABEL_44;
    }
    v47 = v30[1]-- == 1;
    if ( !v47 )
    {
      goto LABEL_117;
    }
    if ( v42 > 1u )
    {
      goto LABEL_111;
    }
LABEL_116:
    v30[2] = 1;
    goto LABEL_117;
  }
LABEL_44:
  result = (int)Event;
  if ( Event )
  {
    return KeSetEvent(Event, 0, 0);
  }
  return result;
}
