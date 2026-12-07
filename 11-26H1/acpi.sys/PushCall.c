/*
 * XREFs of PushCall
 * Callers:
 *     AsyncEvalObject
 *     NestAsyncEvalObject
 *     ParseLoad
 *     ParseOpcode
 * Callees:
 *     AcpiDiagTraceAmlError
 *     HeapInsertFreeList
 *     LogError
 *     memset
 *     NewGlobalHeap
 *     NewLocalHeap
 *     PrintDebugMessage
 */

__int64 __fastcall PushCall(_QWORD *a1, __int64 a2, __int64 a3)
{
  _QWORD *v3; // r12
  _QWORD *v4; // rbp
  __int64 v5; // rbx
  _QWORD *v6; // rdi
  KIRQL v8; // al
  _QWORD *v9; // r10
  _QWORD *v10; // r9
  __int64 i; // rbx
  _DWORD *v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rdi
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rsi
  int v20; // eax
  __int64 v21; // rax
  unsigned int v23; // r14d
  unsigned int v24; // eax
  unsigned int v25; // r14d
  _QWORD *v26; // r13
  _QWORD *v27; // r15
  unsigned int v28; // r14d
  KIRQL v29; // al
  __int64 v30; // rbp
  _QWORD *v31; // rcx
  __int64 j; // rdi
  __int64 v33; // r12
  void *v34; // rcx
  __int64 v35; // rax
  __int64 v36; // rax
  int v37; // eax
  int v38; // eax
  __int64 v39; // rax
  __int64 v40; // rcx
  _QWORD *v41; // rdx
  unsigned int v42; // eax
  _QWORD *v43; // r9
  _QWORD *v44; // rdx
  _QWORD *v45; // rax
  _QWORD *v46; // rcx
  __int64 *v47; // r8
  _QWORD *v48; // r11
  _QWORD *v49; // r11
  __int64 v50; // r8
  _QWORD *v51; // rcx
  __int64 v52; // rdi
  __int64 v53; // rcx
  _QWORD *v54; // rax
  __int64 v55; // rcx
  __int64 *v56; // rcx
  __int64 **v57; // rax
  __int64 v58; // rcx
  _QWORD *v59; // rdx
  __int64 v60; // rdx
  unsigned int v61; // eax
  __int64 v62; // rdx
  __int64 v63; // rax
  __int64 v64; // rdx
  _QWORD *v67; // [rsp+88h] [rbp+20h] BYREF

  v3 = a1;
  v4 = a1 + 60;
  v5 = 0LL;
  v6 = 0LL;
  v8 = KeAcquireSpinLockRaiseToDpc(&gmutHeap);
  v9 = v4;
  v10 = v4;
  byte_14008BB30 = v8;
  v67 = v4;
  while ( 2 )
  {
    if ( v10 )
    {
      for ( i = v10[5]; ; i = *(_QWORD *)(v5 + 16) )
      {
        v5 = i - 16;
        if ( v10 == (_QWORD *)(v5 - 24) )
        {
          v5 = 0LL;
          goto LABEL_6;
        }
        if ( *(_DWORD *)(v5 + 4) >= 0x1A0u )
        {
          break;
        }
      }
      if ( v5 )
      {
        v40 = *(_QWORD *)(v5 + 16);
        if ( *(_QWORD *)(v40 + 8) != v5 + 16 )
        {
          goto LABEL_91;
        }
        v41 = *(_QWORD **)(v5 + 24);
        if ( *v41 != v5 + 16 )
        {
          goto LABEL_91;
        }
        *v41 = v40;
        *(_QWORD *)(v40 + 8) = v41;
        v42 = *(_DWORD *)(v5 + 4);
        if ( v42 >= 0x1C0 )
        {
          *(_QWORD *)(v5 + 424) = v9;
          *(_DWORD *)(v5 + 420) = v42 - 416;
          v43 = v9 + 5;
          v44 = (_QWORD *)(v5 + 416);
          *(_DWORD *)(v5 + 416) = 0;
          *(_DWORD *)(v5 + 4) = 416;
          v45 = (_QWORD *)v9[5];
          if ( v45 != v9 + 5 )
          {
            do
            {
              if ( v5 + 432 < (unsigned __int64)v45 )
              {
                break;
              }
              v45 = (_QWORD *)*v45;
            }
            while ( v45 != v43 );
          }
          v46 = (_QWORD *)v45[1];
          if ( (_QWORD *)*v46 != v45 )
          {
            goto LABEL_91;
          }
          v47 = (__int64 *)(v5 + 432);
          *(_QWORD *)(v5 + 440) = v46;
          *(_QWORD *)(v5 + 432) = v45;
          *v46 = v5 + 432;
          v45[1] = v5 + 432;
          v48 = *(_QWORD **)(v5 + 432);
          if ( v48 != v43 )
          {
            v52 = *(unsigned int *)(v5 + 420);
            if ( v48 - 2 == (_QWORD *)((char *)v44 + v52) )
            {
              *(_DWORD *)(v5 + 420) = v52 + *((_DWORD *)v48 - 3);
              v53 = *v48;
              if ( *(_QWORD **)(*v48 + 8LL) == v48 )
              {
                v54 = (_QWORD *)v48[1];
                if ( (_QWORD *)*v54 == v48 )
                {
                  *v54 = v53;
                  *(_QWORD *)(v53 + 8) = v54;
                  goto LABEL_86;
                }
              }
LABEL_91:
              __fastfail(3u);
            }
          }
LABEL_86:
          v49 = *(_QWORD **)(v5 + 440);
          if ( v49 != v43 )
          {
            v55 = *((unsigned int *)v49 - 3);
            if ( (_QWORD *)v5 == (_QWORD *)((char *)v49 + v55 - 432) )
            {
              *((_DWORD *)v49 - 3) = *(_DWORD *)(v5 + 420) + v55;
              v56 = (__int64 *)*v47;
              if ( *(__int64 **)(*v47 + 8) != v47 )
              {
                goto LABEL_91;
              }
              v57 = *(__int64 ***)(v5 + 440);
              if ( *v57 != v47 )
              {
                goto LABEL_91;
              }
              *v57 = v56;
              v44 = v49 - 2;
              v56[1] = (__int64)v57;
            }
          }
          if ( v9[4] <= (unsigned __int64)v44 + *((unsigned int *)v44 + 1) )
          {
            v9[4] = v44;
            v50 = v44[2];
            if ( *(_QWORD **)(v50 + 8) != v44 + 2 )
            {
              goto LABEL_91;
            }
            v51 = (_QWORD *)v44[3];
            if ( (_QWORD *)*v51 != v44 + 2 )
            {
              goto LABEL_91;
            }
            *v51 = v50;
            *(_QWORD *)(v50 + 8) = v51;
          }
        }
        break;
      }
LABEL_6:
      if ( (unsigned int)(*((_DWORD *)v9 + 2) - *((_DWORD *)v9 + 8)) < 0x1A0 )
      {
        v6 = v10;
        v10 = (_QWORD *)v9[3];
        v9 = v10;
        v67 = v10;
        continue;
      }
      v5 = v9[4];
      v9[4] = v5 + 416;
      *(_DWORD *)(v5 + 4) = 416;
      if ( !v5 )
      {
        v6 = v10;
        goto LABEL_65;
      }
    }
    else
    {
LABEL_65:
      if ( v4 == gpheapGlobal )
      {
        if ( (unsigned int)gdwGlobalHeapBlkSize < 0x1D8 )
        {
          v62 = 0x1A0 % (unsigned int)gdwGlobalHeapBlkSize;
          if ( (unsigned int)gdwGlobalHeapBlkSize * (0x1A0 / (unsigned int)gdwGlobalHeapBlkSize + 1) > 0x800000 )
          {
            LODWORD(gdwGlobalHeapBlkSize) = 416;
          }
          else
          {
            LODWORD(gdwGlobalHeapBlkSize) = gdwGlobalHeapBlkSize * (0x1A0 / (unsigned int)gdwGlobalHeapBlkSize + 1);
          }
          v37 = NewGlobalHeap(&v67, v62);
        }
        else
        {
          v37 = NewGlobalHeap(&v67);
        }
      }
      else
      {
        v37 = NewLocalHeap(&v67);
      }
      if ( v37 )
      {
        goto LABEL_12;
      }
      v9 = v67;
      v67[2] = v4;
      v6[3] = v9;
      v5 = v9[4];
      v9[4] = v5 + 416;
      *(_DWORD *)(v5 + 4) = 416;
      if ( !v5 )
      {
        goto LABEL_12;
      }
    }
    break;
  }
  *(_DWORD *)v5 = 1297237576;
  *(_QWORD *)(v5 + 8) = v9;
  memset((void *)(v5 + 16), 0, 0x190uLL);
LABEL_12:
  KeReleaseSpinLock(&gmutHeap, byte_14008BB30);
  v12 = (_DWORD *)(v5 + 16);
  if ( !v5 )
  {
    v12 = 0LL;
  }
  if ( !v12 )
  {
    LODWORD(v15) = -1072431102;
    LogError(-1072431102);
    AcpiDiagTraceAmlError((__int64)v3, -1072431102);
    PrintDebugMessage(0x99u, 0LL, 0LL, 0LL, 0LL);
    return (unsigned int)v15;
  }
  v13 = v5 + 24;
  if ( !v5 )
  {
    v13 = 8LL;
  }
  *(_QWORD *)v13 = v3[52];
  v3[52] = v12;
  v14 = v5 + 40;
  if ( !v5 )
  {
    v14 = 24LL;
  }
  *v12 = 1280065859;
  v15 = 0LL;
  *(_QWORD *)v14 = ParseCall;
  if ( !a2 )
  {
    v3[12] = v12;
    v39 = v5 + 32;
    if ( !v5 )
    {
      v39 = 16LL;
    }
    *(_DWORD *)v39 = 5;
    goto LABEL_33;
  }
  v16 = *(_QWORD *)(a2 + 96);
  v17 = v5 + 64;
  if ( !v5 )
  {
    v17 = 48LL;
  }
  *(_QWORD *)v17 = a2;
  if ( (gdwfAMLI & 4) != 0 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(a2 + 112));
  }
  if ( (*(_BYTE *)(v16 + 193) & 8) != 0 )
  {
    v18 = v5 + 32;
    if ( !v5 )
    {
      v18 = 16LL;
    }
    *(_DWORD *)v18 |= 0x10000u;
  }
  if ( *(_WORD *)(a2 + 66) == 8 && (*(_WORD *)(a2 + 64) & 0x200) != 0 )
  {
    v63 = v5 + 32;
    if ( !v5 )
    {
      v63 = 16LL;
    }
    *(_DWORD *)v63 |= 0x80000u;
  }
  v19 = v5 + 76;
  v20 = *(_BYTE *)(v16 + 193) & 7;
  if ( !v5 )
  {
    v19 = 60LL;
  }
  *(_DWORD *)v19 = v20;
  if ( !v20 )
  {
    goto LABEL_33;
  }
  v23 = 40 * v20;
  v24 = 40 * v20 + 16;
  if ( v24 < v23 )
  {
    goto LABEL_58;
  }
  if ( v24 < 0x20 )
  {
    v25 = 39;
    goto LABEL_40;
  }
  v25 = v23 + 23;
  if ( v25 < v24 )
  {
LABEL_58:
    v36 = v5 + 80;
    if ( !v5 )
    {
      v36 = 64LL;
    }
    *(_QWORD *)v36 = 0LL;
    goto LABEL_61;
  }
