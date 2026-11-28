/*
 * XREFs of TxfDeleteLinks @ 0x1401ED2D0
 * Callers:
 *     TxfRollforwardRedo @ 0x140262924 (TxfRollforwardRedo.c)
 *     TxfShutdownRm @ 0x140274368 (TxfShutdownRm.c)
 *     TxfDelayedRmWorkItem @ 0x140282D7C (TxfDelayedRmWorkItem.c)
 * Callees:
 *     NtfsUpdateIrpContextWithTopLevel @ 0x140003260 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsSetIrpContextVcb @ 0x140003300 (NtfsSetIrpContextVcb.c)
 *     NtfsInitializeIrpContextInternal @ 0x140004320 (NtfsInitializeIrpContextInternal.c)
 *     NtfsInitializeTopLevelIrp @ 0x140004CF0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsCleanupIrpContext @ 0x140008F10 (NtfsCleanupIrpContext.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsProcessException @ 0x14000DA60 (NtfsProcessException.c)
 *     NtfsPurgeFileRecordCache @ 0x140014260 (NtfsPurgeFileRecordCache.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsExceptionFilter @ 0x14002AF58 (NtfsExceptionFilter.c)
 *     TxfQueueDelayedRmWorkItem @ 0x140043048 (TxfQueueDelayedRmWorkItem.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     TxfDereferenceTxfFcb @ 0x1401EC0B8 (TxfDereferenceTxfFcb.c)
 *     TxfIoCreateFile @ 0x1401EDCB8 (TxfIoCreateFile.c)
 *     TxfConvertTxfFileIdToMungedName @ 0x1401EDFD0 (TxfConvertTxfFileIdToMungedName.c)
 */

