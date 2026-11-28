/*
 * XREFs of NtfsCopyWriteA @ 0x1401CA980
 * Callers:
 *     <none>
 * Callees:
 *     NtfsInitializeIrpContextInternal @ 0x140004320 (NtfsInitializeIrpContextInternal.c)
 *     NtfsCleanupIrpContext @ 0x140008F10 (NtfsCleanupIrpContext.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsGetIoAtEof @ 0x14000CA40 (NtfsGetIoAtEof.c)
 *     NtfsFastIoCheckIfPossibleInternal @ 0x14001C960 (NtfsFastIoCheckIfPossibleInternal.c)
 *     NtfsReleasePagingResourcePriv @ 0x14001DDF0 (NtfsReleasePagingResourcePriv.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     NtfsAcquirePagingShared @ 0x14016E5D0 (NtfsAcquirePagingShared.c)
 *     NtfsGetPurgeKernelEAState @ 0x1401CB560 (NtfsGetPurgeKernelEAState.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1401CBB40 (NtfsAcquirePagingResourceExclusive.c)
 */

char __fastcall NtfsCopyWriteA(
        PFILE_OBJECT FileObject,
        PLARGE_INTEGER FileOffset,
        ULONG Length,
        BOOLEAN a4,
        ULONG a5,
        __int64 a6,
        __int64 a7)
{
  __int64 v7; // r12
  PFILE_OBJECT v9; // r14
  LONGLONG v10; // rdi
  __int64 v11; // rsi
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rax
  __int64 v17; // r13
  LARGE_INTEGER v18; // rax
  __int64 v19; // rbx
  __int64 v20; // r13
  __int64 v21; // rcx
  char v22; // r15
  __int64 *v23; // r13
  __int64 v24; // rcx
  __int64 v25; // rax
  int v26; // eax
  char v27; // r9
  char v28; // dl
  _DWORD *v29; // rax
  int i; // ecx
  __int64 v31; // r15
  char v32; // cl
  char v33; // r15
  __int64 v34; // r13
  __int64 v35; // r8
  __int16 v36; // r9
  __int64 v37; // rdx
  signed __int16 v38; // ax
  signed __int16 v39; // tt
  __int64 v40; // rdx
  int v41; // r10d
  __int64 v43; // r13
  __int64 v44; // rdi
  __int64 v45; // rcx
  __int64 v46; // rdx
  signed __int16 v47; // ax
  signed __int16 v48; // tt
  signed __int64 v49; // r8
  LONGLONG v50; // rcx
  signed __int64 v51; // r8
  signed __int64 v52; // r9
  signed __int64 v53; // rdx
  signed __int64 v54; // r8
  signed __int64 v55; // r9
  signed __int32 v56[8]; // [rsp+0h] [rbp-318h] BYREF
  char v57; // [rsp+30h] [rbp-2E8h]
  BOOLEAN v58; // [rsp+31h] [rbp-2E7h]
  char v59; // [rsp+32h] [rbp-2E6h]
  char v60[5]; // [rsp+33h] [rbp-2E5h] BYREF
  _BYTE *v61; // [rsp+38h] [rbp-2E0h] BYREF
  LARGE_INTEGER *v62; // [rsp+40h] [rbp-2D8h]
  __int64 v63; // [rsp+48h] [rbp-2D0h]
  LARGE_INTEGER v64; // [rsp+50h] [rbp-2C8h] BYREF
  ULONG v65; // [rsp+58h] [rbp-2C0h]
  __int64 v66; // [rsp+60h] [rbp-2B8h]
  LONGLONG v67; // [rsp+68h] [rbp-2B0h]
  PFILE_OBJECT v68; // [rsp+78h] [rbp-2A0h]
  __int64 v69; // [rsp+80h] [rbp-298h]
  __int64 v70; // [rsp+88h] [rbp-290h]
  __int64 v71; // [rsp+90h] [rbp-288h]
  __int64 v72; // [rsp+98h] [rbp-280h]
  PFILE_OBJECT v73; // [rsp+A0h] [rbp-278h]
  _BYTE v74[544]; // [rsp+B0h] [rbp-268h] BYREF

  v58 = a4;
  v7 = Length;
  v62 = FileOffset;
  v9 = FileObject;
  v68 = FileObject;
  v73 = FileObject;
  v65 = Length;
  v69 = a6;
  v10 = 0LL;
  v67 = 0LL;
  v60[0] = 0;
  v59 = 0;
  if ( !IoGetTopLevelIrp() )
  {
    v11 = *((_QWORD *)v9 + 3);
    v71 = v11;
    v70 = *((_QWORD *)v9 + 4);
    v72 = v70;
    if ( (*(_DWORD *)(v11 + 512) & 0x10000000) == 0 )
    {
      if ( !CcCanIWrite(v9, v7, v58, 0) )
        return 0;
      if ( !CcCopyWriteWontFlush(v9, FileOffset, v7) )
        return 0;
      if ( !*(_QWORD *)(v11 + 16) )
        return 0;
      v12 = *(_QWORD *)(v11 + 528);
      if ( v12 )
      {
        if ( (*(_DWORD *)(*(_QWORD *)(v12 + 64) + 4LL) & 1) != 0 )
          return 0;
      }
      if ( (*(_DWORD *)(v11 + 200) & 0x10) != 0 )
      {
        v13 = *(_QWORD *)(v11 + 184);
        v14 = *(_QWORD *)(v13 + 328);
        if ( (!v14 || !*(_QWORD *)(v14 + 24)) && (*(_DWORD *)(v13 + 4) & 0x20020100) == 0x20000000 )
          return 0;
      }
      if ( *((_QWORD *)v9 + 5) != *(_QWORD *)(v11 + 288) + 16LL )
        return 0;
      *(_DWORD *)a7 = 0;
      *(_QWORD *)(a7 + 8) = v7;
      if ( !(_DWORD)v7 )
        return 1;
      KeEnterCriticalRegion();
      v61 = v74;
      memset(v74, 0, sizeof(v74));
      NtfsInitializeIrpContextInternal(0LL, 1, 1, (__int64 *)&v61);
      v16 = *(_QWORD *)(*(_QWORD *)(v11 + 184) + 96LL);
      v17 = (__int64)v61;
      *((_QWORD *)v61 + 12) = v16;
      if ( v16 && (*(_DWORD *)(v16 + 24) & 0x20000) != 0 )
        *(_DWORD *)(v17 + 16) |= 0x100000u;
      else
        *((_DWORD *)v61 + 4) &= ~0x100000u;
      v18 = *v62;
      v19 = v62->QuadPart + v7;
      v66 = v19;
      v64 = v18;
      if ( (*(_DWORD *)(*(_QWORD *)(v11 + 192) + 24LL) & 0x40000) != 0
        && (*(_DWORD *)(*(_QWORD *)(v11 + 184) + 4LL) & 0x100) == 0
        && (*(_BYTE *)(v11 + 512) & 0x20) == 0
        && ((*(_WORD *)(v11 + 460) & 0xC0FF) != 0 || (*(_DWORD *)(v11 + 200) & 8) != 0)
        && *(_DWORD *)(v11 + 256) == 128
        && !*(_DWORD *)(v11 + 448) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000049A, 0x3B02B0u);
        *(_DWORD *)a7 = -1073740646;
        *(_QWORD *)(a7 + 8) = 0LL;
        v57 = 0;
        goto LABEL_79;
      }
      if ( *(_BYTE *)(v11 + 460) )
      {
        v63 = 0LL;
        v22 = 0;
        if ( *(_WORD *)v11 == 1794 )
        {
          v63 = v11;
        }
        else if ( *(_QWORD *)(v11 + 16) )
        {
          v63 = *(_QWORD *)(v11 + 184);
        }
        v43 = v63;
        v44 = (__int64)v61;
        while ( 1 )
        {
          if ( (*(_DWORD *)(v43 + 16) & 0x200) == 0
            || (*(_DWORD *)(v44 + 16) & 0x40000000) != 0
            || (*(_DWORD *)(*((_QWORD *)v61 + 17) + 16LL) & 0x40000000) != 0
            || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v43 + 96) + 2160LL)) )
          {
            if ( v22 )
              goto LABEL_97;
          }
          else
          {
            if ( v22 )
            {
              ExReleaseResourceLite(*(PERESOURCE *)(v43 + 112));
              v22 = 0;
            }
            if ( !v58 )
            {
LABEL_97:
              v10 = v67;
              v9 = v68;
              goto LABEL_20;
            }
            KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v43 + 96) + 1432LL), Executive, 0, 0, 0LL);
          }
          v22 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v43 + 112), v58);
          if ( !v22 )
            goto LABEL_97;
        }
      }
      v20 = (__int64)v61;
      v22 = NtfsAcquirePagingShared((__int64)v61, v11, v58, 0LL);
      if ( v22 && *(_BYTE *)(v11 + 460) )
      {
        NtfsReleasePagingResourcePriv(v21, v11);
        v22 = NtfsAcquirePagingResourceExclusive(v20, v11, v58);
      }