LABEL_40:
  v26 = (_QWORD *)v3[40];
  v27 = 0LL;
  v28 = v25 & 0xFFFFFFF8;
  v29 = KeAcquireSpinLockRaiseToDpc(&gmutHeap);
  v30 = (__int64)v26;
  v67 = v26;
  byte_14008BB30 = v29;
  v31 = v26;
LABEL_41:
  if ( !v31 )
  {
    goto LABEL_71;
  }
  for ( j = v31[5]; ; j = *(_QWORD *)(v15 + 16) )
  {
    v15 = j - 16;
    if ( v31 == (_QWORD *)(v15 - 24) )
    {
      v15 = 0LL;
LABEL_45:
      v27 = v31;
      if ( v28 <= *(_DWORD *)(v30 + 8) - *(_DWORD *)(v30 + 32) )
      {
        v15 = *(_QWORD *)(v30 + 32);
        v33 = v28;
        *(_QWORD *)(v30 + 32) = v28 + v15;
        *(_DWORD *)(v15 + 4) = v28;
        if ( v15 )
        {
          goto LABEL_50;
        }
        v3 = a1;
LABEL_71:
        if ( v26 == gpheapGlobal )
        {
          if ( v28 + 56 > (unsigned int)gdwGlobalHeapBlkSize )
          {
            v64 = v28 % (unsigned int)gdwGlobalHeapBlkSize;
            if ( (unsigned int)gdwGlobalHeapBlkSize * (v28 / (unsigned int)gdwGlobalHeapBlkSize + 1) > 0x800000 )
            {
              LODWORD(gdwGlobalHeapBlkSize) = v28;
            }
            else
            {
              LODWORD(gdwGlobalHeapBlkSize) = gdwGlobalHeapBlkSize * (v28 / (unsigned int)gdwGlobalHeapBlkSize + 1);
            }
            v38 = NewGlobalHeap(&v67, v64);
          }
          else
          {
            v38 = NewGlobalHeap(&v67);
          }
        }
        else
        {
          v38 = NewLocalHeap(&v67);
        }
        if ( !v38 )
        {
          v30 = (__int64)v67;
          v33 = v28;
          v67[2] = v26;
          v27[3] = v30;
          v15 = *(_QWORD *)(v30 + 32);
          *(_QWORD *)(v30 + 32) = v28 + v15;
          *(_DWORD *)(v15 + 4) = v28;
          if ( v15 )
          {
            goto LABEL_50;
          }
          goto LABEL_51;
        }
        goto LABEL_52;
      }
      v31 = *(_QWORD **)(v30 + 24);
      v30 = (__int64)v31;
      v67 = v31;
      goto LABEL_41;
    }
    if ( v28 <= *(_DWORD *)(v15 + 4) )
    {
      break;
    }
  }
  if ( !v15 )
  {
    goto LABEL_45;
  }
  v58 = *(_QWORD *)(v15 + 16);
  if ( *(_QWORD *)(v58 + 8) != v15 + 16 )
  {
    goto LABEL_91;
  }
  v59 = *(_QWORD **)(v15 + 24);
  if ( *v59 != v15 + 16 )
  {
    goto LABEL_91;
  }
  *v59 = v58;
  *(_QWORD *)(v58 + 8) = v59;
  v33 = v28;
  if ( *(unsigned int *)(v15 + 4) >= (unsigned __int64)v28 + 32 )
  {
    v60 = v28 + v15;
    *(_DWORD *)v60 = 0;
    v61 = *(_DWORD *)(v15 + 4) - v28;
    *(_QWORD *)(v60 + 8) = v30;
    *(_DWORD *)(v60 + 4) = v61;
    *(_DWORD *)(v15 + 4) = v28;
    HeapInsertFreeList(v30, (_QWORD *)v60);
  }
LABEL_50:
  *(_DWORD *)v15 = 1413563464;
  *(_QWORD *)(v15 + 8) = v30;
  memset((void *)(v15 + 16), 0, v33 - 16);
LABEL_51:
  v3 = a1;
LABEL_52:
  KeReleaseSpinLock(&gmutHeap, byte_14008BB30);
  v34 = (void *)(v15 + 16);
  if ( !v15 )
  {
    v34 = 0LL;
  }
  v35 = v5 + 80;
  if ( !v5 )
  {
    v35 = 64LL;
  }
  *(_QWORD *)v35 = v34;
  if ( v34 )
  {
    memset(v34, 0, 40LL * *(unsigned int *)v19);
    LODWORD(v15) = 0;
    goto LABEL_33;
  }
LABEL_61:
  LODWORD(v15) = -1073741670;
  LogError(-1073741670);
  AcpiDiagTraceAmlError((__int64)v3, -1073741670);
  PrintDebugMessage(0x98u, 0LL, 0LL, 0LL, 0LL);
LABEL_33:
  v21 = v5 + 408;
  if ( !v5 )
  {
    v21 = 392LL;
  }
  *(_QWORD *)v21 = a3;
  return (unsigned int)v15;
}