char __fastcall TxfDeleteLinks(__int64 a1, unsigned int a2, char a3, char a4)
{
  unsigned int v7; // r13d
  void *v8; // rax
  __int64 *v9; // rdi
  char v10; // r12
  char v11; // r15
  int v12; // r13d
  _QWORD *v13; // r14
  _QWORD *v14; // r13
  __int16 v15; // cx
  __int64 v16; // r9
  __int64 v17; // rax
  int v18; // edx
  __int64 v19; // r13
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 i; // rcx
  __int64 v23; // rax
  _QWORD *v24; // rcx
  PVOID **v25; // rcx
  _QWORD *v26; // rdx
  PVOID **v27; // rax
  PVOID *v28; // r8
  PVOID ***v29; // rdx
  PVOID ***v30; // rdx
  __int64 v31; // rcx
  _QWORD *v32; // rcx
  PVOID **v33; // rax
  unsigned __int64 v34; // rax
  __int64 v35; // rcx
  int v36; // ecx
  int v37; // ebx
  unsigned __int64 v38; // rax
  __int64 v39; // rcx
  unsigned __int64 v40; // rax
  __int64 v41; // rcx
  int v42; // ecx
  __int64 v43; // rdx
  __int64 v44; // rcx
  _QWORD *v45; // r14
  PVOID v46; // rax
  ULONG_PTR v48; // rax
  char v49; // [rsp+41h] [rbp-397h]
  char v50; // [rsp+42h] [rbp-396h]
  char v51; // [rsp+43h] [rbp-395h]
  char v52; // [rsp+44h] [rbp-394h]
  PVOID Entry[2]; // [rsp+48h] [rbp-390h] BYREF
  char v54; // [rsp+58h] [rbp-380h]
  char FileInformation[3]; // [rsp+59h] [rbp-37Fh] BYREF
  int v56; // [rsp+5Ch] [rbp-37Ch]
  int v57; // [rsp+60h] [rbp-378h]
  HANDLE Handle; // [rsp+68h] [rbp-370h]
  __int64 v59[2]; // [rsp+70h] [rbp-368h] BYREF
  __int64 *v60; // [rsp+80h] [rbp-358h]
  int v61; // [rsp+88h] [rbp-350h]
  PFILE_OBJECT FileObject; // [rsp+90h] [rbp-348h]
  __int64 v63; // [rsp+98h] [rbp-340h]
  __int128 v64; // [rsp+A0h] [rbp-338h] BYREF
  _QWORD *v65; // [rsp+B0h] [rbp-328h]
  _QWORD *v66; // [rsp+B8h] [rbp-320h]
  _OWORD v67[2]; // [rsp+C0h] [rbp-318h] BYREF
  __int64 v68; // [rsp+E0h] [rbp-2F8h]
  __int64 v69[82]; // [rsp+F0h] [rbp-2E8h] BYREF
  _BYTE v70[32]; // [rsp+380h] [rbp-58h] BYREF

  v54 = a3;
  v63 = a1;
  FileInformation[0] = 0;
  Handle = 0LL;
  v7 = 0;
  v56 = 0;
  memset(v67, 0, sizeof(v67));
  v68 = 0LL;
  v8 = memset(v69, 0, 0x288uLL);
  v9 = 0LL;
  v60 = 0LL;
  *(_OWORD *)Entry = 0LL;
  v49 = 0;
  FileObject = 0LL;
  v50 = 0;
  v10 = 0;
  v51 = 0;
  LOBYTE(v8) = 1;
  v57 = (int)v8;
  v52 = 1;
  if ( !a3 )
  {
    FileInformation[0] = 1;
    v9 = v69;
    v60 = v69;
    v59[0] = (__int64)v69;
    if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL, 1, 0, v59) )
      *(_WORD *)(v59[0] + 2) = 648;
    NtfsSetIrpContextVcb((__int64)v69, *(_QWORD *)(a1 + 16));
    v48 = NtfsInitializeTopLevelIrp((__int64)v67, 3, v69[12]);
    NtfsUpdateIrpContextWithTopLevel((__int64)v69, v48);
    HIDWORD(v69[1]) |= 0x10001u;
    HIDWORD(v69[53]) |= 0x880008u;
  }
  Entry[1] = Entry;
  Entry[0] = Entry;
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 24) + 208LL));
  v11 = 1;
  if ( a4 && (*(_DWORD *)(a1 + 136) & 0x2000) != 0
    || !*(_QWORD *)(a1 + 288) && !v54
    || (v25 = (PVOID **)(a1 + 104), v26 = *(_QWORD **)(a1 + 104), v26 == (_QWORD *)(a1 + 104)) )
  {
    v50 = 1;
  }
  else
  {
    ++*(_WORD *)(a1 + 120);
    v49 = 1;
    if ( a2 )
    {
      while ( v7 < a2 )
      {
        v27 = (PVOID **)*v25;
        if ( *v25 == (PVOID *)v25 )
          break;
        v28 = *v27;
        v29 = (PVOID ***)v27[1];
        if ( (*v27)[1] != v27 )
          goto LABEL_40;
        if ( *v29 != v27 )
          goto LABEL_40;
        *v29 = (PVOID **)v28;
        v28[1] = v29;
        v30 = (PVOID ***)Entry[1];
        if ( *(PVOID **)Entry[1] != Entry )
          goto LABEL_40;
        *v27 = Entry;
        v27[1] = (PVOID *)v30;
        *v30 = v27;
        Entry[1] = v27;
        v56 = ++v7;
      }
      v12 = (unsigned __int8)v57;
      if ( *v25 != (PVOID *)v25 )
        v12 = 0;
      v57 = v12;
      v52 = v12;
    }
    else
    {
      if ( (PVOID **)v26[1] != v25
        || (Entry[0] = v26,
            Entry[1] = (PVOID)(a1 + 104),
            v26[1] = Entry,
            *v25 = Entry,
            v33 = *(PVOID ***)(a1 + 112),
            Entry[1] != v25)
        || *v33 != (PVOID *)v25 )
      {
LABEL_40:
        __fastfail(3u);
      }
      *v33 = Entry;
      Entry[1] = v33;
      *(_QWORD *)(a1 + 112) = a1 + 104;
      *v25 = (PVOID *)v25;
      v50 = 1;
    }
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 24) + 208LL));
    v11 = 0;
    while ( 1 )
    {
      v13 = Entry[0];
      if ( Entry[0] == Entry )
        break;
      v65 = Entry[0];
      v14 = Entry[0];
      v66 = Entry[0];
      if ( !v54 )
      {
        v15 = (unsigned __int8)TxfConvertTxfFileIdToMungedName((char *)Entry[0] + 24, v70);
        WORD1(v59[0]) = 2 * v15;
        LOWORD(v59[0]) = 2 * v15;
        v59[1] = (__int64)v70;
        v64 = 0LL;
        v16 = 0x200000LL;
        v61 = 0x200000;
        Handle = 0LL;
        if ( (*((_DWORD *)v9 + 107) & 0x80008) != 0 )
          v16 = 2097168LL;
        v61 = v16;
        WORD1(v64) = 2 * v15;
        LOWORD(v64) = 2 * v15;
        *((_QWORD *)&v64 + 1) = v70;
        LODWORD(v17) = TxfIoCreateFile(v9, &v64, *(_QWORD *)(a1 + 72), v16);
        v18 = v17;
        LODWORD(v59[0]) = v17;
        if ( (*((_DWORD *)v9 + 107) & 0x800000) == 0 )
        {
          if ( NtfsStatusDebugFlags )
            v17 = NtfsStatusTraceAndDebugInternal(0LL, 0xC0190005, 0x28221Du);
          v18 = -1072103419;
          LODWORD(v59[0]) = -1072103419;
          v13 = v65;
          v11 = 0;
          v10 = v51;
          LOBYTE(v17) = v52;
          v57 = v17;
        }
        if ( v18 < 0 )
        {
          if ( v18 != -1073741766 && v18 != -1073741772 )
          {
            if ( v18 != -1072037841
              && v18 != -1072037845
              && v18 != -1073741202
              && v18 != -1073741435
              && v18 != -1073741496
              && v18 != -1073741632 )
            {
              v34 = (unsigned int)(v18 + 1073741697);
              if ( (unsigned int)v34 > 0x24 || (v35 = 0x1448000001LL, !_bittest64(&v35, v34)) )
              {
                if ( (unsigned int)(v18 + 1073741811) > 0x15 || (v36 = 2098243, !_bittest(&v36, v18 + 1073741811)) )
                {
                  if ( v18 != -2147483626 )
                  {
                    v37 = v59[0];
                    if ( NtfsStatusDebugFlags
                      && LODWORD(v59[0]) < 0xFFFFFFED
                      && LODWORD(v59[0]) != -1073741802
                      && LODWORD(v59[0]) != -1073741807
                      && (unsigned int)(LODWORD(v59[0]) + 2147483643) > 1
                      && LODWORD(v59[0]) != -1073741608 )
                    {
                      NtfsStatusTraceAndDebugInternal((__int64)v9, v59[0], 0x282242u);
                    }
                    NtfsRaiseStatusInternal((__int64)v9, v37, 0, 0, 2630210LL);
                  }
                }
              }
            }
            if ( v18 == -1073741801
              || (v38 = (unsigned int)(v18 + 1073741697), (unsigned int)v38 <= 0x22)
              && (v39 = 0x408000001LL, _bittest64(&v39, v38)) )
            {
              ++*((_DWORD *)TxfData + 3);
            }
            if ( v18 == -1072037845
              || v18 == -1073741202
              || v18 == -1073741435
              || v18 == -1073741496
              || (v40 = (unsigned int)(v18 + 1073741667), (unsigned int)v40 <= 0x23)
              && (v41 = 0x800000041LL, _bittest64(&v41, v40))
              || (unsigned int)(v18 + 1073741811) <= 0x15 && (v42 = 2097219, _bittest(&v42, v18 + 1073741811))
              || v18 == -2147483626
              || v18 == -1072037841 )
            {
              ++*((_DWORD *)TxfData + 4);
            }
            v50 = 0;
            break;
          }
        }
        else
        {
          v19 = *(_QWORD *)(*((_QWORD *)FileObject + 3) + 184LL);
          v10 = 0;
          v51 = 0;
          v20 = *(_QWORD *)(v19 + 328);
          if ( v20 )
          {
            ExAcquireResourceSharedLite(*(PERESOURCE *)(v20 + 136), 1u);
            v21 = *(_QWORD *)(v19 + 328);
            for ( i = *(_QWORD *)(v21 + 32); i; i = *(_QWORD *)(i + 72) )
            {
              if ( *(_DWORD *)(i + 32) || *(_QWORD *)(i + 112) )
              {
                v10 = 1;
                v51 = 1;
                break;
              }
            }
            ExReleaseResourceLite(*(PERESOURCE *)(v21 + 136));
          }
          if ( v10 )
          {
            --v56;
            v31 = *(_QWORD *)Entry[0];
            if ( *((PVOID **)Entry[0] + 1) != Entry )
              goto LABEL_40;
            if ( *(PVOID *)(v31 + 8) != Entry[0] )
              goto LABEL_40;
            Entry[0] = *(PVOID *)Entry[0];
            *(_QWORD *)(v31 + 8) = Entry;
            ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 24) + 208LL));
            v32 = *(_QWORD **)(a1 + 112);
            if ( *v32 != a1 + 104 )
              goto LABEL_40;
            *v13 = a1 + 104;
            v13[1] = v32;
            *v32 = v13;
            *(_QWORD *)(a1 + 112) = v13;
            ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 24) + 208LL));
          }
          else
          {
            NtfsPurgeFileRecordCache((__int64)v9);
            *((_DWORD *)v9 + 1) |= 0x200u;
            IoSetInformation(FileObject, FileDispositionInformation, 1u, FileInformation);
            *((_DWORD *)v9 + 1) &= ~0x200u;
          }
          NtfsPurgeFileRecordCache((__int64)v9);
          *((_DWORD *)v9 + 1) |= 0x200u;
          ZwClose(Handle);
          Handle = 0LL;
          *((_DWORD *)v9 + 1) &= ~0x200u;
          v14 = v66;
        }
      }
      if ( !v10 )
      {
        v23 = *(_QWORD *)Entry[0];
        if ( *((PVOID **)Entry[0] + 1) != Entry || *(PVOID *)(v23 + 8) != Entry[0] )
          goto LABEL_40;
        Entry[0] = *(PVOID *)Entry[0];
        *(_QWORD *)(v23 + 8) = Entry;
        v24 = (_QWORD *)v14[4];
        if ( v24 )
          TxfDereferenceTxfFcb(v24, 0);
        ExFreeToLookasideListEx(&TxfDeletedLinkLookasideList, v14);
      }
    }
    v7 = v56;
  }
  if ( Entry[0] != Entry )
  {
    if ( !v11 )
    {
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 24) + 208LL));
      v11 = 1;
    }
    v43 = a1 + 104;
    v44 = *(_QWORD *)(a1 + 104);
    if ( v44 != a1 + 104 )
    {
      *(_QWORD *)Entry[1] = v44;
      *(PVOID *)(*(_QWORD *)v43 + 8LL) = Entry[1];
      **(_QWORD **)(a1 + 112) = Entry;
      Entry[1] = *(PVOID *)(a1 + 112);
      *(_QWORD *)(a1 + 112) = a1 + 104;
      *(_QWORD *)v43 = v43;
    }
    v45 = Entry[0];
    if ( *((PVOID **)Entry[0] + 1) != Entry
      || (*(PVOID *)v43 = Entry[0],
          *(_QWORD *)(a1 + 112) = Entry,
          v45[1] = v43,
          Entry[0] = (PVOID)(a1 + 104),
          v46 = Entry[1],
          *(PVOID **)(a1 + 112) != Entry)
      || *(PVOID **)Entry[1] != Entry )
    {
      __fastfail(3u);
    }
    *(_QWORD *)Entry[1] = v43;
    *(_QWORD *)(a1 + 112) = v46;
    Entry[1] = Entry;
    Entry[0] = Entry;
  }
  if ( !(_BYTE)v57 && v7 >= a2 >> 1 )
    TxfQueueDelayedRmWorkItem(a1);
  if ( v49 )
  {
    if ( !v11 )
    {
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 24) + 208LL));
      v11 = 1;
    }
    if ( !v9 || (*((_DWORD *)v9 + 107) & 0x800000) != 0 )
      --*(_WORD *)(a1 + 120);
    if ( !*(_WORD *)(a1 + 120) && (*(_DWORD *)(a1 + 136) & 0x2000) != 0 )
      KeSetEvent(*(PRKEVENT *)(a1 + 24), 0, 0);
  }
  if ( v11 )
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 24) + 208LL));
  if ( Handle )
  {
    NtfsPurgeFileRecordCache((__int64)v9);
    *((_DWORD *)v9 + 1) |= 0x200u;
    ZwClose(Handle);
    Handle = 0LL;
    *((_DWORD *)v9 + 1) &= ~0x200u;
  }
  if ( v9 )
  {
    *((_DWORD *)v9 + 3) &= ~0x10000u;
    NtfsCleanupIrpContext((__int64)v9, 0);
  }
  return v50;
}