LABEL_20:
      v23 = (__int64 *)v62;
      v57 = v22;
      if ( !v22 )
        goto LABEL_79;
      if ( (*(_DWORD *)(v11 + 200) & 0x10) == 0
        || (v24 = *(_QWORD *)(v11 + 184), (v25 = *(_QWORD *)(v24 + 328)) != 0) && *(_QWORD *)(v25 + 24)
        || (v26 = *(_DWORD *)(v24 + 4), (v26 & 0x20100) != 0)
        || (v26 & 0x20000000) == 0 && ((v26 & 0x10000000) != 0 || !(unsigned __int8)NtfsGetPurgeKernelEAState(v24, v15)) )
      {
        if ( *v23 >= 0 && v19 <= *(_QWORD *)(v11 + 40) )
        {
          v27 = 0;
          goto LABEL_29;
        }
        while ( 1 )
        {
          FsRtlAcquireHeaderMutex(v11 + 120, v11 + 160);
          v27 = 1;
          v59 = 1;
LABEL_29:
          v28 = v27;
          if ( v27 )
          {
            v31 = *(_QWORD *)(v11 + 40);
          }
          else
          {
            v29 = (_DWORD *)(v11 + 160);
            for ( i = *(_DWORD *)(v11 + 160); ; i = 1 )
            {
              LODWORD(v62) = i;
              if ( (i & 1) != 0 )
              {
                FsRtlAcquireHeaderMutex(v11 + 120, v29);
                v28 = 1;
                i = (int)v62;
                v29 = (_DWORD *)(v11 + 160);
              }
              else
              {
                _InterlockedOr(v56, 0);
              }
              v31 = *(_QWORD *)(v11 + 40);
              if ( v28 )
                break;
              _InterlockedOr(v56, 0);
              if ( i == *v29 )
                goto LABEL_35;
              v29 = (_DWORD *)(v11 + 160);
            }
            FsRtlReleaseHeaderMutex(v11 + 120, v29);
          }
LABEL_35:
          if ( *v23 >= 0 && v19 <= v31 )
            break;
          if ( v59 )
          {
            NtfsGetIoAtEof((__int64)v61, v11, *v23, v7, 1, v60);
            if ( v60[0] )
            {
              if ( *v23 < 0 )
                v64 = *(LARGE_INTEGER *)(v11 + 32);
              v19 = v64.QuadPart + v7;
              v66 = v64.QuadPart + v7;
              v10 = *(_QWORD *)(v11 + 32);
              v67 = v10;
              if ( v64.QuadPart + v7 > v10 && ((*(_DWORD *)(v11 + 200) & 8) != 0 || v19 > *(_QWORD *)(v11 + 24)) )
              {
                v19 = 0x7FFFFFFFFFFFFFFFLL;
                v66 = 0x7FFFFFFFFFFFFFFFLL;
              }
            }
            break;
          }
        }
        if ( v59 )
          FsRtlReleaseHeaderMutex(v11 + 120, v11 + 160);
        if ( *((_QWORD *)v9 + 6) )
        {
          v32 = *(_BYTE *)(v11 + 5);
          if ( v32 )
          {
            if ( v19 <= *(_QWORD *)(v11 + 24)
              && v64.QuadPart <= *(_QWORD *)(v11 + 40)
              && (v32 != 2 || NtfsFastIoCheckIfPossibleInternal((int)v61, v9, &v64, v7, a5, 0)) )
            {
              IoSetTopLevelIrp((PIRP)4);
              v33 = CcCopyWriteEx(v9, &v64, (unsigned int)v7, v58, v69, 0LL);
              v57 = v33;
              v34 = v70;
              IoSetTopLevelIrp(0LL);
              if ( v33 )
              {
                v35 = *(_QWORD *)(v11 + 184);
                if ( !v34 || (*(_BYTE *)(v34 + 4) & 0x70) == 0x70 )
                {
                  v46 = *(_QWORD *)(v35 + 104);
                  if ( (*(_WORD *)(v46 + 4) & 7) != 0 )
                  {
                    _m_prefetchw((const void *)(v46 + 4));
                    v47 = *(_WORD *)(v46 + 4);
                    do
                    {
                      v48 = v47;
                      v47 = _InterlockedCompareExchange16((volatile signed __int16 *)(v46 + 4), v47 & 0xFFF8, v47);
                    }
                    while ( v48 != v47 );
                    if ( (v47 & 7) != 0 )
                    {
                      v40 = MEMORY[0xFFFFF78000000014];
                      if ( (v47 & 2) != 0 )
                        *(_QWORD *)(v35 + 136) = MEMORY[0xFFFFF78000000014];
                      if ( (v47 & 4) != 0 )
                        *(_QWORD *)(v35 + 144) = v40;
                      if ( (v47 & 1) != 0
                        && ((dword_140099DC4 & 1) == 0 || (v47 & 6) != 0 || (*(_DWORD *)(v35 + 4) & 0x10) != 0) )
                      {
                        goto LABEL_66;
                      }
                    }
                  }
                }
                else
                {
                  v63 = MEMORY[0xFFFFF78000000014];
                  v36 = *(_WORD *)(*(_QWORD *)(v35 + 104) + 4LL);
                  v37 = *(_QWORD *)(v35 + 104);
                  if ( (*(_WORD *)(v37 + 4) & 7) == 0 )
                    goto LABEL_59;
                  _m_prefetchw((const void *)(v37 + 4));
                  v38 = *(_WORD *)(v37 + 4);
                  do
                  {
                    v39 = v38;
                    v38 = _InterlockedCompareExchange16((volatile signed __int16 *)(v37 + 4), v38 & 0xFFF8, v38);
                  }
                  while ( v39 != v38 );
                  if ( (v38 & 7) != 0 )
                  {
                    v40 = v63;
                    if ( (v38 & 2) != 0 )
                      *(_QWORD *)(v35 + 136) = v63;
                    if ( (v38 & 4) != 0 )
                      *(_QWORD *)(v35 + 144) = v40;
                    if ( (v38 & 1) != 0
                      && ((dword_140099DC4 & 1) == 0 || (v38 & 6) != 0 || (*(_DWORD *)(v35 + 4) & 0x10) != 0) )
                    {
                      *(_QWORD *)(v35 + 192) = v40;
                    }
                  }
                  else
                  {
LABEL_59:
                    v40 = v63;
                  }
                  if ( (*(_BYTE *)(v34 + 4) & 0x10) == 0 && (v36 & 2) == 0 )
                    *(_QWORD *)(v35 + 136) = v40;
                  if ( (*(_BYTE *)(v34 + 4) & 0x20) == 0 && (v36 & 4) == 0 )
                    *(_QWORD *)(v35 + 144) = v40;
                  v41 = *(_DWORD *)(v34 + 4);
                  if ( (v41 & 0x40) == 0
                    && (v36 & 1) == 0
                    && ((dword_140099DC4 & 1) == 0
                     || (v41 & 0x30) != 0x30
                     || (v36 & 6) != 0
                     || (*(_DWORD *)(v35 + 4) & 0x10) != 0) )
                  {
LABEL_66:
                    *(_QWORD *)(v35 + 192) = v40;
                  }
                }
                *((_DWORD *)v9 + 20) |= 0x1000u;
                *((_QWORD *)v9 + 13) = v64.QuadPart + (unsigned int)v7;
                if ( !v60[0] )
                {
LABEL_76:
                  if ( *(_WORD *)v11 != 1794 )
                    v11 = *(_QWORD *)(v11 + 184);
                  ExReleaseResourceLite(*(PERESOURCE *)(v11 + 112));
LABEL_79:
                  NtfsCleanupIrpContext((__int64)v61, 0);
                  KeLeaveCriticalRegion();
                  return v57;
                }
                FsRtlAcquireHeaderMutex(v11 + 120, v11 + 160);
                *((_DWORD *)v9 + 20) |= 0x2000u;
                if ( v19 <= *(_QWORD *)(v11 + 32) )
                {
LABEL_71:
                  if ( (*(_DWORD *)(v11 + 200) & 0x20000) != 0 && v19 <= *(_QWORD *)(v11 + 40) )
                    goto LABEL_74;
                  if ( (*(_DWORD *)(v11 + 200) & 0x20000) == 0 )
                  {
LABEL_73:
                    *(_QWORD *)(v11 + 40) = v19;
LABEL_74:
                    *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v9 + 5) + 8LL) + 8LL) = *(_QWORD *)(v11 + 32);
LABEL_75:
                    FsRtlReleaseHeaderMutex(v11 + 120, v11 + 160);
                    goto LABEL_76;
                  }
                  v49 = *(_QWORD *)(v11 + 464);
                  if ( v49 >= v19 )
                  {
                    if ( *(_QWORD *)(v11 + 40) <= v19 )
                      goto LABEL_73;
                    if ( *(_QWORD *)(*(_QWORD *)(v11 + 288) + 16LL) && v19 != 0x7FFFFFFFFFFFFFFFLL )
                    {
                      v53 = (v19 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                      if ( v53 < v49 )
                        *(_QWORD *)(v11 + 464) = v53;
                      goto LABEL_73;
                    }
                  }
                  *(_QWORD *)(v11 + 464) = v19;
                  goto LABEL_73;
                }
                if ( (*(_DWORD *)(v11 + 200) & 0x20000) == 0 )
                  goto LABEL_70;
                v45 = *(_QWORD *)(v11 + 464);
                if ( v19 < v45 )
                  v45 = v19;
                if ( v45 <= *(_QWORD *)(v11 + 40) )
                {
LABEL_70:
                  *(_QWORD *)(v11 + 32) = v19;
                  goto LABEL_71;
                }
                if ( (*(_DWORD *)(v11 + 200) & 0x20000) != 0 )
                {
                  v51 = *(_QWORD *)(v11 + 464);
                  if ( v51 < v45 )
                  {
LABEL_175:
                    *(_QWORD *)(v11 + 464) = v45;
                    goto LABEL_176;
                  }
                  if ( *(_QWORD *)(v11 + 40) > v45 )
                  {
                    if ( *(_QWORD *)(*(_QWORD *)(v11 + 288) + 16LL) )
                    {
                      if ( v45 == 0x7FFFFFFFFFFFFFFFLL )
                      {
                        *(_QWORD *)(v11 + 464) = 0x7FFFFFFFFFFFFFFFLL;
                      }
                      else
                      {
                        v52 = (v45 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                        if ( v52 < v51 )
                          *(_QWORD *)(v11 + 464) = v52;
                      }
                      goto LABEL_176;
                    }
                    goto LABEL_175;
                  }
                }
LABEL_176:
                *(_QWORD *)(v11 + 40) = v45;
                goto LABEL_70;
              }
            }
          }
        }
      }
      v57 = 0;
      if ( !v60[0] )
        goto LABEL_76;
      FsRtlAcquireHeaderMutex(v11 + 120, v11 + 160);
      if ( (*(_DWORD *)(v11 + 200) & 0x20000) == 0 || *(_QWORD *)(v11 + 32) >= v10 )
        goto LABEL_102;
      v50 = *(_QWORD *)(v11 + 464);
      if ( v10 < v50 )
        v50 = v10;
      if ( v50 <= *(_QWORD *)(v11 + 40) )
      {
LABEL_102:
        *(_QWORD *)(v11 + 32) = v10;
        goto LABEL_75;
      }
      if ( (*(_DWORD *)(v11 + 200) & 0x20000) != 0 )
      {
        v54 = *(_QWORD *)(v11 + 464);
        if ( v54 < v50 )
        {
LABEL_190:
          *(_QWORD *)(v11 + 464) = v50;
          goto LABEL_191;
        }
        if ( *(_QWORD *)(v11 + 40) > v50 )
        {
          if ( *(_QWORD *)(*(_QWORD *)(v11 + 288) + 16LL) && v50 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v55 = (v50 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v55 < v54 )
              *(_QWORD *)(v11 + 464) = v55;
            goto LABEL_191;
          }
          goto LABEL_190;
        }
      }
LABEL_191:
      *(_QWORD *)(v11 + 40) = v50;
      goto LABEL_102;
    }
  }
  return 0;
}
