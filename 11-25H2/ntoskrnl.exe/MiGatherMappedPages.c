/*
 * XREFs of MiGatherMappedPages
 * Callers:
 *     MiMappedPageWriter
 * Callees:
 *     CcNotifyOfMappedWrite
 *     ExAcquireSpinLockExclusive
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     FsRtlAcquireFileForModWriteEx
 *     FsRtlReleaseFileForModWrite
 *     IoAsynchronousPageWrite
 *     IoDiskIoAttributionDereference
 *     KeBugCheckEx
 *     KeDelayExecutionThread
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiBuildMappedCluster
 *     MiClearPfnImageVerified
 *     MiDereferenceControlAreaPfnList
 *     MiFlushFileOnlyMdl
 *     MiInsertPageInList
 *     MiMakeDemandZeroPte
 *     MiReferenceControlAreaFileWithTag
 *     MiReferencePageForModifiedWrite
 *     MiReleaseSpinLockExclusive
 *     MiSafeLockPage
 *     MiStartingOffset
 *     MiUnlinkPageFromListEx
 *     MiUnlockPage
 *     MiWriteComplete
 *     ObFastDereferenceObjectDeferDelete
 */

__int64 __fastcall MiGatherMappedPages(__int64 a1, unsigned int a2, __int64 a3)
{
  unsigned int v4; // ebx
  int v6; // edi
  __int64 v7; // r12
  __int64 v8; // rbx
  _QWORD *v9; // rdi
  char v10; // al
  unsigned __int8 v11; // r15
  __int64 v12; // r13
  __int64 v13; // r13
  __int64 v14; // rsi
  int v15; // eax
  __int64 v16; // r12
  unsigned __int64 v17; // r12
  ULONG_PTR v18; // rax
  bool v19; // zf
  struct _FILE_OBJECT *v20; // r15
  __int64 v21; // rax
  int v22; // eax
  struct _MDL *v23; // rax
  struct _MDL *v24; // rdi
  unsigned __int64 v25; // rax
  int v26; // edx
  __int64 v27; // rbx
  __int64 ByteCount; // rax
  _ERESOURCE **v29; // rdi
  unsigned int v30; // eax
  int v31; // edx
  int v32; // eax
  int v33; // eax
  __int64 v34; // r9
  NTSTATUS v35; // ebx
  int v36; // edi
  unsigned __int8 CurrentIrql; // bl
  _QWORD *v39; // rcx
  __int64 v40; // rcx
  unsigned __int64 v41; // rax
  int v42; // edx
  int v43; // edx
  unsigned int v44; // edx
  KIRQL v45; // al
  __int64 v46; // rbx
  LARGE_INTEGER v47; // [rsp+60h] [rbp-68h] BYREF
  struct _MDL *v48; // [rsp+68h] [rbp-60h]
  __int64 v49; // [rsp+70h] [rbp-58h] BYREF
  __int64 v50; // [rsp+78h] [rbp-50h]
  unsigned int v51; // [rsp+E8h] [rbp+20h]

  v49 = 0LL;
  v4 = a2;
  v47.QuadPart = 0LL;
  if ( a2 < 0x10 )
  {
    goto LABEL_2;
  }
  v4 = 0;
  v39 = (_QWORD *)(a1 + 5648);
  do
  {
    if ( *v39 != 0x3FFFFFFFFFLL )
    {
      goto LABEL_2;
    }
    ++v4;
    v39 += 11;
  }
  while ( v4 < 0x10 );
  if ( v4 != 16 )
  {
LABEL_2:
    v6 = 0;
    if ( *(_BYTE *)(a1 + 1051) )
    {
      v45 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 1044));
      if ( *(_BYTE *)(a1 + 1053) )
      {
        *(_BYTE *)(a1 + 1053) = 0;
        v6 = 1;
        *(_BYTE *)(a1 + 1051) = 0;
      }
      MiReleaseSpinLockExclusive((_DWORD *)(a1 + 1044), v45);
    }
    if ( *(_BYTE *)(a1 + 1080) || v6 )
    {
      KeDelayExecutionThread(0, 0, (PLARGE_INTEGER)&Mi10Milliseconds);
    }
    v7 = 88 * (v4 + 64LL);
    while ( 1 )
    {
      while ( 1 )
      {
        do
        {
          v8 = *(_QWORD *)(v7 + a1 + 16);
          if ( v8 == 0x3FFFFFFFFFLL )
          {
            return 0LL;
          }
          v9 = (_QWORD *)(48 * v8 - 0x220000000000LL);
          v10 = MiSafeLockPage(*(_QWORD *)(v7 + a1 + 16));
          v11 = v10;
        }
        while ( v10 == 17 );
        if ( v8 == *(_QWORD *)(v7 + a1 + 16) )
        {
          break;
        }
        MiUnlockPage(48 * v8 - 0x220000000000LL, v10);
      }
      v12 = v9[2];
      if ( qword_140E2DE00 && (v12 & 0x10) == 0 )
      {
        v12 &= ~qword_140E2DE00;
      }
      v13 = v12 >> 16;
      v14 = *(_QWORD *)v13;
      v15 = *(_DWORD *)(*(_QWORD *)v13 + 56LL);
      if ( (v15 & 0x20) != 0 )
      {
        MiUnlinkPageFromListEx(48 * v8 - 0x220000000000LL, 0);
        v46 = (v9[2] >> 5) & 0x1FLL;
        if ( (*(_DWORD *)(v14 + 56) & 0x800) == 0 && ((v9[2] >> 5) & 5) != 5 && ((v9[2] >> 5) & 4) == 0 )
        {
          KeBugCheckEx(0x1Au, 0x8840uLL, (ULONG_PTR)v9, 0LL, 0LL);
        }
        if ( ((v9[5] >> 60) & 7) == 3 )
        {
          MiClearPfnImageVerified((ULONG_PTR)v9, 0);
        }
        v9[2] = MiMakeDemandZeroPte(v46);
        MiDereferenceControlAreaPfnList(v14, 0LL, 1LL, 3);
        v44 = 8;
      }
      else
      {
        if ( (v15 & 8) == 0 )
        {
          ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v14 + 72));
          if ( (*(_DWORD *)(v14 + 56) & 8) == 0 )
          {
            v16 = *(_QWORD *)(v14 + 120);
            ++*(_DWORD *)(v14 + 76);
            v17 = v16 & 0xFFFFFFFFFFFFFFF8uLL;
            if ( v17 && _InterlockedIncrement64((volatile signed __int64 *)(v17 + 32)) <= 1 )
            {
              __fastfail(0xEu);
            }
            ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v14 + 72));
            MiReferencePageForModifiedWrite((ULONG_PTR)v9, 1);
            MiUnlockPage((__int64)v9, v11);
            v18 = MiReferenceControlAreaFileWithTag(v14, 0x63536D4Du, 0);
            v19 = *(_BYTE *)(a1 + 1051) == 0;
            v20 = (struct _FILE_OBJECT *)v18;
            v21 = *(_QWORD *)(v18 + 40);
            v50 = v21;
            if ( v19 )
            {
              v22 = CcNotifyOfMappedWrite(v21, v47.QuadPart, 0);
            }
            else
            {
              v22 = 0;
            }
            v23 = (struct _MDL *)MiBuildMappedCluster(v9, (char *)(a3 + 104), v22);
            *(_QWORD *)(a3 + 96) = v23;
            v24 = v23;
            *(_QWORD *)(a3 + 72) = v14;
            v48 = v23;
            v25 = MiStartingOffset(
                    v13,
                    *(_QWORD *)(48 * (__int64)v23[1].Next - 0x21FFFFFFFFF8LL) | 0x8000000000000000uLL,
                    0xFFFFFFFF);
            v26 = *(_DWORD *)(a3 + 40);
            v27 = v25;
            v47.QuadPart = v25;
            LODWORD(v25) = v24->ByteCount;
            *(_DWORD *)(a3 + 44) = v25;
            v51 = (unsigned int)v25 >> 12;
            *(_DWORD *)(a3 + 48) = ((unsigned int)v25 >> 12) - 1;
            ByteCount = v24->ByteCount;
            v29 = (_ERESOURCE **)(a3 + 80);
            *(_QWORD *)(a3 + 80) = 0LL;
            v49 = v27 + ByteCount;
            v30 = v26 & 0xFFFFFFFD;
            v31 = v26 | 2;
            if ( (v20->DeviceObject->Characteristics & 0x10) == 0 )
            {
              v31 = v30;
            }
            *(_DWORD *)(a3 + 40) = v31;
            v32 = *(_DWORD *)(v14 + 56);
            if ( (v32 & 4) != 0 )
            {
              ObFastDereferenceObjectDeferDelete((signed __int64 *)(v14 + 64), (ULONG_PTR)v20, 1666411853LL);
              v35 = STATUS_FILE_LOCK_CONFLICT;
              v36 = 1;
            }
            else if ( (v32 & 0x10) != 0 )
            {
              ObFastDereferenceObjectDeferDelete((signed __int64 *)(v14 + 64), (ULONG_PTR)v20, 1666411853LL);
              v35 = STATUS_FILE_INVALID;
              v36 = 1;
            }
            else
            {
              *(_QWORD *)(a3 + 64) = v20;
              if ( (int)FsRtlAcquireFileForModWriteEx(v20, (__int64)&v49, a3 + 80) < 0 )
              {
                v35 = STATUS_FILE_LOCK_CONFLICT;
                ObFastDereferenceObjectDeferDelete((signed __int64 *)(v14 + 64), (ULONG_PTR)v20, 1666411853LL);
                *(_QWORD *)(a3 + 64) = 0LL;
                *v29 = 0LL;
              }
              else
              {
                v33 = CcNotifyOfMappedWrite(v50, v27, v48->ByteCount);
                if ( !v33 )
                {
                  FsRtlReleaseFileForModWrite(v20, *v29);
                  ObFastDereferenceObjectDeferDelete((signed __int64 *)(v14 + 64), (ULONG_PTR)v20, 1666411853LL);
                  *(_QWORD *)(a3 + 64) = 0LL;
                  *v29 = 0LL;
                  v35 = STATUS_FILE_LOCK_CONFLICT;
                  v36 = 1;
                  goto LABEL_27;
                }
                if ( v33 == 1 )
                {
                  *v29 = (_ERESOURCE *)((unsigned __int64)*v29 | 1);
                }
                *(_QWORD *)(a3 + 88) = v27;
                v40 = *(unsigned int *)(a1 + 736);
                v41 = *(_QWORD *)(a1 + 18688);
                if ( (_DWORD)v40 )
                {
                  v42 = 2;
                  v40 = (unsigned int)(v40 - 1);
                  v34 = 4LL;
                  if ( v41 < 0x420 )
                  {
                    v42 = 4;
                  }
                  *(_DWORD *)(a1 + 736) = v41 < 0x420 ? v40 : 0;
                }
                else if ( v41 < 0x120 )
                {
                  v42 = 4;
                  *(_DWORD *)(a1 + 736) = v41 < 0xA0 ? 32 : 8;
                }
                else
                {
                  v42 = 2;
                }
                __incgsdword(0x2EB4u);
                __addgsdword(0x2EB0u, v51);
                if ( (*(_BYTE *)(v14 + 62) & 0xC) != 0 )
                {
                  MiFlushFileOnlyMdl(v40, v48, v47.QuadPart, v34, v13, a3 + 24);
                  CurrentIrql = KeGetCurrentIrql();
                  __writecr8(1uLL);
                  if ( KiIrqlFlags )
                  {
                    LOBYTE(v43) = 1;
                    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v43);
                  }
                  MiWriteComplete((_QWORD *)a3, (int *)(a3 + 24), 0);
                  if ( KiIrqlFlags )
                  {
                    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
                  }
LABEL_31:
                  __writecr8(CurrentIrql);
LABEL_32:
                  if ( v17 )
                  {
                    IoDiskIoAttributionDereference(v17);
                  }
                  return 1LL;
                }
                v35 = IoAsynchronousPageWrite(
                        v20,
                        v48,
                        &v47,
                        (LARGE_INTEGER)MiWriteComplete,
                        (void *)a3,
                        v42,
                        0,
                        0,
                        v17,
                        (struct _IO_STATUS_BLOCK *)(a3 + 24),
                        (IRP **)(a3 + 16));
                if ( (v35 & 0xC0000000) != 0xC0000000 )
                {
                  goto LABEL_32;
                }
              }
              v36 = 0;
            }
LABEL_27:
            *(_QWORD *)(a3 + 32) = 0LL;
            *(_DWORD *)(a3 + 24) = v35;
            CurrentIrql = KeGetCurrentIrql();
            __writecr8(1uLL);
            if ( KiIrqlFlags )
            {
              KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 1);
            }
            MiWriteComplete((_QWORD *)a3, (int *)(a3 + 24), v36);
            if ( KiIrqlFlags )
            {
              KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
            }
            goto LABEL_31;
          }
          ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v14 + 72));
        }
        MiUnlinkPageFromListEx((ULONG_PTR)v9, 0);
        v44 = 16;
      }
      MiInsertPageInList((ULONG_PTR)v9, v44);
      MiUnlockPage((__int64)v9, v11);
    }
  }
  return 0LL;
}
