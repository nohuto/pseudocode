/*
 * XREFs of MiFlushSection
 * Callers:
 *     MiCleanSection
 *     MiDeleteCachedSubsection
 *     MiFlushSection
 *     MmFlushSection
 *     MmFlushVirtualMemory
 * Callees:
 *     __security_check_cookie
 *     ExAcquireSpinLockExclusive
 *     ExFreePoolWithTag
 *     HvlNotifyLongSpinWait
 *     IoDiskIoAttributionDereference
 *     KeDelayExecutionThread
 *     KeLeaveCriticalRegionThread
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     memset_0
 *     MiAddPageToFlushMdl
 *     MiAllocatePool
 *     MiCheckProtoPtePageState
 *     MiDecrementSubsectionViewCount
 *     MiEndingOffset
 *     MiExpandFlushMdl
 *     MiFlushFileOnlyMdl
 *     MiFlushSection
 *     MiFlushWaitForReadInProgress
 *     MiIncrementSubsectionViewCount
 *     MiInsertUnusedSubsection
 *     MiIsRetryIoStatus
 *     MiIssueAsynchronousFlush
 *     MiIssueSynchronousFlush
 *     MiLockSpecialPurposeMemoryCachedPage
 *     MiReadyFlushMdlToWrite
 *     MiReferenceControlAreaFileWithTag
 *     MiReleaseSpinLockExclusive
 *     MiReturnCrossPartitionSectionCharges
 *     MiUnlockFlushMdl
 *     MiUnlockProtoPoolPage
 *     MiWaitForAsynchronousFlushes
 *     MiWaitForPageWriteCompletion
 *     ObFastDereferenceObjectDeferDelete
 *     PsGetIoPriorityThread
 */

