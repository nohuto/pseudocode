/*
 * XREFs of NtfsCopyReadA @ 0x14016E800
 * Callers:
 *     <none>
 * Callees:
 *     NtfsInitializeIrpContextInternal @ 0x140004320 (NtfsInitializeIrpContextInternal.c)
 *     NtfsCleanupIrpContext @ 0x140008F10 (NtfsCleanupIrpContext.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsGetIoAtEof @ 0x14000CA40 (NtfsGetIoAtEof.c)
 *     NtfsFastIoCheckIfPossibleInternal @ 0x14001C960 (NtfsFastIoCheckIfPossibleInternal.c)
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 *     memset @ 0x14005AF40 (memset.c)
 *     NtfsAcquirePagingShared @ 0x14016E4F0 (NtfsAcquirePagingShared.c)
 */

char __fastcall NtfsCopyReadA(__int64 a1, __int64 *a2, unsigned int a3, BOOLEAN a4, ULONG a5, __int64 a6, __int64 a7)
{
  __int64 v8; // r12
  char v11; // bl
  char v12; // r15
  __int64 v13; // rbx
  __int64 v14; // rdi
  __int64 v15; // rax
  __int64 v16; // rsi
  __int64 v17; // rax
  char v18; // cl
  _DWORD *v19; // rax
  int i; // r13d
  __int64 v21; // rsi
  LARGE_INTEGER *v22; // r13
  char v23; // al
  LONGLONG v24; // rax
  __int64 v25; // rax
  __int64 v26; // r8
  __int64 v27; // rdx
  __int16 v28; // r9
  __int64 v29; // rdx
  signed __int16 v30; // ax
  signed __int16 v31; // tt
  __int64 *v32; // rdx
  signed __int16 v33; // ax
  signed __int16 v34; // tt
  __int64 v36; // rax
  __int64 v37; // rax
  signed __int32 v38[8]; // [rsp+0h] [rbp-2E8h] BYREF
  __int64 v39; // [rsp+20h] [rbp-2C8h]
  char *v40; // [rsp+28h] [rbp-2C0h]
  char v41; // [rsp+40h] [rbp-2A8h]
  char v42; // [rsp+41h] [rbp-2A7h] BYREF
  BOOLEAN v43; // [rsp+42h] [rbp-2A6h]
  _BYTE *v44; // [rsp+48h] [rbp-2A0h] BYREF
  __int64 *v45; // [rsp+50h] [rbp-298h]
  __int64 v46; // [rsp+58h] [rbp-290h]
  __int64 v47; // [rsp+60h] [rbp-288h]
  __int64 v48; // [rsp+68h] [rbp-280h]
  __int64 v49; // [rsp+70h] [rbp-278h]
  _BYTE v50[544]; // [rsp+80h] [rbp-268h] BYREF

  v43 = a4;
  v8 = a3;
  v45 = a2;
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
      *(_DWORD *)a7 = 0;
      *(_QWORD *)(a7 + 8) = 0LL;
      return v11;
    }
    memset(v50, 0, sizeof(v50));
    v44 = v50;
    if ( 0x7FFFFFFFFFFFFFFFLL - *a2 >= v8 )
    {
      v13 = v8 + *a2;
      v14 = *(_QWORD *)(a1 + 24);
      v49 = v14;
      v48 = *(_QWORD *)(a1 + 32);
      if ( (*(_DWORD *)(v14 + 512) & 0x10000000) == 0 )
      {
        KeEnterCriticalRegion();
        memset(v50, 0, sizeof(v50));
        NtfsInitializeIrpContextInternal(0LL, 1, 1, (__int64 *)&v44);
        v15 = *(_QWORD *)(*(_QWORD *)(v14 + 184) + 96LL);
        v16 = (__int64)v44;
        *((_QWORD *)v44 + 12) = v15;
        if ( v15 && (*(_DWORD *)(v15 + 24) & 0x20000) != 0 )
          *(_DWORD *)(v16 + 16) |= 0x100000u;
        else
          *(_DWORD *)(v16 + 16) &= ~0x100000u;
        if ( (*(_DWORD *)(*(_QWORD *)(v14 + 192) + 24LL) & 0x40000) != 0
          && (*(_DWORD *)(*(_QWORD *)(v14 + 184) + 4LL) & 0x100) == 0
          && (*(_BYTE *)(v14 + 512) & 0x20) == 0
          && ((*(_WORD *)(v14 + 460) & 0xC0FF) != 0 || (*(_DWORD *)(v14 + 200) & 8) != 0)
          && *(_DWORD *)(v14 + 256) == 128
          && !*(_DWORD *)(v14 + 448) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000049A, 0x3B00B8u);
          v37 = v46;
          *(_DWORD *)v46 = -1073740646;
          *(_QWORD *)(v37 + 8) = 0LL;
          v16 = (__int64)v44;
          goto LABEL_80;
        }
        if ( a4 )
          FsRtlIncrementCcFastReadWait();
        else
          FsRtlIncrementCcFastReadNoWait();
        if ( !*(_QWORD *)(v14 + 16) || !(unsigned __int8)NtfsAcquirePagingShared(v16, v14, a4, 0LL) )
        {
          FsRtlIncrementCcFastReadResourceMiss();
LABEL_80:
          v11 = 0;
LABEL_75:
          NtfsCleanupIrpContext(v16, 0);
          KeLeaveCriticalRegion();
          return v11;
        }
        v17 = *(_QWORD *)(v14 + 528);
        if ( v17 && (*(_DWORD *)(*(_QWORD *)(v17 + 64) + 4LL) & 1) != 0
          || *(_QWORD *)(a1 + 40) != *(_QWORD *)(v14 + 288) + 16LL )
        {
          v11 = 0;
LABEL_72:
          if ( *(_WORD *)v14 != 1794 )
            v14 = *(_QWORD *)(v14 + 184);
          ExReleaseResourceLite(*(PERESOURCE *)(v14 + 112));
          goto LABEL_75;
        }
        if ( v13 <= *(_QWORD *)(v14 + 40) )
          goto LABEL_17;
        do
        {
          FsRtlAcquireHeaderMutex(v14 + 120, v14 + 160);
          v12 = 1;
LABEL_17:
          v18 = v12;
          if ( v12 )
          {
            v21 = *(_QWORD *)(v14 + 40);
          }
          else
          {
            v19 = (_DWORD *)(v14 + 160);
            for ( i = *(_DWORD *)(v14 + 160); ; i = 1 )
            {
              if ( (i & 1) != 0 )
              {
                FsRtlAcquireHeaderMutex(v14 + 120, v19);
                v18 = 1;
                v19 = (_DWORD *)(v14 + 160);
              }
              else
              {
                _InterlockedOr(v38, 0);
              }
              v21 = *(_QWORD *)(v14 + 40);
              if ( v18 )
                break;
              _InterlockedOr(v38, 0);
              if ( i == *v19 )
                goto LABEL_23;
              v19 = (_DWORD *)(v14 + 160);
            }
            FsRtlReleaseHeaderMutex(v14 + 120, v19);
          }
LABEL_23:
          if ( v13 <= v21 )
          {
            v16 = (__int64)v44;
            v22 = (LARGE_INTEGER *)v45;
            goto LABEL_25;
          }
        }
        while ( !v12 );
        v40 = &v42;
        LOBYTE(v39) = 1;
        v22 = (LARGE_INTEGER *)v45;
        v16 = (__int64)v44;
        NtfsGetIoAtEof((__int64)v44, v14, *v45, v8, 1, &v42);
LABEL_25:
        if ( v12 )
          FsRtlReleaseHeaderMutex(v14 + 120, v14 + 160);
        if ( *(_QWORD *)(a1 + 48)
          && (v23 = *(_BYTE *)(v14 + 5)) != 0
          && (v23 != 2 || NtfsFastIoCheckIfPossibleInternal(v16, (_FILE_OBJECT *)a1, v22, v8, a5, 1)) )
        {
          v24 = *(_QWORD *)(v14 + 32);
          if ( v13 <= v24 )
            goto LABEL_32;
          if ( v22->QuadPart < v24 )
          {
            LODWORD(v8) = v24 - v22->QuadPart;
LABEL_32:
            IoSetTopLevelIrp((PIRP)4);
            v25 = v46;
            *(_DWORD *)v46 = 0;
            v11 = CcCopyReadEx(a1, v22, (unsigned int)v8, v43, v47, v25, 0LL);
            v41 = v11;
            if ( !v11 )
            {
LABEL_69:
              IoSetTopLevelIrp(0LL);
              goto LABEL_70;
            }
            v26 = *(_QWORD *)(v14 + 184);
            v45 = 0LL;
            v27 = *(_QWORD *)(v26 + 104);
            v28 = *(_WORD *)(v27 + 4);
            if ( v48
              && (*(_DWORD *)(v48 + 4) & 0x40) == 0
              && ((dword_140099D84 & 1) == 0 || (v28 & 6) != 0 || (*(_DWORD *)(v26 + 4) & 0x10) != 0) )
            {
              v45 = (__int64 *)MEMORY[0xFFFFF78000000014];
              v29 = *(_QWORD *)(v26 + 104);
              if ( (*(_WORD *)(v29 + 4) & 7) == 0 )
                goto LABEL_40;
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
                v32 = v45;
                if ( (v30 & 2) != 0 )
                  *(_QWORD *)(v26 + 136) = v45;
                if ( (v30 & 4) != 0 )
                  *(_QWORD *)(v26 + 144) = v32;
                if ( (v30 & 1) != 0
                  && ((dword_140099D84 & 1) == 0 || (v30 & 6) != 0 || (*(_DWORD *)(v26 + 4) & 0x10) != 0) )
                {
                  *(_QWORD *)(v26 + 192) = v32;
                }
              }
              else
              {
LABEL_40:
                v32 = v45;
              }
              if ( (v28 & 1) != 0 )
                goto LABEL_43;
            }
            else
            {
              if ( (*(_WORD *)(v27 + 4) & 7) == 0 )
                goto LABEL_43;
              _m_prefetchw((const void *)(v27 + 4));
              v33 = *(_WORD *)(v27 + 4);
              do
              {
                v34 = v33;
                v33 = _InterlockedCompareExchange16((volatile signed __int16 *)(v27 + 4), v33 & 0xFFF8, v33);
              }
              while ( v34 != v33 );
              if ( (v33 & 7) == 0 )
                goto LABEL_43;
              v32 = (__int64 *)MEMORY[0xFFFFF78000000014];
              if ( (v33 & 2) != 0 )
                *(_QWORD *)(v26 + 136) = MEMORY[0xFFFFF78000000014];
              if ( (v33 & 4) != 0 )
                *(_QWORD *)(v26 + 144) = v32;
              if ( (v33 & 1) == 0 || (dword_140099D84 & 1) != 0 && (v33 & 6) == 0 && (*(_DWORD *)(v26 + 4) & 0x10) == 0 )
                goto LABEL_43;
            }
            *(_QWORD *)(v26 + 192) = v32;
LABEL_43:
            *(_DWORD *)(a1 + 80) |= 0x80000u;
            *(_QWORD *)(a1 + 104) = v22->QuadPart + *(_QWORD *)(v46 + 8);
            v11 = v41;
            v16 = (__int64)v44;
            goto LABEL_69;
          }
          v36 = v46;
          *(_DWORD *)v46 = -1073741807;
          *(_QWORD *)(v36 + 8) = 0LL;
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
          FsRtlReleaseEofLock(v14 + 120, v14 + 160);
        }
        goto LABEL_72;
      }
    }
  }
  return 0;
}
