/*
 * XREFs of PushTerm
 * Callers:
 *     ParseArg
 *     ParseSuperName
 * Callees:
 *     __security_check_cookie
 *     AcpiDiagTraceAmlError
 *     LogError
 *     memset
 *     NewGlobalHeap
 *     NewLocalHeap
 *     PrintDebugMessage
 *     RtlStringCbPrintfA
 */

__int64 __fastcall PushTerm(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  _QWORD *v6; // rsi
  __int64 v7; // rbx
  _QWORD *v8; // rdi
  KIRQL v12; // al
  _QWORD *v13; // r9
  _QWORD *v14; // rcx
  __int64 i; // rbx
  _DWORD *v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rax
  unsigned int v19; // r12d
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // rax
  __int64 v26; // r14
  unsigned int v28; // esi
  unsigned int v29; // eax
  unsigned int v30; // esi
  _QWORD *v31; // r15
  __int64 v32; // rdi
  _QWORD *v33; // rbp
  unsigned int v34; // esi
  KIRQL v35; // al
  _QWORD *v36; // rdx
  _QWORD *v37; // rcx
  __int64 j; // rdi
  __int64 v39; // r8
  void *v40; // r9
  __int64 v41; // rax
  __int64 v42; // rax
  int v43; // eax
  int v44; // eax
  __int64 v45; // rax
  __int64 v46; // rax
  _QWORD *v47; // rdx
  unsigned int v48; // eax
  _QWORD *v49; // r8
  _QWORD *v50; // rdx
  _QWORD *v51; // rax
  _QWORD *v52; // rcx
  __int64 *v53; // r10
  _QWORD *v54; // r11
  _QWORD *v55; // r11
  __int64 v56; // r8
  _QWORD *v57; // rcx
  __int64 v58; // rdi
  __int64 v59; // rcx
  _QWORD *v60; // rax
  __int64 v61; // rcx
  __int64 *v62; // rcx
  __int64 **v63; // rax
  __int64 v64; // rcx
  _QWORD *v65; // r8
  _QWORD *v66; // r9
  _QWORD *v67; // r11
  unsigned int v68; // eax
  _QWORD *v69; // rax
  _QWORD *v70; // rcx
  __int64 *v71; // r10
  _QWORD *v72; // rsi
  _QWORD *v73; // rsi
  __int64 v74; // rcx
  _QWORD *v75; // rax
  __int64 v76; // rbp
  __int64 v77; // rcx
  _QWORD *v78; // rax
  __int64 v79; // rcx
  __int64 *v80; // rcx
  __int64 **v81; // rax
  _QWORD v82[2]; // [rsp+40h] [rbp-148h] BYREF
  char pszDest[256]; // [rsp+50h] [rbp-138h] BYREF

  v6 = (_QWORD *)(a1 + 480);
  v7 = 0LL;
  v8 = 0LL;
  v12 = KeAcquireSpinLockRaiseToDpc(&gmutHeap);
  v13 = v6;
  v82[0] = v6;
  byte_14008BB30 = v12;
  v14 = v6;
  while ( 2 )
  {
    if ( v14 )
    {
      for ( i = v14[5]; ; i = *(_QWORD *)(v7 + 16) )
      {
        v7 = i - 16;
        if ( v14 == (_QWORD *)(v7 - 24) )
        {
          v7 = 0LL;
          goto LABEL_6;
        }
        if ( *(_DWORD *)(v7 + 4) >= 0x70u )
        {
          break;
        }
      }
      if ( v7 )
      {
        v46 = *(_QWORD *)(v7 + 16);
        if ( *(_QWORD *)(v46 + 8) != v7 + 16 )
        {
          goto LABEL_90;
        }
        v47 = *(_QWORD **)(v7 + 24);
        if ( *v47 != v7 + 16 )
        {
          goto LABEL_90;
        }
        *v47 = v46;
        *(_QWORD *)(v46 + 8) = v47;
        v48 = *(_DWORD *)(v7 + 4);
        if ( v48 >= 0x90 )
        {
          *(_DWORD *)(v7 + 112) = 0;
          *(_DWORD *)(v7 + 116) = v48 - 112;
          v49 = v13 + 5;
          *(_QWORD *)(v7 + 120) = v13;
          v50 = (_QWORD *)(v7 + 112);
          *(_DWORD *)(v7 + 4) = 112;
          v51 = (_QWORD *)v13[5];
          if ( v51 != v13 + 5 )
          {
            do
            {
              if ( v7 + 128 < (unsigned __int64)v51 )
              {
                break;
              }
              v51 = (_QWORD *)*v51;
            }
            while ( v51 != v49 );
          }
          v52 = (_QWORD *)v51[1];
          if ( (_QWORD *)*v52 != v51 )
          {
            goto LABEL_90;
          }
          v53 = (__int64 *)(v7 + 128);
          *(_QWORD *)(v7 + 136) = v52;
          *(_QWORD *)(v7 + 128) = v51;
          *v52 = v7 + 128;
          v51[1] = v7 + 128;
          v54 = *(_QWORD **)(v7 + 128);
          if ( v54 != v49 )
          {
            v58 = *(unsigned int *)(v7 + 116);
            if ( v54 - 2 == (_QWORD *)((char *)v50 + v58) )
            {
              *(_DWORD *)(v7 + 116) = v58 + *((_DWORD *)v54 - 3);
              v59 = *v54;
              if ( *(_QWORD **)(*v54 + 8LL) != v54 )
              {
                goto LABEL_90;
              }
              v60 = (_QWORD *)v54[1];
              if ( (_QWORD *)*v60 != v54 )
              {
                goto LABEL_90;
              }
              *v60 = v59;
              *(_QWORD *)(v59 + 8) = v60;
            }
          }
          v55 = *(_QWORD **)(v7 + 136);
          if ( v55 != v49 )
          {
            v61 = *((unsigned int *)v55 - 3);
            if ( (_QWORD *)v7 == (_QWORD *)((char *)v55 + v61 - 128) )
            {
              *((_DWORD *)v55 - 3) = *(_DWORD *)(v7 + 116) + v61;
              v62 = (__int64 *)*v53;
              if ( *(__int64 **)(*v53 + 8) != v53 )
              {
                goto LABEL_90;
              }
              v63 = *(__int64 ***)(v7 + 136);
              if ( *v63 != v53 )
              {
                goto LABEL_90;
              }
              *v63 = v62;
              v50 = v55 - 2;
              v62[1] = (__int64)v63;
            }
          }
          if ( v13[4] <= (unsigned __int64)v50 + *((unsigned int *)v50 + 1) )
          {
            v13[4] = v50;
            v56 = v50[2];
            if ( *(_QWORD **)(v56 + 8) != v50 + 2 )
            {
              goto LABEL_90;
            }
            v57 = (_QWORD *)v50[3];
            if ( (_QWORD *)*v57 != v50 + 2 )
            {
              goto LABEL_90;
            }
            *v57 = v56;
            *(_QWORD *)(v56 + 8) = v57;
          }
        }
        goto LABEL_11;
      }
LABEL_6:
      if ( (unsigned int)(*((_DWORD *)v13 + 2) - *((_DWORD *)v13 + 8)) < 0x70 )
      {
        v8 = v14;
        v14 = (_QWORD *)v13[3];
        v13 = v14;
        v82[0] = v14;
        continue;
      }
      v7 = v13[4];
      v13[4] = v7 + 112;
      *(_DWORD *)(v7 + 4) = 112;
      if ( !v7 )
      {
        v8 = v14;
        break;
      }
      goto LABEL_11;
    }
    break;
  }
  if ( v6 == gpheapGlobal )
  {
    if ( (unsigned int)gdwGlobalHeapBlkSize < 0xA8 )
    {
      if ( (unsigned int)gdwGlobalHeapBlkSize * (0x70 / (unsigned int)gdwGlobalHeapBlkSize + 1) > 0x800000 )
      {
        LODWORD(gdwGlobalHeapBlkSize) = 112;
      }
      else
      {
        LODWORD(gdwGlobalHeapBlkSize) = gdwGlobalHeapBlkSize * (0x70 / (unsigned int)gdwGlobalHeapBlkSize + 1);
      }
    }
    v43 = NewGlobalHeap(v82);
  }
  else
  {
    v43 = NewLocalHeap(v82);
  }
  if ( !v43 )
  {
    v13 = (_QWORD *)v82[0];
    *(_QWORD *)(v82[0] + 16LL) = v6;
    v8[3] = v13;
    v7 = v13[4];
    v13[4] = v7 + 112;
    *(_DWORD *)(v7 + 4) = 112;
    if ( v7 )
    {
LABEL_11:
      *(_DWORD *)v7 = 1297237576;
      *(_QWORD *)(v7 + 8) = v13;
      *(_OWORD *)(v7 + 16) = 0LL;
      *(_OWORD *)(v7 + 32) = 0LL;
      *(_OWORD *)(v7 + 48) = 0LL;
      *(_OWORD *)(v7 + 64) = 0LL;
      *(_OWORD *)(v7 + 80) = 0LL;
      *(_OWORD *)(v7 + 96) = 0LL;
    }
  }
  KeReleaseSpinLock(&gmutHeap, byte_14008BB30);
  v16 = (_DWORD *)(v7 + 16);
  if ( !v7 )
  {
    v16 = 0LL;
  }
  if ( !v16 )
  {
    v19 = -1072431102;
    LogError(-1072431102);
    AcpiDiagTraceAmlError(a1, -1072431102);
    PrintDebugMessage(0x99u, 0LL, 0LL, 0LL, 0LL);
    return v19;
  }
  v17 = v7 + 24;
  if ( !v7 )
  {
    v17 = 8LL;
  }
  *(_QWORD *)v17 = *(_QWORD *)(a1 + 416);
  *(_QWORD *)(a1 + 416) = v16;
  v18 = v7 + 40;
  if ( !v7 )
  {
    v18 = 24LL;
  }
  *v16 = 1297237332;
  v19 = 0;
  *(_QWORD *)v18 = ParseTerm;
  v20 = v7 + 48;
  if ( !v7 )
  {
    v20 = 32LL;
  }
  *(_QWORD *)v20 = a2;
  v21 = v7 + 64;
  if ( !v7 )
  {
    v21 = 48LL;
  }
  *(_QWORD *)v21 = a3;
  v22 = v7 + 72;
  if ( !v7 )
  {
    v22 = 56LL;
  }
  v23 = v7 + 104;
  *(_QWORD *)v22 = a4;
  if ( !v7 )
  {
    v23 = 88LL;
  }
  *(_QWORD *)v23 = a5;
  v24 = *(_QWORD *)(a4 + 16);
  if ( v24 )
  {
    v25 = -1LL;
    do
    {
      ++v25;
    }
    while ( *(_BYTE *)(v24 + v25) );
    v26 = v7 + 92;
    if ( !v7 )
    {
      v26 = 76LL;
    }
    *(_DWORD *)v26 = v25;
    if ( !(_DWORD)v25 )
    {
      return v19;
    }
    v28 = 40 * v25;
    v29 = 40 * v25 + 16;
    if ( v28 + 16 >= v28 )
    {
      if ( v29 < 0x20 )
      {
        v30 = 39;
        goto LABEL_37;
      }
      v30 = v28 + 23;
      if ( v30 >= v29 )
      {
LABEL_37:
        v31 = *(_QWORD **)(a1 + 320);
        v32 = 0LL;
        v33 = 0LL;
        v34 = v30 & 0xFFFFFFF8;
        v35 = KeAcquireSpinLockRaiseToDpc(&gmutHeap);
        v36 = v31;
        byte_14008BB30 = v35;
        v82[0] = v31;
        v37 = v31;
        while ( 2 )
        {
          if ( v37 )
          {
            for ( j = v37[5]; ; j = *(_QWORD *)(v32 + 16) )
            {
              v32 = j - 16;
              if ( v37 == (_QWORD *)(v32 - 24) )
              {
                v32 = 0LL;
                goto LABEL_42;
              }
              if ( v34 <= *(_DWORD *)(v32 + 4) )
              {
                break;
              }
            }
            if ( v32 )
            {
              v64 = *(_QWORD *)(v32 + 16);
              if ( *(_QWORD *)(v64 + 8) != v32 + 16 )
              {
                goto LABEL_90;
              }
              v65 = *(_QWORD **)(v32 + 24);
              if ( *v65 != v32 + 16 )
              {
                goto LABEL_90;
              }
              *v65 = v64;
              *(_QWORD *)(v64 + 8) = v65;
              v39 = v34;
              if ( *(unsigned int *)(v32 + 4) >= (unsigned __int64)v34 + 32 )
              {
                v66 = (_QWORD *)(v34 + v32);
                *(_DWORD *)v66 = 0;
                v67 = v36 + 5;
                v68 = *(_DWORD *)(v32 + 4) - v34;
                v66[1] = v36;
                *((_DWORD *)v66 + 1) = v68;
                *(_DWORD *)(v32 + 4) = v34;
                v69 = (_QWORD *)v36[5];
                if ( v69 != v36 + 5 )
                {
                  do
                  {
                    if ( v66 + 2 < v69 )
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
                  goto LABEL_90;
                }
                v71 = v66 + 2;
                v66[3] = v70;
                v66[2] = v69;
                *v70 = v66 + 2;
                v69[1] = v66 + 2;
                v72 = (_QWORD *)v66[2];
                if ( v72 != v67 )
                {
                  v76 = *((unsigned int *)v66 + 1);
                  if ( v72 - 2 == (_QWORD *)((char *)v66 + v76) )
                  {
                    *((_DWORD *)v66 + 1) = v76 + *((_DWORD *)v72 - 3);
                    v77 = *v72;
                    if ( *(_QWORD **)(*v72 + 8LL) == v72 )
                    {
                      v78 = (_QWORD *)v72[1];
                      if ( (_QWORD *)*v78 == v72 )
                      {
                        *v78 = v77;
                        *(_QWORD *)(v77 + 8) = v78;
                        goto LABEL_109;
                      }
                    }
LABEL_90:
                    __fastfail(3u);
                  }
                }
LABEL_109:
                v73 = (_QWORD *)v66[3];
                if ( v73 != v67 )
                {
                  v79 = *((unsigned int *)v73 - 3);
                  if ( v66 == (_QWORD *)((char *)v73 + v79 - 16) )
                  {
                    *((_DWORD *)v73 - 3) = *((_DWORD *)v66 + 1) + v79;
                    v80 = (__int64 *)*v71;
                    if ( *(__int64 **)(*v71 + 8) != v71 )
                    {
                      goto LABEL_90;
                    }
                    v81 = (__int64 **)v66[3];
                    if ( *v81 != v71 )
                    {
                      goto LABEL_90;
                    }
                    *v81 = v80;
                    v66 = v73 - 2;
                    v80[1] = (__int64)v81;
                  }
                }
                if ( v36[4] <= (unsigned __int64)v66 + *((unsigned int *)v66 + 1) )
                {
                  v36[4] = v66;
                  v74 = v66[2];
                  if ( *(_QWORD **)(v74 + 8) != v66 + 2 )
                  {
                    goto LABEL_90;
                  }
                  v75 = (_QWORD *)v66[3];
                  if ( (_QWORD *)*v75 != v66 + 2 )
                  {
                    goto LABEL_90;
                  }
                  *v75 = v74;
                  *(_QWORD *)(v74 + 8) = v75;
                }
              }
              goto LABEL_47;
            }
LABEL_42:
            v33 = v37;
            if ( v34 > *((_DWORD *)v36 + 2) - *((_DWORD *)v36 + 8) )
            {
              v37 = (_QWORD *)v36[3];
              v36 = v37;
              v82[0] = v37;
              continue;
            }
            v32 = v36[4];
            v39 = v34;
            v36[4] = v34 + v32;
            *(_DWORD *)(v32 + 4) = v34;
            if ( v32 )
            {
              goto LABEL_47;
            }
          }
          break;
        }
        if ( v31 == gpheapGlobal )
        {
          if ( v34 + 56 > (unsigned int)gdwGlobalHeapBlkSize )
          {
            if ( (unsigned int)gdwGlobalHeapBlkSize * (v34 / (unsigned int)gdwGlobalHeapBlkSize + 1) > 0x800000 )
            {
              if ( v34 > 0x800000 )
              {
                goto LABEL_48;
              }
              LODWORD(gdwGlobalHeapBlkSize) = v34;
              v44 = NewGlobalHeap(v82);
            }
            else
            {
              LODWORD(gdwGlobalHeapBlkSize) = gdwGlobalHeapBlkSize * (v34 / (unsigned int)gdwGlobalHeapBlkSize + 1);
              v44 = NewGlobalHeap(v82);
            }
          }
          else
          {
            v44 = NewGlobalHeap(v82);
          }
        }
        else
        {
          v44 = NewLocalHeap(v82);
        }
        if ( !v44 )
        {
          v36 = (_QWORD *)v82[0];
          v39 = v34;
          *(_QWORD *)(v82[0] + 16LL) = v31;
          v33[3] = v36;
          v32 = v36[4];
          v36[4] = v34 + v32;
          *(_DWORD *)(v32 + 4) = v34;
          if ( v32 )
          {
LABEL_47:
            *(_QWORD *)(v32 + 8) = v36;
            *(_DWORD *)v32 = 1413563464;
            memset((void *)(v32 + 16), 0, v39 - 16);
          }
        }
LABEL_48:
        KeReleaseSpinLock(&gmutHeap, byte_14008BB30);
        v40 = (void *)(v32 + 16);
        if ( !v32 )
        {
          v40 = 0LL;
        }
        v41 = v7 + 96;
        if ( !v7 )
        {
          v41 = 80LL;
        }
        *(_QWORD *)v41 = v40;
        if ( v40 )
        {
          memset(v40, 0, 40LL * *(unsigned int *)v26);
          return v19;
        }
        goto LABEL_57;
      }
    }
    v42 = v7 + 96;
    if ( !v7 )
    {
      v42 = 80LL;
    }
    *(_QWORD *)v42 = 0LL;
LABEL_57:
    v19 = -1073741670;
    LogError(-1073741670);
    AcpiDiagTraceAmlError(a1, -1073741670);
    if ( (_BYTE)KdDebuggerEnabled )
    {
      DbgPrintEx(0x19u, 0, off_14008A708, 0LL, 0LL, 0LL, 0LL);
      if ( (gDebugger & 0x40000) != 0 )
      {
        RtlStringCbPrintfA(pszDest, 0x100uLL, "!amli err 0x%x %p %p %p %p;g", 154, 0LL, 0LL, 0LL, 0LL);
        DbgCommandString("ACPI", pszDest);
      }
    }
    else
    {
      RtlStringCbPrintfA(pszDest, 0x100uLL, "AMLIDBG: !amli err 0x%x %p %p %p %p", 154, 0LL, 0LL, 0LL, 0LL);
      DbgPrintEx(0x19u, 0, "%s\n", pszDest);
    }
    return v19;
  }
  v45 = v7 + 92;
  if ( !v7 )
  {
    v45 = 76LL;
  }
  *(_DWORD *)v45 = 0;
  return v19;
}
