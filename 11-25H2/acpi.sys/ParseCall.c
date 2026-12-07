/*
 * XREFs of ParseCall
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     AcpiDiagTraceAmlError
 *     ConPrintf
 *     DereferenceObjectEx
 *     DupObjData
 *     FreeDataBuffs
 *     FreeObjOwner
 *     FreeOwnedObjects
 *     HeapFree
 *     HeapInsertFreeList
 *     LogError
 *     memset
 *     NewGlobalHeap
 *     NewLocalHeap
 *     ParseArg
 *     ParseRelease
 *     PerformNativeMethodCall
 *     PrintDebugMessage
 *     PushScope
 */

__int64 __fastcall ParseCall(__int64 a1, __int64 a2, void *a3)
{
  int *v3; // rsi
  unsigned int v4; // edi
  int v7; // ecx
  __int64 v8; // rax
  __int64 v9; // r15
  unsigned __int64 v10; // rdx
  unsigned int v11; // eax
  int v12; // ecx
  _BYTE *v13; // r8
  __int64 v14; // rcx
  __int64 v15; // rcx
  DWORD v16; // edx
  LPVOID v17; // r8
  _QWORD *v18; // rcx
  int v20; // eax
  bool v21; // zf
  _QWORD *v22; // rsi
  __int64 v23; // rdi
  _QWORD *v24; // r13
  _QWORD *v25; // rdx
  void *v26; // rax
  _QWORD *v27; // rcx
  _QWORD *i; // r8
  __int64 v29; // rdi
  int v30; // eax
  _EX_RUNDOWN_REF *v31; // rsi
  _EX_RUNDOWN_REF **v32; // rax
  __int64 v33; // rax
  __int64 v34; // rcx
  unsigned int v35; // ecx
  __int64 v36; // rdx
  __int64 v37; // r8
  __int64 v38; // rdi
  __int64 v39; // r13
  HANDLE v40; // r12
  KIRQL v41; // al
  __int64 v42; // rsi
  __int64 v43; // rcx
  __int64 v44; // rax
  __int64 v45; // rdx
  __int64 v46; // rdi
  __int64 v47; // r8
  void *v48; // rcx
  __int64 v49; // rax
  int v50; // eax
  __int64 v51; // rcx
  int v52; // eax
  void *v53; // rcx
  void *v54; // r8
  __int64 v55; // rax
  __int64 v56; // r8
  _QWORD *v57; // rcx
  unsigned int v58; // eax
  char *v59; // r8
  _QWORD *v60; // r9
  _QWORD *v61; // rax
  _QWORD *v62; // r10
  _QWORD *v63; // rcx
  _QWORD *v64; // r10
  __int64 v65; // rcx
  _QWORD *v66; // rax
  _QWORD *v67; // r10
  _QWORD *v68; // r8
  __int64 v69; // rcx
  _QWORD *v70; // rax
  __int64 v71; // r11
  __int64 v72; // rcx
  _QWORD *v73; // rax
  __int64 v74; // rcx
  __int64 v75; // r8
  __int64 v76; // rcx
  _QWORD *v77; // rax
  __int64 v78; // rdx
  _QWORD *v79; // rcx
  unsigned int v80; // eax
  __int128 v81; // [rsp+40h] [rbp-59h] BYREF
  _BYTE v82[24]; // [rsp+50h] [rbp-49h]
  __int128 v83; // [rsp+68h] [rbp-31h]
  __int128 v84; // [rsp+78h] [rbp-21h] BYREF
  __int128 v85; // [rsp+88h] [rbp-11h]
  __int64 v86; // [rsp+98h] [rbp-1h]
  __int128 v87; // [rsp+A0h] [rbp+7h] BYREF
  __int128 v88; // [rsp+B0h] [rbp+17h]
  __int64 v89; // [rsp+C0h] [rbp+27h]
  __int64 v90; // [rsp+108h] [rbp+6Fh] BYREF

  v3 = (int *)(a2 + 16);
  v4 = (unsigned int)a3;
  if ( (_DWORD)a3 )
  {
    v7 = 5;
  }
  else
  {
    v7 = *v3 & 0xF;
  }
  v8 = *(_QWORD *)(a2 + 48);
  if ( v8 )
  {
    v9 = *(_QWORD *)(v8 + 96);
  }
  else
  {
    v9 = 0LL;
  }
  v10 = 0x140000000uLL;
  switch ( v7 )
  {
    case 0:
      ++*v3;
      if ( (gDebugger & 0xD0) != 0 )
      {
        ConPrintf("(");
      }
      goto LABEL_58;
    case 1:
      goto LABEL_58;
    case 2:
      goto LABEL_27;
    case 3:
      goto LABEL_29;
    case 4:
      goto LABEL_90;
    case 5:
      goto LABEL_6;
    case 6:
      goto LABEL_19;
    default:
      return v4;
  }
  do
  {
LABEL_58:
    while ( 1 )
    {
      v35 = *(_DWORD *)(a2 + 56);
      if ( v35 >= *(_DWORD *)(a2 + 60) )
      {
        break;
      }
      if ( (gDebugger & 0xD0) != 0 && v35 )
      {
        ConPrintf(",");
      }
      v36 = *(unsigned int *)(a2 + 56);
      v37 = *(_QWORD *)(a2 + 64) + 40 * v36;
      *(_DWORD *)(a2 + 56) = v36 + 1;
      v4 = ParseArg(a1, 67, v37, 0LL);
      if ( v4 || a2 != *(_QWORD *)(a1 + 416) )
      {
        return v4;
      }
    }
    if ( v4 || a2 != *(_QWORD *)(a1 + 416) )
    {
      return v4;
    }
  }
  while ( v35 < *(_DWORD *)(a2 + 60) );
  if ( (gDebugger & 0xD0) != 0 )
  {
    ConPrintf(")");
  }
  ++*(_DWORD *)(a2 + 16);
  v3 = (int *)(a2 + 16);
LABEL_27:
  ++*v3;
  if ( !v9 )
  {
    v4 = -1072431101;
    LogError(-1072431101);
    AcpiDiagTraceAmlError(a1, -1072431101);
    PrintDebugMessage(0x7Bu, 0LL, 0LL, 0LL, 0LL);
    return v4;
  }
  if ( (*(_BYTE *)(v9 + 193) & 8) != 0 )
  {
    v38 = 0LL;
    v39 = 0LL;
    v40 = (HANDLE)(a1 + 480);
    v41 = KeAcquireSpinLockRaiseToDpc(&gmutHeap);
    v42 = a1 + 480;
    v90 = a1 + 480;
    byte_140088F40 = v41;
    v43 = a1 + 480;
    v44 = a1 + 480;
    v45 = a1 + 480;
    while ( v44 )
    {
      v46 = *(_QWORD *)(v45 + 40);
      v39 = v43;
      while ( 1 )
      {
        v38 = v46 - 16;
        if ( v45 + 40 == v38 + 16 )
        {
          v38 = 0LL;
          goto LABEL_68;
        }
        if ( *(_DWORD *)(v38 + 4) >= 0x50u )
        {
          break;
        }
        v46 = *(_QWORD *)(v38 + 16);
      }
      if ( v38 )
      {
        v78 = *(_QWORD *)(v38 + 16);
        if ( *(_QWORD *)(v78 + 8) != v38 + 16 )
        {
          goto LABEL_93;
        }
        v79 = *(_QWORD **)(v38 + 24);
        if ( *v79 != v38 + 16 )
        {
          goto LABEL_93;
        }
        *v79 = v78;
        *(_QWORD *)(v78 + 8) = v79;
        v80 = *(_DWORD *)(v38 + 4);
        if ( v80 >= 0x70 )
        {
          *(_DWORD *)(v38 + 80) = 0;
          *(_DWORD *)(v38 + 84) = v80 - 80;
          *(_QWORD *)(v38 + 88) = v42;
          *(_DWORD *)(v38 + 4) = 80;
          HeapInsertFreeList(v42, (unsigned int *)(v38 + 80));
        }
        goto LABEL_82;
      }
LABEL_68:
      if ( (unsigned int)(*(_DWORD *)(v42 + 8) - *(_DWORD *)(v42 + 32)) >= 0x50 )
      {
        goto LABEL_81;
      }
      v42 = *(_QWORD *)(v42 + 24);
      v44 = v42;
      v90 = v42;
      v43 = v42;
      v45 = v42;
    }
    if ( v40 == gpheapGlobal )
    {
      if ( (unsigned int)gdwGlobalHeapBlkSize < 0x88 )
      {
        LODWORD(gdwGlobalHeapBlkSize) = gdwGlobalHeapBlkSize * (0x50 / (unsigned int)gdwGlobalHeapBlkSize + 1);
        if ( (unsigned int)gdwGlobalHeapBlkSize > 0x800000 )
        {
          LODWORD(gdwGlobalHeapBlkSize) = 80;
        }
      }
      v50 = NewGlobalHeap(&v90);
    }
    else
    {
      v50 = NewLocalHeap(&v90);
    }
    if ( !v50 )
    {
      v42 = v90;
      *(_QWORD *)(v90 + 16) = v40;
      *(_QWORD *)(v39 + 24) = v42;
LABEL_81:
      v38 = *(_QWORD *)(v42 + 32);
      *(_QWORD *)(v42 + 32) = v38 + 80;
      *(_DWORD *)(v38 + 4) = 80;
LABEL_82:
      *(_DWORD *)v38 = 1297237576;
      *(_QWORD *)(v38 + 8) = v42;
      memset((void *)(v38 + 16), 0, 0x40uLL);
    }
    KeReleaseSpinLock(&gmutHeap, byte_140088F40);
    v51 = v38 + 16;
    if ( !v38 )
    {
      v51 = 0LL;
    }
    if ( v51 )
    {
      v4 = 0;
      *(_QWORD *)(v51 + 8) = *(_QWORD *)(a1 + 416);
      *(_QWORD *)(a1 + 416) = v51;
      *(_QWORD *)(v51 + 24) = ParseAcquire;
      *(_DWORD *)v51 = 1179730753;
      *(_QWORD *)(v51 + 32) = v9;
      *(_WORD *)(v51 + 40) = -1;
      *(_QWORD *)(v51 + 48) = *(_QWORD *)(a2 + 392);
    }
    else
    {
      v4 = -1072431102;
      LogError(-1072431102);
      AcpiDiagTraceAmlError(a1, -1072431102);
      PrintDebugMessage(0x99u, 0LL, 0LL, 0LL, 0LL);
    }
  }
  else
  {
LABEL_29:
    v20 = *v3 + 1;
    v21 = *(_DWORD *)a2 == 1280065859;
    *v3 = v20;
    if ( v21 && (v20 & 0x80000) != 0 )
    {
      *(_QWORD *)(a2 + 32) = *(_QWORD *)(a1 + 96);
      *(_QWORD *)(a1 + 96) = a2;
      *v3 |= 0x40000u;
      v4 = PerformNativeMethodCall(0, a1, a2);
      if ( v4 == 32772 )
      {
        return v4;
      }
LABEL_90:
      v3 = (int *)(a2 + 16);
      v52 = *(_DWORD *)(a2 + 16) + 1;
      v21 = *(_DWORD *)a2 == 1280065859;
      *(_DWORD *)(a2 + 16) = v52;
      if ( v21 && (v52 & 0x80000) != 0 )
      {
        v4 = PerformNativeMethodCall(1, a1, a2);
      }
LABEL_6:
      v11 = 0;
      v12 = *v3 + 1;
      *v3 = v12;
      if ( v4 != 32770 )
      {
        v11 = v4;
      }
      v4 = v11;
      if ( *(_DWORD *)a2 == 1280065859 && (v12 & 0x80000) != 0 )
      {
        if ( (v12 & 0x40000) != 0 )
        {
          v47 = *(_QWORD *)(a2 + 392);
          v48 = *(void **)(a1 + 320);
          v84 = 0LL;
          v86 = 0LL;
          v85 = 0LL;
          v4 = DupObjData(v48, (__int64)&v84, v47);
          if ( (v4 & 0x80000000) != 0 )
          {
            return v4;
          }
          if ( ghNativeMethodEvalObject )
          {
            *(_QWORD *)&v81 = 2LL;
            *((_QWORD *)&v81 + 1) = a2 + 72;
            *(_QWORD *)v82 = *(_QWORD *)(a2 + 392);
            *(_OWORD *)&v82[8] = 0LL;
            v83 = 0LL;
            ghNativeMethodEvalObject(&v81);
          }
          v49 = *(_QWORD *)(a2 + 392);
          if ( (__int128 *)v49 != &v84 )
          {
            *(_OWORD *)v49 = v84;
            *(_OWORD *)(v49 + 16) = v85;
            *(_QWORD *)(v49 + 32) = v86;
          }
          goto LABEL_12;
        }
LABEL_13:
        v14 = *(_QWORD *)(a2 + 48);
        if ( v14 )
        {
          DereferenceObjectEx(v14);
          *(_QWORD *)(a2 + 48) = 0LL;
        }
        v15 = *(_QWORD *)(a2 + 64);
        if ( v15 )
        {
          FreeDataBuffs(v15, *(unsigned int *)(a2 + 60), a3);
          HeapFree(*(HANDLE *)(a2 + 64), v16, v17);
        }
        if ( (*(_DWORD *)(a2 + 16) & 0x20000) != 0 )
        {
          v81 = 0x464C4552uLL;
          *(_QWORD *)&v82[4] = 0LL;
          v83 = 0LL;
          *(_DWORD *)&v82[12] = 0;
          *(_QWORD *)&v82[16] = v9;
          *(_DWORD *)v82 = 393216;
          ParseRelease(a1, (__int64)&v81, 0LL);
        }
LABEL_19:
        v18 = *(_QWORD **)(a1 + 416);
        *(_QWORD *)(a1 + 416) = v18[1];
        HeapFree(v18, v10, a3);
        return v4;
      }
      v13 = *(_BYTE **)(a2 + 392);
      if ( (*v13 & 1) != 0 )
      {
        v53 = *(void **)(a1 + 320);
        v87 = 0LL;
        v89 = 0LL;
        v88 = 0LL;
        v4 = DupObjData(v53, (__int64)&v87, (__int64)v13);
        if ( (v4 & 0x80000000) != 0 )
        {
          return v4;
        }
        FreeDataBuffs(*(_QWORD *)(a2 + 392), 1LL, v54);
        v55 = *(_QWORD *)(a2 + 392);
        if ( (__int128 *)v55 != &v87 )
        {
          *(_OWORD *)v55 = v87;
          *(_OWORD *)(v55 + 16) = v88;
          *(_QWORD *)(v55 + 32) = v89;
        }
      }
      FreeDataBuffs(a2 + 72, 8LL, v13);
      if ( (*(_DWORD *)(a2 + 16) & 0x40000) != 0 )
      {
        FreeOwnedObjects(*(_QWORD **)(a1 + 88));
        FreeObjOwner(0LL, *(_EX_RUNDOWN_REF **)(a1 + 88));
      }
      else if ( *(_QWORD *)(a2 + 48) )
      {
        goto LABEL_13;
      }
LABEL_12:
      *(_QWORD *)(a1 + 88) = *(_QWORD *)(a2 + 40);
      *(_QWORD *)(a1 + 96) = *(_QWORD *)(a2 + 32);
      goto LABEL_13;
    }
    if ( (v20 & 0x10000) != 0 )
    {
      *v3 = v20 | 0x20000;
    }
    v22 = *(_QWORD **)(a1 + 320);
    v23 = 0LL;
    v24 = 0LL;
    byte_140088F40 = KeAcquireSpinLockRaiseToDpc(&gmutHeap);
    v25 = v22;
    v26 = v22;
    v27 = v22;
    for ( i = v22; ; i = v25 )
    {
      v90 = (__int64)v25;
      if ( !v26 )
      {
        break;
      }
      v29 = i[5];
      v24 = v27;
      while ( 1 )
      {
        v23 = v29 - 16;
        if ( i + 5 == (_QWORD *)(v23 + 16) )
        {
          v23 = 0LL;
          goto LABEL_37;
        }
        if ( *(_DWORD *)(v23 + 4) >= 0x50u )
        {
          break;
        }
        v29 = *(_QWORD *)(v23 + 16);
      }
      if ( v23 )
      {
        v56 = *(_QWORD *)(v23 + 16);
        if ( *(_QWORD *)(v56 + 8) != v23 + 16 )
        {
          goto LABEL_93;
        }
        v57 = *(_QWORD **)(v23 + 24);
        if ( *v57 != v23 + 16 )
        {
          goto LABEL_93;
        }
        *v57 = v56;
        *(_QWORD *)(v56 + 8) = v57;
        v58 = *(_DWORD *)(v23 + 4);
        if ( v58 >= 0x70 )
        {
          v59 = (char *)(v23 + 80);
          *(_DWORD *)(v23 + 80) = 0;
          v60 = v25 + 5;
          *(_DWORD *)(v23 + 84) = v58 - 80;
          *(_QWORD *)(v23 + 88) = v25;
          *(_DWORD *)(v23 + 4) = 80;
          v61 = (_QWORD *)v25[5];
          if ( v61 != v25 + 5 )
          {
            do
            {
              if ( v23 + 96 < (unsigned __int64)v61 )
              {
                break;
              }
              v61 = (_QWORD *)*v61;
            }
            while ( v61 != v60 );
          }
          v62 = (_QWORD *)v61[1];
          v63 = (_QWORD *)(v23 + 96);
          if ( (_QWORD *)*v62 != v61 )
          {
            goto LABEL_93;
          }
          *v63 = v61;
          *(_QWORD *)(v23 + 104) = v62;
          *v62 = v63;
          v61[1] = v63;
          v64 = (_QWORD *)*v63;
          v65 = *v63 - 16LL;
          if ( v64 != v60 )
          {
            v71 = *(unsigned int *)(v23 + 84);
            if ( (char *)v65 == &v59[v71] )
            {
              *(_DWORD *)(v23 + 84) = v71 + *(_DWORD *)(v65 + 4);
              v72 = *v64;
              if ( *(_QWORD **)(*v64 + 8LL) == v64 )
              {
                v73 = (_QWORD *)v64[1];
                if ( (_QWORD *)*v73 == v64 )
                {
                  *v73 = v72;
                  *(_QWORD *)(v72 + 8) = v73;
                  goto LABEL_108;
                }
              }
LABEL_93:
              __fastfail(3u);
            }
          }
LABEL_108:
          v66 = *(_QWORD **)(v23 + 104);
          v67 = v66 - 2;
          if ( v66 != v60 )
          {
            v74 = *((unsigned int *)v67 + 1);
            if ( v59 == (char *)v67 + v74 )
            {
              v75 = v23 + 96;
              *((_DWORD *)v67 + 1) = *(_DWORD *)(v23 + 84) + v74;
              v76 = *(_QWORD *)(v23 + 96);
              if ( *(_QWORD *)(*(_QWORD *)v75 + 8LL) != v75 )
              {
                goto LABEL_93;
              }
              v77 = *(_QWORD **)(v23 + 104);
              if ( *v77 != v75 )
              {
                goto LABEL_93;
              }
              *v77 = v76;
              v59 = (char *)v67;
              *(_QWORD *)(v76 + 8) = v77;
            }
          }
          if ( v25[4] <= (unsigned __int64)&v59[*((unsigned int *)v59 + 1)] )
          {
            v25[4] = v59;
            v68 = v59 + 16;
            v69 = *v68;
            if ( *(_QWORD **)(*v68 + 8LL) != v68 )
            {
              goto LABEL_93;
            }
            v70 = (_QWORD *)v68[1];
            if ( (_QWORD *)*v70 != v68 )
            {
              goto LABEL_93;
            }
            *v70 = v69;
            *(_QWORD *)(v69 + 8) = v70;
          }
        }
        goto LABEL_44;
      }
LABEL_37:
      if ( (unsigned int)(*((_DWORD *)v25 + 2) - *((_DWORD *)v25 + 8)) >= 0x50 )
      {
        goto LABEL_43;
      }
      v25 = (_QWORD *)v25[3];
      v26 = v25;
      v27 = v25;
    }
    if ( v22 == gpheapGlobal )
    {
      if ( (unsigned int)gdwGlobalHeapBlkSize < 0x88 )
      {
        LODWORD(gdwGlobalHeapBlkSize) = gdwGlobalHeapBlkSize * (0x50 / (unsigned int)gdwGlobalHeapBlkSize + 1);
        if ( (unsigned int)gdwGlobalHeapBlkSize > 0x800000 )
        {
          LODWORD(gdwGlobalHeapBlkSize) = 80;
        }
      }
      v30 = NewGlobalHeap(&v90);
    }
    else
    {
      v30 = NewLocalHeap(&v90);
    }
    if ( !v30 )
    {
      v25 = (_QWORD *)v90;
      *(_QWORD *)(v90 + 16) = v22;
      v24[3] = v25;
LABEL_43:
      v23 = v25[4];
      v25[4] = v23 + 80;
      *(_DWORD *)(v23 + 4) = 80;
LABEL_44:
      *(_QWORD *)(v23 + 8) = v25;
      *(_DWORD *)v23 = 1314344776;
      memset((void *)(v23 + 16), 0, 0x40uLL);
    }
    KeReleaseSpinLock(&gmutHeap, byte_140088F40);
    v31 = (_EX_RUNDOWN_REF *)(v23 + 16);
    if ( !v23 )
    {
      v31 = 0LL;
    }
    if ( !v31 )
    {
      v4 = -1073741670;
      LogError(-1073741670);
      AcpiDiagTraceAmlError(0LL, -1073741670);
      PrintDebugMessage(0x71u, 0LL, 0LL, 0LL, 0LL);
      goto LABEL_90;
    }
    memset(v31, 0, 0x40uLL);
    LODWORD(v31[2].Count) = 1380865871;
    ExInitializeRundownProtection(v31 + 4);
    KeInitializeSpinLock(&v31[5].Count);
    byte_140088F50 = KeAcquireSpinLockRaiseToDpc(&gmutOwnerList);
    v32 = (_EX_RUNDOWN_REF **)off_1400870B8;
    if ( *off_1400870B8 != (_UNKNOWN *)&glistObjOwners )
    {
      goto LABEL_93;
    }
    v31->Count = (unsigned __int64)&glistObjOwners;
    v31[1].Count = (unsigned __int64)v32;
    *v32 = v31;
    off_1400870B8 = (_UNKNOWN **)v31;
    KeReleaseSpinLock(&gmutOwnerList, byte_140088F50);
    *(_QWORD *)(a2 + 40) = *(_QWORD *)(a1 + 88);
    v33 = *(_QWORD *)(a1 + 96);
    *(_QWORD *)(a1 + 88) = v31;
    *(_QWORD *)(a2 + 32) = v33;
    *(_QWORD *)(a1 + 96) = a2;
    v34 = *(_QWORD *)(a2 + 48);
    *(_DWORD *)(a2 + 16) |= 0x40000u;
    return (unsigned int)PushScope(
                           (_QWORD *)a1,
                           v9 + 194,
                           *(_QWORD *)(v34 + 96) + *(unsigned int *)(v34 + 88),
                           *(_QWORD *)(a1 + 120),
                           v34,
                           (__int64)v31,
                           *(_QWORD *)(a1 + 320),
                           *(_QWORD *)(a2 + 392));
  }
  return v4;
}
