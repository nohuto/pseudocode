/*
 * XREFs of NtfsCopyReadA
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     memset
 *     NtfsAcquirePagingShared
 *     NtfsCleanupIrpContext
 *     NtfsFastIoCheckIfPossibleInternal
 *     NtfsGetIoAtEof
 *     NtfsInitializeIrpContextInternal
 *     NtfsStatusTraceAndDebugInternal
 */

BOOLEAN __fastcall NtfsCopyReadA(
        PFILE_OBJECT FileObject,
        LARGE_INTEGER *a2,
        unsigned int a3,
        BOOLEAN a4,
        ULONG a5,
        void *a6,
        _IO_STATUS_BLOCK *a7)
{
  __int64 v8; // r12
  BOOLEAN v11; // bl
  char v12; // r15
  __int64 v13; // rbx
  char *FsContext; // rdi
  __int64 v15; // rax
  __int64 v16; // rsi
  __int64 v17; // rax
  char v18; // cl
  _DWORD *v19; // rax
  int i; // r13d
  __int64 v21; // rsi
  PLARGE_INTEGER v22; // r13
  char v23; // al
  LONGLONG v24; // rax
  _IO_STATUS_BLOCK *v25; // rax
  __int64 v26; // r8
  __int64 v27; // rdx
  __int16 v28; // r9
  __int64 v29; // rdx
  signed __int16 v30; // ax
  signed __int16 v31; // tt
  PLARGE_INTEGER v32; // rdx
  signed __int16 v33; // ax
  signed __int16 v34; // tt
  PIO_STATUS_BLOCK v36; // rax
  PIO_STATUS_BLOCK v37; // rax
  signed __int32 v38[8]; // [rsp+0h] [rbp-2E8h] BYREF
  PVOID Buffer; // [rsp+20h] [rbp-2C8h]
  PIO_STATUS_BLOCK IoStatus; // [rsp+28h] [rbp-2C0h]
  char v41; // [rsp+40h] [rbp-2A8h]
  char v42; // [rsp+41h] [rbp-2A7h] BYREF
  BOOLEAN v43; // [rsp+42h] [rbp-2A6h]
  _BYTE *v44; // [rsp+48h] [rbp-2A0h] BYREF
  PLARGE_INTEGER FileOffset; // [rsp+50h] [rbp-298h]
  PIO_STATUS_BLOCK v46; // [rsp+58h] [rbp-290h]
  PVOID v47; // [rsp+60h] [rbp-288h]
  _DWORD *FsContext2; // [rsp+68h] [rbp-280h]
  char *v49; // [rsp+70h] [rbp-278h]
  _BYTE v50[544]; // [rsp+80h] [rbp-268h] BYREF

  v43 = a4;
  v8 = a3;
  FileOffset = a2;
  v47 = a6;
  v46 = a7;
  v11 = 1;
  v41 = 1;
  v42 = 0;
  v12 = 0;
  if ( !IoGetTopLevelIrp() )
  {
    if ( !(_DWORD)v8 )
    {
      a7->Status = 0;
      a7->Information = 0LL;
      return v11;
    }
    memset(v50, 0, sizeof(v50));
    v44 = v50;
    if ( 0x7FFFFFFFFFFFFFFFLL - a2->QuadPart >= v8 )
    {
      v13 = v8 + a2->QuadPart;
      FsContext = (char *)FileObject->FsContext;
      v49 = FsContext;
      FsContext2 = FileObject->FsContext2;
      if ( (*((_DWORD *)FsContext + 128) & 0x10000000) == 0 )
      {
        KeEnterCriticalRegion();
        memset(v50, 0, sizeof(v50));
        NtfsInitializeIrpContextInternal(0LL, 1, 1, (__int64 *)&v44);
        v15 = *(_QWORD *)(*((_QWORD *)FsContext + 23) + 96LL);
        v16 = (__int64)v44;
        *((_QWORD *)v44 + 12) = v15;
        if ( v15 && (*(_DWORD *)(v15 + 24) & 0x20000) != 0 )
        {
          *(_DWORD *)(v16 + 16) |= 0x100000u;
        }
        else
        {
          *(_DWORD *)(v16 + 16) &= ~0x100000u;
        }
        if ( (*(_DWORD *)(*((_QWORD *)FsContext + 24) + 24LL) & 0x40000) != 0
          && (*(_DWORD *)(*((_QWORD *)FsContext + 23) + 4LL) & 0x100) == 0
          && (FsContext[512] & 0x20) == 0
          && ((*((_WORD *)FsContext + 230) & 0xC0FF) != 0 || (*((_DWORD *)FsContext + 50) & 8) != 0)
          && *((_DWORD *)FsContext + 64) == 128
          && !*((_DWORD *)FsContext + 112) )
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000049A, 0x3B00B8u);
          }
          v37 = v46;
          v46->Status = STATUS_NOT_SUPPORTED_ON_DAX;
          v37->Information = 0LL;
          v16 = (__int64)v44;
          goto LABEL_80;
        }
        if ( a4 )
        {
          FsRtlIncrementCcFastReadWait();
        }
        else
        {
          FsRtlIncrementCcFastReadNoWait();
        }
        if ( !*((_QWORD *)FsContext + 2) || !(unsigned __int8)NtfsAcquirePagingShared(v16, (__int64)FsContext, a4, 0LL) )
        {
          FsRtlIncrementCcFastReadResourceMiss();
LABEL_80:
          v11 = 0;
LABEL_75:
          NtfsCleanupIrpContext(v16, 0);
          KeLeaveCriticalRegion();
          return v11;
        }
        v17 = *((_QWORD *)FsContext + 66);
        if ( v17 && (*(_DWORD *)(*(_QWORD *)(v17 + 64) + 4LL) & 1) != 0
          || FileObject->SectionObjectPointer != (PSECTION_OBJECT_POINTERS)(*((_QWORD *)FsContext + 36) + 16LL) )
        {
          v11 = 0;
LABEL_72:
          if ( *(_WORD *)FsContext != 1794 )
          {
            FsContext = (char *)*((_QWORD *)FsContext + 23);
          }
          ExReleaseResourceLite(*((PERESOURCE *)FsContext + 14));
          goto LABEL_75;
        }
        if ( v13 <= *((_QWORD *)FsContext + 5) )
        {
          goto LABEL_17;
        }
        do
        {
          FsRtlAcquireHeaderMutex((__int64)(FsContext + 120), (__int64)(FsContext + 160));
          v12 = 1;
LABEL_17:
          v18 = v12;
          if ( v12 )
          {
            v21 = *((_QWORD *)FsContext + 5);
          }
          else
          {
            v19 = FsContext + 160;
            for ( i = *((_DWORD *)FsContext + 40); ; i = 1 )
            {
              if ( (i & 1) != 0 )
              {
                FsRtlAcquireHeaderMutex((__int64)(FsContext + 120), (__int64)v19);
                v18 = 1;
                v19 = FsContext + 160;
              }
              else
              {
                _InterlockedOr(v38, 0);
              }
              v21 = *((_QWORD *)FsContext + 5);
              if ( v18 )
              {
                break;
              }
              _InterlockedOr(v38, 0);
              if ( i == *v19 )
              {
                goto LABEL_23;
              }
              v19 = FsContext + 160;
            }
            FsRtlReleaseHeaderMutex((__int64)(FsContext + 120), (__int64)v19);
          }
LABEL_23:
          if ( v13 <= v21 )
          {
            v16 = (__int64)v44;
            v22 = FileOffset;
            goto LABEL_25;
          }
        }
        while ( !v12 );
        IoStatus = (PIO_STATUS_BLOCK)&v42;
        LOBYTE(Buffer) = 1;
        v22 = FileOffset;
        v16 = (__int64)v44;
        NtfsGetIoAtEof((__int64)v44, (__int64)FsContext, FileOffset->QuadPart, v8, 1, &v42);
LABEL_25:
        if ( v12 )
        {
          FsRtlReleaseHeaderMutex((__int64)(FsContext + 120), (__int64)(FsContext + 160));
        }
        if ( FileObject->PrivateCacheMap
          && (v23 = FsContext[5]) != 0
          && (v23 != 2 || NtfsFastIoCheckIfPossibleInternal(v16, FileObject, v22, v8, a5, 1)) )
        {
          v24 = *((_QWORD *)FsContext + 4);
          if ( v13 <= v24 )
          {
            goto LABEL_32;
          }
          if ( v22->QuadPart < v24 )
          {
            LODWORD(v8) = v24 - v22->QuadPart;
LABEL_32:
            IoSetTopLevelIrp((PIRP)4);
            v25 = v46;
            v46->Status = 0;
            v11 = CcCopyReadEx(FileObject, v22, v8, v43, v47, v25, 0LL);
            v41 = v11;
            if ( !v11 )
            {
LABEL_69:
              IoSetTopLevelIrp(0LL);
              goto LABEL_70;
            }
            v26 = *((_QWORD *)FsContext + 23);
            FileOffset = 0LL;
            v27 = *(_QWORD *)(v26 + 104);
            v28 = *(_WORD *)(v27 + 4);
            if ( FsContext2
              && (FsContext2[1] & 0x40) == 0
              && ((dword_140099D84 & 1) == 0 || (v28 & 6) != 0 || (*(_DWORD *)(v26 + 4) & 0x10) != 0) )
            {
              FileOffset = *(PLARGE_INTEGER *)&SharedUserData.SystemTime.LowPart;
              v29 = *(_QWORD *)(v26 + 104);
              if ( (*(_WORD *)(v29 + 4) & 7) == 0 )
              {
                goto LABEL_40;
              }
              _m_prefetchw((const void *)(v29 + 4));
              v30 = *(_WORD *)(v29 + 4);
              do
              {
                v31 = v30;
                v30 = _InterlockedCompareExchange16((volatile signed __int16 *)(v29 + 4), v30 & 0xFFF8, v30);
              }
              while ( v31 != v30 );
              if ( (v30 & 7) != 0 )
              {
                v32 = FileOffset;
                if ( (v30 & 2) != 0 )
                {
                  *(_QWORD *)(v26 + 136) = FileOffset;
                }
                if ( (v30 & 4) != 0 )
                {
                  *(_QWORD *)(v26 + 144) = v32;
                }
                if ( (v30 & 1) != 0
                  && ((dword_140099D84 & 1) == 0 || (v30 & 6) != 0 || (*(_DWORD *)(v26 + 4) & 0x10) != 0) )
                {
                  *(_QWORD *)(v26 + 192) = v32;
                }
              }
              else
              {
LABEL_40:
                v32 = FileOffset;
              }
              if ( (v28 & 1) != 0 )
              {
                goto LABEL_43;
              }
            }
            else
            {
              if ( (*(_WORD *)(v27 + 4) & 7) == 0 )
              {
                goto LABEL_43;
              }
              _m_prefetchw((const void *)(v27 + 4));
              v33 = *(_WORD *)(v27 + 4);
              do
              {
                v34 = v33;
                v33 = _InterlockedCompareExchange16((volatile signed __int16 *)(v27 + 4), v33 & 0xFFF8, v33);
              }
              while ( v34 != v33 );
              if ( (v33 & 7) == 0 )
              {
                goto LABEL_43;
              }
              v32 = *(PLARGE_INTEGER *)&SharedUserData.SystemTime.LowPart;
              if ( (v33 & 2) != 0 )
              {
                *(_QWORD *)(v26 + 136) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
              }
              if ( (v33 & 4) != 0 )
              {
                *(_QWORD *)(v26 + 144) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
              }
              if ( (v33 & 1) == 0 || (dword_140099D84 & 1) != 0 && (v33 & 6) == 0 && (*(_DWORD *)(v26 + 4) & 0x10) == 0 )
              {
                goto LABEL_43;
              }
            }
            *(_QWORD *)(v26 + 192) = v32;
LABEL_43:
            FileObject->Flags |= 0x80000u;
            FileObject->CurrentByteOffset.QuadPart = v22->QuadPart + v46->Information;
            v11 = v41;
            v16 = (__int64)v44;
            goto LABEL_69;
          }
          v36 = v46;
          v46->Status = STATUS_END_OF_FILE;
          v36->Information = 0LL;
          v11 = v41;
          v16 = (__int64)v44;
        }
        else
        {
          FsRtlIncrementCcFastReadNotPossible();
          v11 = 0;
        }
LABEL_70:
        if ( v42 )
        {
          *(_QWORD *)(v16 + 56) = 0LL;
          FsRtlReleaseEofLock((__int64)(FsContext + 120), (__int64)(FsContext + 160));
        }
        goto LABEL_72;
      }
    }
  }
  return 0;
}
