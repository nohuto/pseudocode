/*
 * XREFs of ParseCall
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     AcpiDiagTraceAmlError
 *     AMLIDereferenceHandleEx
 *     ConPrintf
 *     DereferenceObjectEx
 *     DupObjData
 *     FreeDataBuffs
 *     FreeNameSpaceObjects
 *     FreeObjOwner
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
  unsigned int v3; // esi
  int v6; // eax
  __int64 v7; // rcx
  __int64 v8; // r13
  unsigned __int64 v9; // rdx
  unsigned int v10; // eax
  int v11; // ecx
  _BYTE *v12; // r8
  _QWORD *v13; // rdi
  __int64 v14; // rcx
  _QWORD *v15; // rax
  KIRQL v16; // al
  __int64 v17; // rdi
  __int64 v18; // rcx
  __int64 v19; // rcx
  DWORD v20; // edx
  LPVOID v21; // r8
  _QWORD *v22; // rcx
  int v24; // eax
  _QWORD *v25; // r15
  __int64 v26; // rdi
  _QWORD *v27; // rsi
  KIRQL v28; // al
  _QWORD *v29; // rdx
  _QWORD *v30; // rcx
  __int64 j; // rdi
  _QWORD *v32; // rsi
  __int64 v33; // rax
  __int64 v34; // rcx
  __int64 v35; // rcx
  KIRQL v36; // al
  _QWORD *v37; // rcx
  __int64 v38; // rax
  __int64 v39; // rax
  __int64 v40; // rcx
  unsigned int v41; // ecx
  __int64 v42; // rcx
  __int64 v43; // rdi
  __int64 v44; // r15
  HANDLE v45; // r12
  KIRQL v46; // al
  __int64 v47; // rsi
  __int64 v48; // rcx
  __int64 i; // rdi
  __int64 v50; // r8
  void *v51; // rcx
  __int64 v52; // rax
  __int64 v53; // r15
  _DWORD *v54; // r8
  __int64 v55; // rcx
  __int64 v56; // rax
  __int64 v57; // rax
  __int64 v58; // rcx
  __int64 v59; // rax
  void *v60; // rcx
  __int64 v61; // rax
  int v62; // eax
  int v63; // eax
  __int64 v64; // r8
  _QWORD *v65; // rcx
  unsigned int v66; // eax
  _QWORD *v67; // r10
  _QWORD *v68; // r8
  _QWORD *v69; // rax
  _QWORD *v70; // rcx
  __int64 *v71; // r9
  _QWORD *v72; // r11
  _QWORD *v73; // r11
  __int64 v74; // r9
  _QWORD *v75; // rax
  __int64 v76; // rsi
  __int64 v77; // rcx
  _QWORD *v78; // rax
  __int64 v79; // rcx
  __int64 *v80; // rcx
  __int64 **v81; // rax
  __int64 v82; // rcx
  _QWORD *v83; // rdx
  unsigned int v84; // eax
  __int64 v85; // rdx
  __int64 v86; // rdx
  __int128 v87; // [rsp+40h] [rbp-59h] BYREF
  _BYTE v88[24]; // [rsp+50h] [rbp-49h]
  __int128 v89; // [rsp+68h] [rbp-31h]
  __int128 v90; // [rsp+78h] [rbp-21h] BYREF
  __int128 v91; // [rsp+88h] [rbp-11h]
  __int64 v92; // [rsp+98h] [rbp-1h]
  __int128 v93; // [rsp+A0h] [rbp+7h] BYREF
  __int128 v94; // [rsp+B0h] [rbp+17h]
  __int64 v95; // [rsp+C0h] [rbp+27h]
  _QWORD *v96; // [rsp+108h] [rbp+6Fh] BYREF

  v3 = (unsigned int)a3;
  if ( (_DWORD)a3 )
  {
    v6 = 5;
  }
  else
  {
    v6 = *(_DWORD *)(a2 + 16) & 0xF;
  }
  v7 = *(_QWORD *)(a2 + 48);
  if ( v7 )
  {
    v8 = *(_QWORD *)(v7 + 96);
  }
  else
  {
    v8 = 0LL;
  }
  v9 = 0x140000000uLL;
  switch ( v6 )
  {
    case 0:
      ++*(_DWORD *)(a2 + 16);
      if ( (gDebugger & 0xD0) != 0 )
      {
        ConPrintf("(");
      }
      goto LABEL_66;
    case 1:
      goto LABEL_66;
    case 2:
      goto LABEL_30;
    case 3:
      goto LABEL_32;
    case 4:
      goto LABEL_108;
    case 5:
      goto LABEL_6;
    case 6:
      goto LABEL_22;
    default:
      return v3;
  }
  do
  {
LABEL_66:
    while ( 1 )
    {
      v41 = *(_DWORD *)(a2 + 56);
      if ( v41 >= *(_DWORD *)(a2 + 60) )
      {
        break;
      }
      if ( (gDebugger & 0xD0) != 0 && v41 )
      {
        ConPrintf(",");
      }
      v42 = *(unsigned int *)(a2 + 56);
      *(_DWORD *)(a2 + 56) = v42 + 1;
      v3 = ParseArg(a1, 67, *(_QWORD *)(a2 + 64) + 40 * v42, 0LL);
      if ( v3 || a2 != *(_QWORD *)(a1 + 416) )
      {
        return v3;
      }
    }
    if ( v3 || a2 != *(_QWORD *)(a1 + 416) )
    {
      return v3;
    }
  }
  while ( v41 < *(_DWORD *)(a2 + 60) );
  if ( (gDebugger & 0xD0) != 0 )
  {
    ConPrintf(")");
  }
  ++*(_DWORD *)(a2 + 16);
LABEL_30:
  ++*(_DWORD *)(a2 + 16);
  if ( !v8 )
  {
    v3 = -1072431101;
    LogError(-1072431101);
    AcpiDiagTraceAmlError(a1, -1072431101);
    PrintDebugMessage(0x7Bu, 0LL, 0LL, 0LL, 0LL);
    return v3;
  }
  if ( (*(_BYTE *)(v8 + 193) & 8) != 0 )
  {
    v43 = 0LL;
    v44 = 0LL;
    v45 = (HANDLE)(a1 + 480);
    v46 = KeAcquireSpinLockRaiseToDpc(&gmutHeap);
    v47 = a1 + 480;
    v96 = (_QWORD *)(a1 + 480);
    byte_14008BB30 = v46;
    v48 = a1 + 480;
    while ( 2 )
    {
      if ( v48 )
      {
        for ( i = *(_QWORD *)(v48 + 40); ; i = *(_QWORD *)(v43 + 16) )
        {
          v43 = i - 16;
          if ( v48 == v43 - 24 )
          {
            v43 = 0LL;
            goto LABEL_76;
          }
          if ( *(_DWORD *)(v43 + 4) >= 0x50u )
          {
            break;
          }
        }
        if ( v43 )
        {
          v82 = *(_QWORD *)(v43 + 16);
          if ( *(_QWORD *)(v82 + 8) != v43 + 16 )
          {
            goto LABEL_59;
          }
          v83 = *(_QWORD **)(v43 + 24);
          if ( *v83 != v43 + 16 )
          {
            goto LABEL_59;
          }
          *v83 = v82;
          *(_QWORD *)(v82 + 8) = v83;
          v84 = *(_DWORD *)(v43 + 4);
          if ( v84 >= 0x70 )
          {
            *(_DWORD *)(v43 + 80) = 0;
            *(_DWORD *)(v43 + 84) = v84 - 80;
            *(_QWORD *)(v43 + 88) = v47;
            *(_DWORD *)(v43 + 4) = 80;
            HeapInsertFreeList(v47, (_QWORD *)(v43 + 80));
          }
          break;
        }
LABEL_76:
        if ( (unsigned int)(*(_DWORD *)(v47 + 8) - *(_DWORD *)(v47 + 32)) < 0x50 )
        {
          v44 = v48;
          v48 = *(_QWORD *)(v47 + 24);
          v47 = v48;
          v96 = (_QWORD *)v48;
          continue;
        }
        v43 = *(_QWORD *)(v47 + 32);
        *(_QWORD *)(v47 + 32) = v43 + 80;
        *(_DWORD *)(v43 + 4) = 80;
        if ( !v43 )
        {
          v44 = v48;
          goto LABEL_120;
        }
      }
      else
      {
LABEL_120:
        if ( v45 == gpheapGlobal )
        {
          if ( (unsigned int)gdwGlobalHeapBlkSize < 0x88 )
          {
            v85 = 0x50 % (unsigned int)gdwGlobalHeapBlkSize;
            if ( (unsigned int)gdwGlobalHeapBlkSize * (0x50 / (unsigned int)gdwGlobalHeapBlkSize + 1) > 0x800000 )
            {
              LODWORD(gdwGlobalHeapBlkSize) = 80;
            }
            else
            {
              LODWORD(gdwGlobalHeapBlkSize) = gdwGlobalHeapBlkSize * (0x50 / (unsigned int)gdwGlobalHeapBlkSize + 1);
            }
            v63 = NewGlobalHeap(&v96, v85);
          }
          else
          {
            v63 = NewGlobalHeap(&v96);
          }
        }
        else
        {
          v63 = NewLocalHeap(&v96);
        }
        if ( v63 )
        {
          goto LABEL_93;
        }
        v47 = (__int64)v96;
        v96[2] = v45;
        *(_QWORD *)(v44 + 24) = v47;
        v43 = *(_QWORD *)(v47 + 32);
        *(_QWORD *)(v47 + 32) = v43 + 80;
        *(_DWORD *)(v43 + 4) = 80;
        if ( !v43 )
        {
          goto LABEL_93;
        }
      }
      break;
    }
    *(_DWORD *)v43 = 1297237576;
    *(_QWORD *)(v43 + 8) = v47;
    memset((void *)(v43 + 16), 0, 0x40uLL);
LABEL_93:
    KeReleaseSpinLock(&gmutHeap, byte_14008BB30);
    v54 = (_DWORD *)(v43 + 16);
    if ( !v43 )
    {
      v54 = 0LL;
    }
    if ( v54 )
    {
      v55 = v43 + 24;
      if ( !v43 )
      {
        v55 = 8LL;
      }
      *(_QWORD *)v55 = *(_QWORD *)(a1 + 416);
      *(_QWORD *)(a1 + 416) = v54;
      v56 = v43 + 40;
      if ( !v43 )
      {
        v56 = 24LL;
      }
      *v54 = 1179730753;
      v3 = 0;
      *(_QWORD *)v56 = ParseAcquire;
      v57 = v43 + 48;
      if ( !v43 )
      {
        v57 = 32LL;
      }
      v58 = v43 + 64;
      *(_QWORD *)v57 = v8;
      v59 = v43 + 56;
      if ( !v43 )
      {
        v59 = 40LL;
      }
      *(_WORD *)v59 = -1;
      if ( !v43 )
      {
        v58 = 48LL;
      }
      *(_QWORD *)v58 = *(_QWORD *)(a2 + 392);
    }
    else
    {
      v3 = -1072431102;
      LogError(-1072431102);
      AcpiDiagTraceAmlError(a1, -1072431102);
      PrintDebugMessage(0x99u, 0LL, 0LL, 0LL, 0LL);
    }
    return v3;
  }
LABEL_32:
  v24 = ++*(_DWORD *)(a2 + 16);
  if ( *(_DWORD *)a2 == 1280065859 && (v24 & 0x80000) != 0 )
  {
    *(_QWORD *)(a2 + 32) = *(_QWORD *)(a1 + 96);
    *(_QWORD *)(a1 + 96) = a2;
    *(_DWORD *)(a2 + 16) |= 0x40000u;
    v3 = PerformNativeMethodCall(0, a1, a2);
    if ( v3 == 32772 )
    {
      return v3;
    }
LABEL_108:
    ++*(_DWORD *)(a2 + 16);
    if ( *(_DWORD *)a2 == 1280065859 && (*(_DWORD *)(a2 + 16) & 0x80000) != 0 )
    {
      v3 = PerformNativeMethodCall(1u, a1, a2);
    }
LABEL_6:
    ++*(_DWORD *)(a2 + 16);
    v10 = 0;
    v11 = *(_DWORD *)(a2 + 16);
    if ( v3 != 32770 )
    {
      v10 = v3;
    }
    v3 = v10;
    if ( *(_DWORD *)a2 == 1280065859 && (v11 & 0x80000) != 0 )
    {
      if ( (v11 & 0x40000) != 0 )
      {
        v50 = *(_QWORD *)(a2 + 392);
        v51 = *(void **)(a1 + 320);
        v90 = 0LL;
        v92 = 0LL;
        v91 = 0LL;
        v3 = DupObjData(v51, (__int64)&v90, v50);
        if ( (v3 & 0x80000000) != 0 )
        {
          return v3;
        }
        if ( ghNativeMethodEvalObject )
        {
          *(_QWORD *)&v87 = 2LL;
          *((_QWORD *)&v87 + 1) = a2 + 72;
          *(_QWORD *)v88 = *(_QWORD *)(a2 + 392);
          *(_OWORD *)&v88[8] = 0LL;
          v89 = 0LL;
          ghNativeMethodEvalObject(&v87);
        }
        v52 = *(_QWORD *)(a2 + 392);
        if ( (__int128 *)v52 != &v90 )
        {
          *(_OWORD *)v52 = v90;
          *(_OWORD *)(v52 + 16) = v91;
          *(_QWORD *)(v52 + 32) = v92;
        }
        goto LABEL_15;
      }
LABEL_16:
      v18 = *(_QWORD *)(a2 + 48);
      if ( v18 )
      {
        DereferenceObjectEx(v18);
        *(_QWORD *)(a2 + 48) = 0LL;
      }
      v19 = *(_QWORD *)(a2 + 64);
      if ( v19 )
      {
        FreeDataBuffs(v19, *(unsigned int *)(a2 + 60));
        HeapFree(*(HANDLE *)(a2 + 64), v20, v21);
      }
      if ( (*(_DWORD *)(a2 + 16) & 0x20000) != 0 )
      {
        v87 = 0x464C4552uLL;
        *(_QWORD *)&v88[4] = 0LL;
        v89 = 0LL;
        *(_DWORD *)&v88[12] = 0;
        *(_QWORD *)&v88[16] = v8;
        *(_DWORD *)v88 = 393216;
        ParseRelease(a1, (__int64)&v87, 0LL);
      }
LABEL_22:
      v22 = *(_QWORD **)(a1 + 416);
      *(_QWORD *)(a1 + 416) = v22[1];
      HeapFree(v22, v9, a3);
      return v3;
    }
    v12 = *(_BYTE **)(a2 + 392);
    if ( (*v12 & 1) != 0 )
    {
      v60 = *(void **)(a1 + 320);
      v93 = 0LL;
      v95 = 0LL;
      v94 = 0LL;
      v3 = DupObjData(v60, (__int64)&v93, (__int64)v12);
      if ( (v3 & 0x80000000) != 0 )
      {
        return v3;
      }
      FreeDataBuffs(*(_QWORD *)(a2 + 392), 1uLL);
      v61 = *(_QWORD *)(a2 + 392);
      if ( (__int128 *)v61 != &v93 )
      {
        *(_OWORD *)v61 = v93;
        *(_OWORD *)(v61 + 16) = v94;
        *(_QWORD *)(v61 + 32) = v95;
      }
    }
    FreeDataBuffs(a2 + 72, 8uLL);
    if ( (*(_DWORD *)(a2 + 16) & 0x40000) != 0 )
    {
      v13 = *(_QWORD **)(a1 + 88);
      byte_14008BB50 = KeAcquireSpinLockRaiseToDpc(&gmutOwnerList);
      v14 = *v13;
      if ( *(_QWORD **)(*v13 + 8LL) != v13 )
      {
        goto LABEL_59;
      }
      v15 = (_QWORD *)v13[1];
      if ( (_QWORD *)*v15 != v13 )
      {
        goto LABEL_59;
      }
      *v15 = v14;
      *(_QWORD *)(v14 + 8) = v15;
      KeReleaseSpinLock(&gmutOwnerList, byte_14008BB50);
      v16 = ExAcquireSpinLockExclusive(&ACPINamespaceLock);
      v17 = v13[3];
      if ( v17 )
      {
        do
        {
          v53 = *(_QWORD *)(v17 + 56);
          ExReleaseSpinLockExclusive(&ACPINamespaceLock, v16);
          if ( (gdwfAMLI & 4) != 0 )
          {
            AMLIDereferenceHandleEx((volatile signed __int32 *)(v17 + 120));
          }
          else
          {
            FreeNameSpaceObjects((_QWORD *)v17);
          }
          v16 = ExAcquireSpinLockExclusive(&ACPINamespaceLock);
          v17 = v53;
        }
        while ( v53 );
      }
      ExReleaseSpinLockExclusive(&ACPINamespaceLock, v16);
      FreeObjOwner(0LL, *(_EX_RUNDOWN_REF **)(a1 + 88));
    }
    else if ( *(_QWORD *)(a2 + 48) )
    {
      goto LABEL_16;
    }
LABEL_15:
    *(_QWORD *)(a1 + 88) = *(_QWORD *)(a2 + 40);
    *(_QWORD *)(a1 + 96) = *(_QWORD *)(a2 + 32);
    goto LABEL_16;
  }
  if ( (v24 & 0x10000) != 0 )
  {
    *(_DWORD *)(a2 + 16) = v24 | 0x20000;
  }
  v25 = *(_QWORD **)(a1 + 320);
  v26 = 0LL;
  v27 = 0LL;
  v28 = KeAcquireSpinLockRaiseToDpc(&gmutHeap);
  v29 = v25;
  byte_14008BB30 = v28;
  v96 = v25;
  v30 = v25;
  while ( 2 )
  {
    if ( v30 )
    {
      for ( j = v30[5]; ; j = *(_QWORD *)(v26 + 16) )
      {
        v26 = j - 16;
        if ( v30 == (_QWORD *)(v26 - 24) )
        {
          v26 = 0LL;
          goto LABEL_40;
        }
        if ( *(_DWORD *)(v26 + 4) >= 0x50u )
        {
          break;
        }
      }
      if ( v26 )
      {
        v64 = *(_QWORD *)(v26 + 16);
        if ( *(_QWORD *)(v64 + 8) != v26 + 16 )
        {
          goto LABEL_59;
        }
        v65 = *(_QWORD **)(v26 + 24);
        if ( *v65 != v26 + 16 )
        {
          goto LABEL_59;
        }
        *v65 = v64;
        *(_QWORD *)(v64 + 8) = v65;
        v66 = *(_DWORD *)(v26 + 4);
        if ( v66 >= 0x70 )
        {
          *(_DWORD *)(v26 + 80) = 0;
          *(_DWORD *)(v26 + 84) = v66 - 80;
          v67 = v29 + 5;
          *(_QWORD *)(v26 + 88) = v29;
          v68 = (_QWORD *)(v26 + 80);
          *(_DWORD *)(v26 + 4) = 80;
          v69 = (_QWORD *)v29[5];
          if ( v69 != v29 + 5 )
          {
            do
            {
              if ( v26 + 96 < (unsigned __int64)v69 )
              {
                break;
              }
              v69 = (_QWORD *)*v69;
            }
            while ( v69 != v67 );
          }
          v70 = (_QWORD *)v69[1];
          if ( (_QWORD *)*v70 != v69 )
          {
            goto LABEL_59;
          }
          v71 = (__int64 *)(v26 + 96);
          *(_QWORD *)(v26 + 104) = v70;
          *(_QWORD *)(v26 + 96) = v69;
          *v70 = v26 + 96;
          v69[1] = v26 + 96;
          v72 = *(_QWORD **)(v26 + 96);
          if ( v72 != v67 )
          {
            v76 = *(unsigned int *)(v26 + 84);
            if ( v72 - 2 == (_QWORD *)((char *)v68 + v76) )
            {
              *(_DWORD *)(v26 + 84) = v76 + *((_DWORD *)v72 - 3);
              v77 = *v72;
              if ( *(_QWORD **)(*v72 + 8LL) == v72 )
              {
                v78 = (_QWORD *)v72[1];
                if ( (_QWORD *)*v78 == v72 )
                {
                  *v78 = v77;
                  *(_QWORD *)(v77 + 8) = v78;
                  goto LABEL_137;
                }
              }
LABEL_59:
              __fastfail(3u);
            }
          }
LABEL_137:
          v73 = *(_QWORD **)(v26 + 104);
          if ( v73 != v67 )
          {
            v79 = *((unsigned int *)v73 - 3);
            if ( (_QWORD *)v26 == (_QWORD *)((char *)v73 + v79 - 96) )
            {
              *((_DWORD *)v73 - 3) = *(_DWORD *)(v26 + 84) + v79;
              v80 = (__int64 *)*v71;
              if ( *(__int64 **)(*v71 + 8) != v71 )
              {
                goto LABEL_59;
              }
              v81 = *(__int64 ***)(v26 + 104);
              if ( *v81 != v71 )
              {
                goto LABEL_59;
              }
              *v81 = v80;
              v68 = v73 - 2;
              v80[1] = (__int64)v81;
            }
          }
          if ( v29[4] <= (unsigned __int64)v68 + *((unsigned int *)v68 + 1) )
          {
            v29[4] = v68;
            v74 = v68[2];
            if ( *(_QWORD **)(v74 + 8) != v68 + 2 )
            {
              goto LABEL_59;
            }
            v75 = (_QWORD *)v68[3];
            if ( (_QWORD *)*v75 != v68 + 2 )
            {
              goto LABEL_59;
            }
            *v75 = v74;
            *(_QWORD *)(v74 + 8) = v75;
          }
        }
        goto LABEL_45;
      }
LABEL_40:
      v27 = v30;
      if ( (unsigned int)(*((_DWORD *)v29 + 2) - *((_DWORD *)v29 + 8)) < 0x50 )
      {
        v30 = (_QWORD *)v29[3];
        v29 = v30;
        v96 = v30;
        continue;
      }
      v26 = v29[4];
      v29[4] = v26 + 80;
      *(_DWORD *)(v26 + 4) = 80;
      if ( v26 )
      {
        goto LABEL_45;
      }
    }
    break;
  }
  if ( v25 == gpheapGlobal )
  {
    if ( (unsigned int)gdwGlobalHeapBlkSize < 0x88 )
    {
      v86 = 0x50 % (unsigned int)gdwGlobalHeapBlkSize;
      LODWORD(gdwGlobalHeapBlkSize) = (unsigned int)gdwGlobalHeapBlkSize
                                    * (0x50 / (unsigned int)gdwGlobalHeapBlkSize + 1) > 0x800000
                                    ? 80
                                    : gdwGlobalHeapBlkSize * (0x50 / (unsigned int)gdwGlobalHeapBlkSize + 1);
      v62 = NewGlobalHeap(&v96, v86);
    }
    else
    {
      v62 = NewGlobalHeap(&v96);
    }
  }
  else
  {
    v62 = NewLocalHeap(&v96);
  }
  if ( !v62 )
  {
    v29 = v96;
    v96[2] = v25;
    v27[3] = v29;
    v26 = v29[4];
    v29[4] = v26 + 80;
    *(_DWORD *)(v26 + 4) = 80;
    if ( v26 )
    {
LABEL_45:
      *(_QWORD *)(v26 + 8) = v29;
      *(_DWORD *)v26 = 1314344776;
      memset((void *)(v26 + 16), 0, 0x40uLL);
    }
  }
  KeReleaseSpinLock(&gmutHeap, byte_14008BB30);
  v32 = (_QWORD *)(v26 + 16);
  if ( !v26 )
  {
    v32 = 0LL;
  }
  if ( !v32 )
  {
    v3 = -1073741670;
    LogError(-1073741670);
    AcpiDiagTraceAmlError(0LL, -1073741670);
    PrintDebugMessage(0x71u, 0LL, 0LL, 0LL, 0LL);
    goto LABEL_108;
  }
  memset(v32, 0, 0x40uLL);
  v33 = v26 + 32;
  if ( !v26 )
  {
    v33 = 16LL;
  }
  v34 = v26 + 48;
  if ( !v26 )
  {
    v34 = 32LL;
  }
  *(_DWORD *)v33 = 1380865871;
  ExInitializeRundownProtection((PEX_RUNDOWN_REF)v34);
  v35 = v26 + 56;
  if ( !v26 )
  {
    v35 = 40LL;
  }
  KeInitializeSpinLock((PKSPIN_LOCK)v35);
  v36 = KeAcquireSpinLockRaiseToDpc(&gmutOwnerList);
  v37 = off_140089A70;
  byte_14008BB50 = v36;
  if ( *off_140089A70 != (_UNKNOWN *)&glistObjOwners )
  {
    goto LABEL_59;
  }
  *v32 = &glistObjOwners;
  v38 = v26 + 24;
  if ( !v26 )
  {
    v38 = 8LL;
  }
  *(_QWORD *)v38 = v37;
  *v37 = v32;
  off_140089A70 = (_UNKNOWN **)v32;
  KeReleaseSpinLock(&gmutOwnerList, byte_14008BB50);
  *(_QWORD *)(a2 + 40) = *(_QWORD *)(a1 + 88);
  v39 = *(_QWORD *)(a1 + 96);
  *(_QWORD *)(a1 + 88) = v32;
  *(_QWORD *)(a2 + 32) = v39;
  *(_QWORD *)(a1 + 96) = a2;
  v40 = *(_QWORD *)(a2 + 48);
  *(_DWORD *)(a2 + 16) |= 0x40000u;
  return (unsigned int)PushScope(
                         (_QWORD *)a1,
                         v8 + 194,
                         *(_QWORD *)(v40 + 96) + *(unsigned int *)(v40 + 88),
                         *(_QWORD *)(a1 + 120),
                         v40,
                         (__int64)v32,
                         *(_QWORD *)(a1 + 320),
                         *(_QWORD *)(a2 + 392));
}
