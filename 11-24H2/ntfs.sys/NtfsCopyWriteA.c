/*
 * XREFs of NtfsCopyWriteA
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     memset
 *     NtfsAcquirePagingResourceExclusive
 *     NtfsAcquirePagingShared
 *     NtfsCleanupIrpContext
 *     NtfsFastIoCheckIfPossibleInternal
 *     NtfsGetIoAtEof
 *     NtfsGetPurgeKernelEAState
 *     NtfsInitializeIrpContextInternal
 *     NtfsReleasePagingResourcePriv
 *     NtfsStatusTraceAndDebugInternal
 */

char __fastcall NtfsCopyWriteA(
        PFILE_OBJECT FileObject,
        PLARGE_INTEGER FileOffset,
        ULONG Length,
        BOOLEAN a4,
        ULONG a5,
        void *a6,
        __int64 a7)
{
  __int64 v7; // r12
  PFILE_OBJECT v9; // r14
  LONGLONG v10; // rdi
  __int64 FsContext; // rsi
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // r13
  LARGE_INTEGER v17; // rax
  __int64 v18; // rbx
  __int64 v19; // r13
  __int64 v20; // rcx
  BOOLEAN v21; // r15
  __int64 *v22; // r13
  __int64 v23; // rcx
  __int64 v24; // rax
  int v25; // eax
  char v26; // r9
  char v27; // dl
  _DWORD *v28; // rax
  int i; // ecx
  __int64 v30; // r15
  char v31; // cl
  BOOLEAN v32; // r15
  _BYTE *v33; // r13
  __int64 v34; // r8
  __int16 v35; // r9
  __int64 v36; // rdx
  signed __int16 v37; // ax
  signed __int16 v38; // tt
  __int64 v39; // rdx
  int v40; // r10d
  __int64 v42; // r13
  __int64 v43; // rdi
  __int64 v44; // rcx
  __int64 v45; // rdx
  signed __int16 v46; // ax
  signed __int16 v47; // tt
  signed __int64 v48; // r8
  LONGLONG v49; // rcx
  signed __int64 v50; // r8
  signed __int64 v51; // r9
  signed __int64 v52; // rdx
  signed __int64 v53; // r8
  signed __int64 v54; // r9
  signed __int32 v55[8]; // [rsp+0h] [rbp-318h] BYREF
  BOOLEAN v56; // [rsp+30h] [rbp-2E8h]
  BOOLEAN v57; // [rsp+31h] [rbp-2E7h]
  char v58; // [rsp+32h] [rbp-2E6h]
  char v59[5]; // [rsp+33h] [rbp-2E5h] BYREF
  _BYTE *v60; // [rsp+38h] [rbp-2E0h] BYREF
  LARGE_INTEGER *v61; // [rsp+40h] [rbp-2D8h]
  __int64 v62; // [rsp+48h] [rbp-2D0h]
  LARGE_INTEGER FileOffseta; // [rsp+50h] [rbp-2C8h] BYREF
  ULONG v64; // [rsp+58h] [rbp-2C0h]
  __int64 v65; // [rsp+60h] [rbp-2B8h]
  LONGLONG v66; // [rsp+68h] [rbp-2B0h]
  PFILE_OBJECT v67; // [rsp+78h] [rbp-2A0h]
  PVOID Buffer; // [rsp+80h] [rbp-298h]
  PVOID FsContext2; // [rsp+88h] [rbp-290h]
  __int64 v70; // [rsp+90h] [rbp-288h]
  PVOID v71; // [rsp+98h] [rbp-280h]
  PFILE_OBJECT v72; // [rsp+A0h] [rbp-278h]
  _BYTE v73[544]; // [rsp+B0h] [rbp-268h] BYREF

  v57 = a4;
  v7 = Length;
  v61 = FileOffset;
  v9 = FileObject;
  v67 = FileObject;
  v72 = FileObject;
  v64 = Length;
  Buffer = a6;
  v10 = 0LL;
  v66 = 0LL;
  v59[0] = 0;
  v58 = 0;
  if ( !IoGetTopLevelIrp() )
  {
    FsContext = (__int64)v9->FsContext;
    v70 = FsContext;
    FsContext2 = v9->FsContext2;
    v71 = FsContext2;
    if ( (*(_DWORD *)(FsContext + 512) & 0x10000000) == 0 )
    {
      if ( !CcCanIWrite(v9, v7, v57, 0) )
      {
        return 0;
      }
      if ( !CcCopyWriteWontFlush(v9, FileOffset, v7) )
      {
        return 0;
      }
      if ( !*(_QWORD *)(FsContext + 16) )
      {
        return 0;
      }
      v12 = *(_QWORD *)(FsContext + 528);
      if ( v12 )
      {
        if ( (*(_DWORD *)(*(_QWORD *)(v12 + 64) + 4LL) & 1) != 0 )
        {
          return 0;
        }
      }
      if ( (*(_DWORD *)(FsContext + 200) & 0x10) != 0 )
      {
        v13 = *(_QWORD *)(FsContext + 184);
        v14 = *(_QWORD *)(v13 + 328);
        if ( (!v14 || !*(_QWORD *)(v14 + 24)) && (*(_DWORD *)(v13 + 4) & 0x20020100) == 0x20000000 )
        {
          return 0;
        }
      }
      if ( v9->SectionObjectPointer != (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(FsContext + 288) + 16LL) )
      {
        return 0;
      }
      *(_DWORD *)a7 = 0;
      *(_QWORD *)(a7 + 8) = v7;
      if ( !(_DWORD)v7 )
      {
        return 1;
      }
      KeEnterCriticalRegion();
      v60 = v73;
      memset(v73, 0, sizeof(v73));
      NtfsInitializeIrpContextInternal(0LL, 1, 1, (__int64 *)&v60);
      v15 = *(_QWORD *)(*(_QWORD *)(FsContext + 184) + 96LL);
      v16 = (__int64)v60;
      *((_QWORD *)v60 + 12) = v15;
      if ( v15 && (*(_DWORD *)(v15 + 24) & 0x20000) != 0 )
      {
        *(_DWORD *)(v16 + 16) |= 0x100000u;
      }
      else
      {
        *((_DWORD *)v60 + 4) &= ~0x100000u;
      }
      v17 = *v61;
      v18 = v61->QuadPart + v7;
      v65 = v18;
      FileOffseta = v17;
      if ( (*(_DWORD *)(*(_QWORD *)(FsContext + 192) + 24LL) & 0x40000) != 0
        && (*(_DWORD *)(*(_QWORD *)(FsContext + 184) + 4LL) & 0x100) == 0
        && (*(_BYTE *)(FsContext + 512) & 0x20) == 0
        && ((*(_WORD *)(FsContext + 460) & 0xC0FF) != 0 || (*(_DWORD *)(FsContext + 200) & 8) != 0)
        && *(_DWORD *)(FsContext + 256) == 128
        && !*(_DWORD *)(FsContext + 448) )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000049A, 0x3B02B0u);
        }
        *(_DWORD *)a7 = -1073740646;
        *(_QWORD *)(a7 + 8) = 0LL;
        v56 = 0;
        goto LABEL_79;
      }
      if ( *(_BYTE *)(FsContext + 460) )
      {
        v62 = 0LL;
        v21 = 0;
        if ( *(_WORD *)FsContext == 1794 )
        {
          v62 = FsContext;
        }
        else if ( *(_QWORD *)(FsContext + 16) )
        {
          v62 = *(_QWORD *)(FsContext + 184);
        }
        v42 = v62;
        v43 = (__int64)v60;
        while ( 1 )
        {
          if ( (*(_DWORD *)(v42 + 16) & 0x200) == 0
            || (*(_DWORD *)(v43 + 16) & 0x40000000) != 0
            || (*(_DWORD *)(*((_QWORD *)v60 + 17) + 16LL) & 0x40000000) != 0
            || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v42 + 96) + 2160LL)) )
          {
            if ( v21 )
            {
              goto LABEL_97;
            }
          }
          else
          {
            if ( v21 )
            {
              ExReleaseResourceLite(*(PERESOURCE *)(v42 + 112));
              v21 = 0;
            }
            if ( !v57 )
            {
LABEL_97:
              v10 = v66;
              v9 = v67;
              goto LABEL_20;
            }
            KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v42 + 96) + 1432LL), Executive, 0, 0, 0LL);
          }
          v21 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v42 + 112), v57);
          if ( !v21 )
          {
            goto LABEL_97;
          }
        }
      }
      v19 = (__int64)v60;
      v21 = NtfsAcquirePagingShared((__int64)v60, FsContext, v57, 0LL);
      if ( v21 && *(_BYTE *)(FsContext + 460) )
      {
        NtfsReleasePagingResourcePriv(v20, FsContext);
        v21 = NtfsAcquirePagingResourceExclusive(v19, FsContext, v57);
      }