__int64 __fastcall MiFlushSection(
        ULONG_PTR a1,
        unsigned __int64 a2,
        __int64 *a3,
        __int64 a4,
        __int64 a5,
        int a6,
        _QWORD *a7,
        _DWORD *a8)
{
  char *v9; // r12
  __int64 v10; // r14
  int v11; // edi
  int v12; // ecx
  _QWORD *v13; // rsi
  signed int v14; // ebx
  int IoPriorityThread; // eax
  __int64 v16; // r9
  ULONG_PTR v17; // r13
  unsigned int v18; // edi
  ULONG_PTR v19; // r15
  KIRQL v20; // al
  unsigned __int8 v21; // bl
  __int64 v22; // rsi
  __int64 v23; // rcx
  ULONG_PTR *v24; // rdx
  unsigned __int64 v25; // r13
  ULONG_PTR v26; // rax
  unsigned __int64 v27; // rbx
  unsigned __int64 v28; // rax
  unsigned __int64 v29; // rax
  __int64 v30; // rsi
  unsigned int v31; // r14d
  char v32; // cl
  int v33; // ebx
  __int64 v34; // rbx
  unsigned __int64 v35; // rsi
  unsigned int v36; // ebx
  char v37; // r8
  _DWORD *v38; // rdx
  unsigned __int64 v39; // rax
  __int64 v40; // r9
  ULONG_PTR v41; // r8
  __int64 v42; // rax
  unsigned __int64 v43; // rsi
  int v44; // ebx
  unsigned __int64 v45; // rax
  KIRQL v46; // al
  ULONG_PTR v47; // r13
  __int64 v48; // rax
  __int64 v49; // rdx
  PVOID v50; // rbx
  __int64 v51; // r15
  __int64 result; // rax
  __int64 v53; // rcx
  _DWORD *v54; // rdx
  int v55; // eax
  __int64 v56; // r15
  ULONG_PTR v57; // rax
  char *Pool; // rax
  char *v59; // rcx
  _QWORD *v60; // rax
  int v61; // eax
  int v62; // eax
  __int64 inserted; // rax
  unsigned int v64; // esi
  int v65; // eax
  unsigned __int8 v66[4]; // [rsp+40h] [rbp-1D8h] BYREF
  int v67; // [rsp+44h] [rbp-1D4h]
  ULONG_PTR v68; // [rsp+48h] [rbp-1D0h]
  __int64 v69; // [rsp+50h] [rbp-1C8h]
  __int64 v70; // [rsp+58h] [rbp-1C0h]
  __int64 v71; // [rsp+60h] [rbp-1B8h]
  int v72; // [rsp+68h] [rbp-1B0h]
  ULONG_PTR BugCheckParameter2; // [rsp+70h] [rbp-1A8h]
  _DWORD *v74; // [rsp+78h] [rbp-1A0h]
  PVOID v75; // [rsp+80h] [rbp-198h] BYREF
  int v76; // [rsp+88h] [rbp-190h]
  signed int v77; // [rsp+8Ch] [rbp-18Ch]
  char *v78; // [rsp+90h] [rbp-188h]
  unsigned __int64 v79; // [rsp+98h] [rbp-180h]
  __int64 v80; // [rsp+A0h] [rbp-178h]
  PFILE_OBJECT FileObject; // [rsp+A8h] [rbp-170h]
  __int64 v82; // [rsp+B0h] [rbp-168h]
  unsigned __int64 v83; // [rsp+B8h] [rbp-160h]
  __int128 v84; // [rsp+C0h] [rbp-158h] BYREF
  struct _KTHREAD *CurrentThread; // [rsp+D0h] [rbp-148h]
  __int64 *v86; // [rsp+D8h] [rbp-140h]
  ULONG_PTR v87; // [rsp+E0h] [rbp-138h]
  _QWORD *v88; // [rsp+E8h] [rbp-130h]
  ULONG_PTR v89; // [rsp+F8h] [rbp-120h]
  unsigned __int64 v90; // [rsp+100h] [rbp-118h]
  _BYTE P[192]; // [rsp+110h] [rbp-108h] BYREF

  v86 = a3;
  v90 = a2;
  v87 = a1;
  v83 = a2;
  v74 = a8;
  v80 = a5;
  v88 = a7;
  v82 = a4;
  memset_0(P, 0, 0xB8uLL);
  if ( a7 )
  {
    *a7 = 0LL;
  }
  v9 = P;
  *a8 = 0;
  *((_QWORD *)a8 + 1) = 0LL;
  v10 = *a3;
  v11 = ~(_BYTE)a6 & 2;
  v75 = 0LL;
  v12 = a6 | 4;
  v78 = 0LL;
  v70 = v10;
  v13 = 0LL;
  if ( !a5 )
  {
    v12 = a6;
  }
  v14 = v12 & 0xFFFFFFFB;
  if ( (*(_BYTE *)(v10 + 62) & 0xC) == 0 )
  {
    v14 = v12;
  }
  v77 = v14;
  if ( (v14 & 4) == 0 )
  {
    goto LABEL_8;
  }
  Pool = (char *)MiAllocatePool(0x40uLL, 0xA00uLL, 1632005453);
  v75 = Pool;
  v13 = Pool;
  if ( a5 )
  {
    if ( !Pool )
    {
      *a8 = -1073741670;
      return 3221225626LL;
    }
    *(_QWORD *)(a5 + 40) = Pool;
  }
  else if ( !Pool )
  {
    goto LABEL_8;
  }
  *((_WORD *)Pool + 24) = 0;
  v59 = Pool + 48;
  Pool[50] = 6;
  v9 = Pool + 80;
  v78 = Pool;
  *((_DWORD *)Pool + 13) = 0;
  v60 = Pool + 56;
  v60[1] = v60;
  *v60 = v60;
  v13[5] = a5;
  v13[4] = v10;
  v13[9] = v9;
  v13[264] = v59;
  *((_WORD *)v13 + 156) = 0;
  *((_BYTE *)v13 + 314) = 6;
  *((_DWORD *)v13 + 79) = 0;
  v13[41] = v13 + 40;
  v13[40] = v13 + 40;
  v13[42] = v13 + 43;
  v13[38] = a5;
  v13[37] = v10;
  v13[265] = v13 + 39;
  *((_WORD *)v13 + 288) = 0;
  *((_BYTE *)v13 + 578) = 6;
  *((_DWORD *)v13 + 145) = 0;
  v13[74] = v13 + 73;
  v13[73] = v13 + 73;
  v13[75] = v13 + 76;
  v13[71] = a5;
  v13[70] = v10;
  v13[266] = v13 + 72;
  *((_WORD *)v13 + 420) = 0;
  *((_BYTE *)v13 + 842) = 6;
  *((_DWORD *)v13 + 211) = 0;
  v13[107] = v13 + 106;
  v13[106] = v13 + 106;
  v13[108] = v13 + 109;
  v13[104] = a5;
  v13[103] = v10;
  v13[267] = v13 + 105;
  *((_WORD *)v13 + 552) = 0;
  *((_BYTE *)v13 + 1106) = 6;
  *((_DWORD *)v13 + 277) = 0;
  v13[140] = v13 + 139;
  v13[139] = v13 + 139;
  v13[141] = v13 + 142;
  v13[137] = a5;
  v13[136] = v10;
  v13[268] = v13 + 138;
  *((_WORD *)v13 + 684) = 0;
  *((_BYTE *)v13 + 1370) = 6;
  *((_DWORD *)v13 + 343) = 0;
  v13[173] = v13 + 172;
  v13[172] = v13 + 172;
  v13[174] = v13 + 175;
  v13[170] = a5;
  v13[169] = v10;
  v13[269] = v13 + 171;
  *((_WORD *)v13 + 816) = 0;
  *((_BYTE *)v13 + 1634) = 6;
  *((_DWORD *)v13 + 409) = 0;
  v13[206] = v13 + 205;
  v13[205] = v13 + 205;
  v13[203] = a5;
  v13[207] = v13 + 208;
  v13[202] = v10;
  v13[270] = v13 + 204;
  *((_WORD *)v13 + 948) = 0;
  *((_BYTE *)v13 + 1898) = 6;
  *((_DWORD *)v13 + 475) = 0;
  v13[239] = v13 + 238;
  v13[238] = v13 + 238;
  v13[240] = v13 + 241;
  v13[236] = a5;
  v13[235] = v10;
  v13[271] = v13 + 237;
LABEL_8:
  v83 += 8LL;
  FileObject = (PFILE_OBJECT)MiReferenceControlAreaFileWithTag(v10, 0x63536D4Du, 0);
  CurrentThread = KeGetCurrentThread();
  IoPriorityThread = PsGetIoPriorityThread((__int64)CurrentThread);
  v76 = IoPriorityThread;
  if ( IoPriorityThread < 2 && (*(_DWORD *)(v16 + 116) & 0x400) == 0 && *(_BYTE *)(v16 + 562) != 1 )
  {
    if ( KeGetCurrentThread()[1].TrapFrame != (_KTRAP_FRAME *)2 )
    {
      IoPriorityThread = 2;
    }
    v76 = IoPriorityThread;
  }
  if ( v14 < 0 )
  {
    v11 |= 0x10u;
  }
  v17 = (ULONG_PTR)v86;
  *(_QWORD *)v9 = 0LL;
  v18 = v11 | 0x20;
  *((_WORD *)v9 + 5) = 0;
  *((_QWORD *)v9 + 4) = 0LL;
  *((_QWORD *)v9 + 5) = 0LL;
  --*(_WORD *)(v16 + 484);
  v72 = 0;
  v71 = 0LL;
  v19 = v87;
  BugCheckParameter2 = v17;
  v67 = 16;
  v20 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v10 + 72));
  v21 = v20;
  if ( !*(_QWORD *)(v10 + 32) )
  {
    MiReleaseSpinLockExclusive((_DWORD *)(v10 + 72), v20);
    if ( v13 )
    {
      ExFreePoolWithTag(v13, 0);
      if ( v80 )
      {
        *(_QWORD *)(v80 + 40) = 0LL;
      }
    }
    ObFastDereferenceObjectDeferDelete((signed __int64 *)(v10 + 64), (ULONG_PTR)FileObject, 1666411853LL);
    KeLeaveCriticalRegionThread((__int64)CurrentThread);
    return 0LL;
  }
  v22 = *(_QWORD *)(v10 + 120) & 0xFFFFFFFFFFFFFFF8uLL;
  v69 = v22;
  if ( v22 && _InterlockedIncrement64((volatile signed __int64 *)(v22 + 32)) <= 1 )
  {
    __fastfail(0xEu);
  }
  v23 = v82;
  v79 = 0LL;
  while ( 2 )
  {
    while ( 2 )
    {
      v24 = (ULONG_PTR *)(v17 + 8);
      if ( v17 == v23 )
      {
        v25 = v83;
      }
      else
      {
        v25 = *v24 + 8LL * (*(_DWORD *)(v17 + 44) - (*(_DWORD *)(v17 + 52) & 0x3FFFFFFFu));
        v23 = v82;
      }
      if ( !v19 )
      {
        v19 = *v24;
      }
      if ( !*(_DWORD *)(BugCheckParameter2 + 104) || !*v24 )
      {
        v56 = ((__int64)(v25 - v19) >> 3 << 12) + v71;
        v57 = *(_QWORD *)(BugCheckParameter2 + 16);
        v71 = v56;
        if ( v57 )
        {
          if ( v23 != BugCheckParameter2 )
          {
            v19 = *(_QWORD *)(v57 + 8);
            v17 = v57;
            BugCheckParameter2 = v57;
            continue;
          }
        }
        else if ( v25 == *v24
                       + 8LL
                       * (*(_DWORD *)(BugCheckParameter2 + 44) - (*(_DWORD *)(BugCheckParameter2 + 52) & 0x3FFFFFFFu)) )
        {
          v61 = MiEndingOffset((_DWORD *)BugCheckParameter2) & 0xFFF;
          if ( v61 )
          {
            v71 = v56 - (unsigned int)(4096 - v61);
          }
        }
        goto LABEL_100;
      }
      break;
    }
    MiIncrementSubsectionViewCount((__int64 *)BugCheckParameter2, 0);
    MiReleaseSpinLockExclusive((_DWORD *)(v10 + 72), v21);
    v89 = v19;
    v26 = 0LL;
    v68 = 0LL;
    while ( 2 )
    {
      while ( 2 )
      {
        v66[0] = 17;
LABEL_23:
        while ( 2 )
        {
          while ( 2 )
          {
            if ( v19 >= v25 )
            {
              goto LABEL_94;
            }
            if ( (v19 & 0xFFF) != 0 )
            {
              if ( v66[0] != 17 )
              {
                goto LABEL_26;
              }
            }
            else if ( v66[0] != 17 )
            {
              MiUnlockProtoPoolPage(v26, v66[0]);
            }
            v26 = MiCheckProtoPtePageState(v10, v19, 0, v66);
            v68 = v26;
            if ( !v26 )
            {
              v19 = (v19 & 0xFFFFFFFFFFFFF000uLL) + 4096;
              if ( !*((_DWORD *)v9 + 10) )
              {
                continue;
              }
LABEL_80:
              if ( v66[0] != 17 )
              {
                MiUnlockProtoPoolPage(v26, v66[0]);
                v66[0] = 17;
              }
              goto LABEL_82;
            }
            break;
          }
          while ( 1 )
          {
            while ( 1 )
            {
LABEL_26:
              v27 = *(_QWORD *)v19;
              v28 = *(_QWORD *)v19;
              if ( (*(_QWORD *)v19 & 1) != 0 )
              {
                goto LABEL_33;
              }
              if ( (*(_QWORD *)v19 & 0xC00LL) != 0x800 )
              {
                goto LABEL_44;
              }
              if ( !v27 || !qword_140E2DD00 || (v27 & qword_140E2DD00) != 0 )
              {
                v28 = *(_QWORD *)v19;
                if ( qword_140E2DD00 )
                {
                  if ( (v27 & 0x10) != 0 )
                  {
                    v28 = v27 & 0xFFFFFFFFFFFFFFEFuLL;
                  }
                  else
                  {
                    v28 = v27 & ~qword_140E2DD00;
                  }
                }
LABEL_33:
                v29 = (v28 >> 12) & 0xFFFFFFFFFFLL;
                if ( v29 <= qword_140E2DD60 && ((*(_QWORD *)(48 * v29 - 0x21FFFFFFFFD8LL) >> 54) & 1) != 0 )
                {
                  break;
                }
              }
            }
            v30 = 48 * v29 - 0x220000000000LL;
            v31 = 0;
            while ( _interlockedbittestandset64((volatile signed __int32 *)(v30 + 24), 0x3FuLL) )
            {
              do
              {
                if ( (++v31 & HvlLongSpinCountMask) == 0
                  && (HvlEnlightenments & 0x40) != 0
                  && KiCheckVpBackingLongSpinWaitHypercall() )
                {
                  HvlNotifyLongSpinWait(v31);
                }
                else
                {
                  _mm_pause();
                }
              }
              while ( *(__int64 *)(v30 + 24) < 0 );
            }
            if ( *(_QWORD *)v19 == v27 )
            {
              break;
            }
            _InterlockedAnd64((volatile signed __int64 *)(v30 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          }
          if ( (*(_DWORD *)(*((_QWORD *)qword_140E30108 + ((*(_QWORD *)(v30 + 40) >> 43) & 0x3FFLL)) + 4LL) & 0x80u) != 0 )
          {
            v30 = MiLockSpecialPurposeMemoryCachedPage(v30, 0);
          }
          if ( !v30 )
          {
LABEL_44:
            if ( *((_DWORD *)v9 + 10) )
            {
              v18 |= 4u;
            }
LABEL_46:
            v19 += 8LL;
            if ( (v18 & 4) == 0 && (v19 != v25 || !*((_DWORD *)v9 + 10)) )
            {
              v10 = v70;
              v22 = v69;
              v26 = v68;
              continue;
            }
LABEL_79:
            v26 = v68;
            v10 = v70;
            goto LABEL_80;
          }
          break;
        }
        v32 = *(_BYTE *)(v30 + 34);
        if ( (v32 & 8) != 0 )
        {
          if ( *((_DWORD *)v9 + 10) )
          {
            goto LABEL_78;
          }
          v10 = v70;
          if ( (v18 & 2) == 0 )
          {
            _InterlockedAnd64((volatile signed __int64 *)(v30 + 24), 0x7FFFFFFFFFFFFFFFuLL);
            v22 = v69;
            v19 = v25;
            v18 |= 8u;
            goto LABEL_93;
          }
          MiWaitForPageWriteCompletion(v30, v70, v68, v66[0]);
          v26 = v68;
          v22 = v69;
          continue;
        }
        break;
      }
      if ( (v32 & 0x10) == 0 )
      {
        _InterlockedAnd64((volatile signed __int64 *)(v30 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        goto LABEL_44;
      }
      if ( (v32 & 0x20) != 0 )
      {
        if ( *((_DWORD *)v9 + 10) )
        {
LABEL_78:
          _InterlockedAnd64((volatile signed __int64 *)(v30 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          goto LABEL_79;
        }
        MiFlushWaitForReadInProgress(v30, v68, v66[0]);
        v26 = v68;
        v10 = v70;
        v22 = v69;
        continue;
      }
      break;
    }
    v10 = v70;
    v33 = MiAddPageToFlushMdl((__int64)v9, v30, v70, v67, *(_QWORD *)v19);
    if ( v33 < 1 )
    {
      goto LABEL_46;
    }
    MiUnlockProtoPoolPage(v68, v66[0]);
    v66[0] = 17;
    if ( v33 == 3 )
    {
      goto LABEL_82;
    }
    if ( v33 == 2 || v67 == 1 || v19 + 8 >= v25 )
    {
      v19 += 8LL;
    }
    else
    {
      v34 = MiExpandFlushMdl((unsigned int *)v9, v67 - 1 + (unsigned int)((__int64)(v25 - v19) >> 3));
      if ( v34 )
      {
        v35 = (unsigned __int64)v78;
        if ( v9 != P && (!v78 || v9 != v78 + 80) )
        {
          ExFreePoolWithTag(v9, 0);
        }
        v9 = (char *)v34;
        if ( v35 )
        {
          *(_QWORD *)(v35 + 72) = v34;
        }
        v19 += 8LL;
        v22 = v69;
        v67 = *(_DWORD *)(v34 + 44);
        v26 = v68;
        goto LABEL_23;
      }
      v19 += 8LL;
      v67 = *((_DWORD *)v9 + 11);
    }
LABEL_82:
    v18 &= ~4u;
    if ( v88 )
    {
      *v88 += *((unsigned int *)v9 + 10);
    }
    v36 = v77;
    v37 = v77;
    v38 = (_DWORD *)BugCheckParameter2;
    *((_DWORD *)v9 + 10) <<= 12;
    v39 = MiReadyFlushMdlToWrite((__int64)v9, v38, v37);
    v41 = v39;
    if ( v78 )
    {
      v22 = v69;
      v45 = MiIssueAsynchronousFlush(
              FileObject,
              (unsigned __int64)v78,
              (unsigned __int64)v75,
              v80,
              v39,
              (v36 >> 2) & 4,
              v76,
              v69);
      v78 = (char *)v45;
      if ( !v45 )
      {
        v19 = v25;
        v18 = v18 & 0xFFFFFFDE | 1;
        goto LABEL_93;
      }
      v9 = *(char **)(v45 + 72);
      v26 = v68;
      v67 = 16;
      *((_DWORD *)v9 + 10) = 0;
      goto LABEL_23;
    }
    v42 = *((_QWORD *)v9 + 6);
    v84 = 0LL;
    v43 = *(_QWORD *)(48 * v42 - 0x21FFFFFFFFF8LL) | 0x8000000000000000uLL;
    if ( (*(_BYTE *)(v10 + 62) & 0xC) != 0 )
    {
      MiFlushFileOnlyMdl(6 * v42, (struct _MDL *)v9, v41, v40, BugCheckParameter2, (__int64)&v84);
    }
    else
    {
      MiIssueSynchronousFlush(FileObject, (__int64)v9, v41, (v36 >> 2) & 4, v69, (int *)&v84);
    }
    MiUnlockFlushMdl((PMDL)v9, v10, (int *)&v84);
    v44 = v84;
    if ( (int)v84 >= 0 )
    {
      v72 = 0;
      if ( v9 != P )
      {
        v67 = 16;
        ExFreePoolWithTag(v9, 0);
        v9 = P;
      }
      v22 = v69;
      v26 = v68;
      *((_DWORD *)v9 + 10) = 0;
      goto LABEL_23;
    }
    v19 = v43;
    if ( (_DWORD)v84 == -1073741740 && (v18 & 0x10) != 0 )
    {
      KeDelayExecutionThread(0, 0, (PLARGE_INTEGER)&Mi10Milliseconds);
      goto LABEL_157;
    }
    v64 = *((_DWORD *)v9 + 10);
    if ( !MiIsRetryIoStatus(v84, v64) )
    {
      goto LABEL_166;
    }
    if ( (--v72 & 0x1F) != 0 )
    {
      KeDelayExecutionThread(0, 0, (PLARGE_INTEGER)&Mi30Milliseconds);
      goto LABEL_157;
    }
    if ( v64 <= 0x1000 || v67 == 1 )
    {
LABEL_166:
      v62 = 0;
    }
    else
    {
      v67 = 1;
LABEL_157:
      v62 = 32;
      v44 = 0;
      LODWORD(v84) = 0;
    }
    v18 = v62 | v18 & 0xFFFFFFDF;
    if ( v9 != P )
    {
      v65 = v67;
      if ( v67 != 1 )
      {
        v65 = 16;
      }
      v67 = v65;
      ExFreePoolWithTag(v9, 0);
      v44 = v84;
      v9 = P;
    }
    v22 = v69;
    *((_DWORD *)v9 + 10) = 0;
    if ( (v18 & 0x20) != 0 )
    {
      v26 = v68;
      goto LABEL_23;
    }
    *v74 = v44;
LABEL_93:
    v26 = v68;
LABEL_94:
    if ( v66[0] != 17 )
    {
      MiUnlockProtoPoolPage(v26, v66[0]);
    }
    v71 += (__int64)(v19 - v89) >> 3 << 12;
    v46 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v10 + 72));
    v47 = BugCheckParameter2;
    v21 = v46;
    if ( !*(_QWORD *)(BugCheckParameter2 + 16)
      && v19 == *(_QWORD *)(BugCheckParameter2 + 8)
              + 8LL * (*(_DWORD *)(BugCheckParameter2 + 44) - (*(_DWORD *)(BugCheckParameter2 + 52) & 0x3FFFFFFFu)) )
    {
      v55 = MiEndingOffset((_DWORD *)BugCheckParameter2) & 0xFFF;
      if ( v55 )
      {
        v71 -= (unsigned int)(4096 - v55);
      }
    }
    v48 = MiDecrementSubsectionViewCount((__int64 *)v47, 0LL);
    v79 += v48;
    if ( !*(_QWORD *)(v47 + 80) && (*(_DWORD *)(v47 + 32) & 0x10000) == 0 )
    {
      inserted = MiInsertUnusedSubsection((_DWORD *)v47);
      v79 += inserted;
    }
    if ( (v18 & 0x28) == 0x20 )
    {
      v23 = v82;
      if ( v47 != v82 )
      {
        v17 = *(_QWORD *)(v47 + 16);
        BugCheckParameter2 = v17;
        if ( v17 )
        {
          v19 = *(_QWORD *)(v17 + 8);
          continue;
        }
      }
    }
    break;
  }
LABEL_100:
  MiReleaseSpinLockExclusive((_DWORD *)(v10 + 72), v21);
  v50 = v75;
  v51 = v80;
  if ( v75 && !v80 )
  {
    if ( (int)MiWaitForAsynchronousFlushes((unsigned int *)v75, v49) < 0 )
    {
      LOBYTE(v18) = v18 | 1;
    }
    ExFreePoolWithTag(v50, 0);
  }
  ObFastDereferenceObjectDeferDelete((signed __int64 *)(v10 + 64), (ULONG_PTR)FileObject, 1666411853LL);
  if ( v79 )
  {
    MiReturnCrossPartitionSectionCharges(*((_QWORD *)qword_140E30108 + (*(_WORD *)(v10 + 60) & 0x3FF)), 1, v79);
  }
  if ( v22 )
  {
    IoDiskIoAttributionDereference(v22);
  }
  KeLeaveCriticalRegionThread((__int64)CurrentThread);
  if ( (v18 & 1) != 0 )
  {
    v75 = 0LL;
    result = MiFlushSection(v87, v90, (_DWORD)v86, v82, v51, v77 & 0xFFFFFFFB, (__int64)&v75, (__int64)v74);
    if ( v88 )
    {
      *v88 += v75;
    }
  }
  else
  {
    if ( (v18 & 8) != 0 )
    {
      v54 = v74;
      result = 3221226547LL;
      *v74 = -1073740749;
    }
    else
    {
      result = (unsigned int)*v74;
      if ( (int)result >= 0 )
      {
        v53 = 0LL;
        v54 = v74;
        goto LABEL_109;
      }
      v54 = v74;
    }
    v53 = v71;
LABEL_109:
    *((_QWORD *)v54 + 1) = v53;
  }
  return result;
}