LABEL_20:
      v22 = (__int64 *)v61;
      v56 = v21;
      if ( !v21 )
      {
        goto LABEL_79;
      }
      if ( (*(_DWORD *)(FsContext + 200) & 0x10) == 0
        || (v23 = *(_QWORD *)(FsContext + 184), (v24 = *(_QWORD *)(v23 + 328)) != 0) && *(_QWORD *)(v24 + 24)
        || (v25 = *(_DWORD *)(v23 + 4), (v25 & 0x20100) != 0)
        || (v25 & 0x20000000) == 0 && ((v25 & 0x10000000) != 0 || !NtfsGetPurgeKernelEAState(v23)) )
      {
        if ( *v22 >= 0 && v18 <= *(_QWORD *)(FsContext + 40) )
        {
          v26 = 0;
          goto LABEL_29;
        }
        while ( 1 )
        {
          FsRtlAcquireHeaderMutex(FsContext + 120, FsContext + 160);
          v26 = 1;
          v58 = 1;
LABEL_29:
          v27 = v26;
          if ( v26 )
          {
            v30 = *(_QWORD *)(FsContext + 40);
          }
          else
          {
            v28 = (_DWORD *)(FsContext + 160);
            for ( i = *(_DWORD *)(FsContext + 160); ; i = 1 )
            {
              LODWORD(v61) = i;
              if ( (i & 1) != 0 )
              {
                FsRtlAcquireHeaderMutex(FsContext + 120, (__int64)v28);
                v27 = 1;
                i = (int)v61;
                v28 = (_DWORD *)(FsContext + 160);
              }
              else
              {
                _InterlockedOr(v55, 0);
              }
              v30 = *(_QWORD *)(FsContext + 40);
              if ( v27 )
              {
                break;
              }
              _InterlockedOr(v55, 0);
              if ( i == *v28 )
              {
                goto LABEL_35;
              }
              v28 = (_DWORD *)(FsContext + 160);
            }
            FsRtlReleaseHeaderMutex(FsContext + 120, (__int64)v28);
          }
LABEL_35:
          if ( *v22 >= 0 && v18 <= v30 )
          {
            break;
          }
          if ( v58 )
          {
            NtfsGetIoAtEof((__int64)v60, FsContext, *v22, v7, 1, v59);
            if ( v59[0] )
            {
              if ( *v22 < 0 )
              {
                FileOffseta = *(LARGE_INTEGER *)(FsContext + 32);
              }
              v18 = FileOffseta.QuadPart + v7;
              v65 = FileOffseta.QuadPart + v7;
              v10 = *(_QWORD *)(FsContext + 32);
              v66 = v10;
              if ( FileOffseta.QuadPart + v7 > v10
                && ((*(_DWORD *)(FsContext + 200) & 8) != 0 || v18 > *(_QWORD *)(FsContext + 24)) )
              {
                v18 = 0x7FFFFFFFFFFFFFFFLL;
                v65 = 0x7FFFFFFFFFFFFFFFLL;
              }
            }
            break;
          }
        }
        if ( v58 )
        {
          FsRtlReleaseHeaderMutex(FsContext + 120, FsContext + 160);
        }
        if ( v9->PrivateCacheMap )
        {
          v31 = *(_BYTE *)(FsContext + 5);
          if ( v31 )
          {
            if ( v18 <= *(_QWORD *)(FsContext + 24)
              && FileOffseta.QuadPart <= *(_QWORD *)(FsContext + 40)
              && (v31 != 2 || NtfsFastIoCheckIfPossibleInternal((__int64)v60, v9, &FileOffseta, v7, a5, 0)) )
            {
              IoSetTopLevelIrp((PIRP)4);
              v32 = CcCopyWriteEx(v9, &FileOffseta, v7, v57, Buffer, 0LL);
              v56 = v32;
              v33 = FsContext2;
              IoSetTopLevelIrp(0LL);
              if ( v32 )
              {
                v34 = *(_QWORD *)(FsContext + 184);
                if ( !v33 || (v33[4] & 0x70) == 0x70 )
                {
                  v45 = *(_QWORD *)(v34 + 104);
                  if ( (*(_WORD *)(v45 + 4) & 7) != 0 )
                  {
                    _m_prefetchw((const void *)(v45 + 4));
                    v46 = *(_WORD *)(v45 + 4);
                    do
                    {
                      v47 = v46;
                      v46 = _InterlockedCompareExchange16((volatile signed __int16 *)(v45 + 4), v46 & 0xFFF8, v46);
                    }
                    while ( v47 != v46 );
                    if ( (v46 & 7) != 0 )
                    {
                      v39 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
                      if ( (v46 & 2) != 0 )
                      {
                        *(_QWORD *)(v34 + 136) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
                      }
                      if ( (v46 & 4) != 0 )
                      {
                        *(_QWORD *)(v34 + 144) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
                      }
                      if ( (v46 & 1) != 0
                        && ((dword_140099DC4 & 1) == 0 || (v46 & 6) != 0 || (*(_DWORD *)(v34 + 4) & 0x10) != 0) )
                      {
                        goto LABEL_66;
                      }
                    }
                  }
                }
                else
                {
                  v62 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
                  v35 = *(_WORD *)(*(_QWORD *)(v34 + 104) + 4LL);
                  v36 = *(_QWORD *)(v34 + 104);
                  if ( (*(_WORD *)(v36 + 4) & 7) == 0 )
                  {
                    goto LABEL_59;
                  }
                  _m_prefetchw((const void *)(v36 + 4));
                  v37 = *(_WORD *)(v36 + 4);
                  do
                  {
                    v38 = v37;
                    v37 = _InterlockedCompareExchange16((volatile signed __int16 *)(v36 + 4), v37 & 0xFFF8, v37);
                  }
                  while ( v38 != v37 );
                  if ( (v37 & 7) != 0 )
                  {
                    v39 = v62;
                    if ( (v37 & 2) != 0 )
                    {
                      *(_QWORD *)(v34 + 136) = v62;
                    }
                    if ( (v37 & 4) != 0 )
                    {
                      *(_QWORD *)(v34 + 144) = v39;
                    }
                    if ( (v37 & 1) != 0
                      && ((dword_140099DC4 & 1) == 0 || (v37 & 6) != 0 || (*(_DWORD *)(v34 + 4) & 0x10) != 0) )
                    {
                      *(_QWORD *)(v34 + 192) = v39;
                    }
                  }
                  else
                  {
LABEL_59:
                    v39 = v62;
                  }
                  if ( (v33[4] & 0x10) == 0 && (v35 & 2) == 0 )
                  {
                    *(_QWORD *)(v34 + 136) = v39;
                  }
                  if ( (v33[4] & 0x20) == 0 && (v35 & 4) == 0 )
                  {
                    *(_QWORD *)(v34 + 144) = v39;
                  }
                  v40 = *((_DWORD *)v33 + 1);
                  if ( (v40 & 0x40) == 0
                    && (v35 & 1) == 0
                    && ((dword_140099DC4 & 1) == 0
                     || (v40 & 0x30) != 0x30
                     || (v35 & 6) != 0
                     || (*(_DWORD *)(v34 + 4) & 0x10) != 0) )
                  {
LABEL_66:
                    *(_QWORD *)(v34 + 192) = v39;
                  }
                }
                v9->Flags |= 0x1000u;
                v9->CurrentByteOffset.QuadPart = FileOffseta.QuadPart + (unsigned int)v7;
                if ( !v59[0] )
                {
LABEL_76:
                  if ( *(_WORD *)FsContext != 1794 )
                  {
                    FsContext = *(_QWORD *)(FsContext + 184);
                  }
                  ExReleaseResourceLite(*(PERESOURCE *)(FsContext + 112));
LABEL_79:
                  NtfsCleanupIrpContext((__int64)v60, 0);
                  KeLeaveCriticalRegion();
                  return v56;
                }
                FsRtlAcquireHeaderMutex(FsContext + 120, FsContext + 160);
                v9->Flags |= 0x2000u;
                if ( v18 <= *(_QWORD *)(FsContext + 32) )
                {
LABEL_71:
                  if ( (*(_DWORD *)(FsContext + 200) & 0x20000) != 0 && v18 <= *(_QWORD *)(FsContext + 40) )
                  {
                    goto LABEL_74;
                  }
                  if ( (*(_DWORD *)(FsContext + 200) & 0x20000) == 0 )
                  {
LABEL_73:
                    *(_QWORD *)(FsContext + 40) = v18;
LABEL_74:
                    *((_QWORD *)v9->SectionObjectPointer->SharedCacheMap + 1) = *(_QWORD *)(FsContext + 32);
LABEL_75:
                    FsRtlReleaseHeaderMutex(FsContext + 120, FsContext + 160);
                    goto LABEL_76;
                  }
                  v48 = *(_QWORD *)(FsContext + 464);
                  if ( v48 >= v18 )
                  {
                    if ( *(_QWORD *)(FsContext + 40) <= v18 )
                    {
                      goto LABEL_73;
                    }
                    if ( *(_QWORD *)(*(_QWORD *)(FsContext + 288) + 16LL) && v18 != 0x7FFFFFFFFFFFFFFFLL )
                    {
                      v52 = (v18 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                      if ( v52 < v48 )
                      {
                        *(_QWORD *)(FsContext + 464) = v52;
                      }
                      goto LABEL_73;
                    }
                  }
                  *(_QWORD *)(FsContext + 464) = v18;
                  goto LABEL_73;
                }
                if ( (*(_DWORD *)(FsContext + 200) & 0x20000) == 0 )
                {
                  goto LABEL_70;
                }
                v44 = *(_QWORD *)(FsContext + 464);
                if ( v18 < v44 )
                {
                  v44 = v18;
                }
                if ( v44 <= *(_QWORD *)(FsContext + 40) )
                {
LABEL_70:
                  *(_QWORD *)(FsContext + 32) = v18;
                  goto LABEL_71;
                }
                if ( (*(_DWORD *)(FsContext + 200) & 0x20000) != 0 )
                {
                  v50 = *(_QWORD *)(FsContext + 464);
                  if ( v50 < v44 )
                  {
LABEL_175:
                    *(_QWORD *)(FsContext + 464) = v44;
                    goto LABEL_176;
                  }
                  if ( *(_QWORD *)(FsContext + 40) > v44 )
                  {
                    if ( *(_QWORD *)(*(_QWORD *)(FsContext + 288) + 16LL) )
                    {
                      if ( v44 == 0x7FFFFFFFFFFFFFFFLL )
                      {
                        *(_QWORD *)(FsContext + 464) = 0x7FFFFFFFFFFFFFFFLL;
                      }
                      else
                      {
                        v51 = (v44 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                        if ( v51 < v50 )
                        {
                          *(_QWORD *)(FsContext + 464) = v51;
                        }
                      }
                      goto LABEL_176;
                    }
                    goto LABEL_175;
                  }
                }
LABEL_176:
                *(_QWORD *)(FsContext + 40) = v44;
                goto LABEL_70;
              }
            }
          }
        }
      }
      v56 = 0;
      if ( !v59[0] )
      {
        goto LABEL_76;
      }
      FsRtlAcquireHeaderMutex(FsContext + 120, FsContext + 160);
      if ( (*(_DWORD *)(FsContext + 200) & 0x20000) == 0 || *(_QWORD *)(FsContext + 32) >= v10 )
      {
        goto LABEL_102;
      }
      v49 = *(_QWORD *)(FsContext + 464);
      if ( v10 < v49 )
      {
        v49 = v10;
      }
      if ( v49 <= *(_QWORD *)(FsContext + 40) )
      {
LABEL_102:
        *(_QWORD *)(FsContext + 32) = v10;
        goto LABEL_75;
      }
      if ( (*(_DWORD *)(FsContext + 200) & 0x20000) != 0 )
      {
        v53 = *(_QWORD *)(FsContext + 464);
        if ( v53 < v49 )
        {
LABEL_190:
          *(_QWORD *)(FsContext + 464) = v49;
          goto LABEL_191;
        }
        if ( *(_QWORD *)(FsContext + 40) > v49 )
        {
          if ( *(_QWORD *)(*(_QWORD *)(FsContext + 288) + 16LL) && v49 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v54 = (v49 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v54 < v53 )
            {
              *(_QWORD *)(FsContext + 464) = v54;
            }
            goto LABEL_191;
          }
          goto LABEL_190;
        }
      }
LABEL_191:
      *(_QWORD *)(FsContext + 40) = v49;
      goto LABEL_102;
    }
  }
  return 0;
}
