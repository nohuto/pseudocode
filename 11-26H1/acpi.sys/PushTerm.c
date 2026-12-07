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
  __int64 v13; // rdx
  __int64 v14; // r8
  _QWORD *v15; // r9
  _QWORD *v16; // rcx
  __int64 i; // rbx
  _DWORD *v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rax
  unsigned int v21; // r12d
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 v24; // rax
  __int64 v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // rax
  __int64 v28; // r14
  unsigned int v30; // esi
  unsigned int v31; // eax
  unsigned int v32; // esi
  _QWORD *v33; // r15
  __int64 v34; // rdi
  _QWORD *v35; // rbp
  unsigned int v36; // esi
  KIRQL v37; // al
  __int64 v38; // r8
  _QWORD *v39; // rdx
  _QWORD *v40; // rcx
  __int64 j; // rdi
  void *v42; // r9
  __int64 v43; // rax
  __int64 v44; // rax
  int v45; // eax
  int v46; // eax
  __int64 v47; // rax
  __int64 v48; // rax
  _QWORD *v49; // rdx
  unsigned int v50; // eax
  _QWORD *v51; // r8
  _QWORD *v52; // rdx
  _QWORD *v53; // rax
  _QWORD *v54; // rcx
  __int64 *v55; // r10
  _QWORD *v56; // r11
  _QWORD *v57; // r11
  __int64 v58; // r8
  _QWORD *v59; // rcx
  __int64 v60; // rdi
  __int64 v61; // rcx
  _QWORD *v62; // rax
  __int64 v63; // rcx
  __int64 *v64; // rcx
  __int64 **v65; // rax
  __int64 v66; // rcx
  _QWORD *v67; // r8
  _QWORD *v68; // r9
  _QWORD *v69; // r11
  unsigned int v70; // eax
  _QWORD *v71; // rax
  _QWORD *v72; // rcx
  __int64 *v73; // r10
  _QWORD *v74; // rsi
  _QWORD *v75; // rsi
  __int64 v76; // rcx
  _QWORD *v77; // rax
  __int64 v78; // rbp
  __int64 v79; // rcx
  _QWORD *v80; // rax
  __int64 v81; // rcx
  __int64 *v82; // rcx
  __int64 **v83; // rax
  __int64 v84; // rdx
  _QWORD v85[2]; // [rsp+40h] [rbp-148h] BYREF
  char pszDest[256]; // [rsp+50h] [rbp-138h] BYREF

  v6 = (_QWORD *)(a1 + 480);
  v7 = 0LL;
  v8 = 0LL;
  v12 = KeAcquireSpinLockRaiseToDpc(&gmutHeap);
  v15 = v6;
  v85[0] = v6;
  byte_14008BB30 = v12;
  v16 = v6;
  while ( 2 )
  {
    if ( v16 )
    {
      for ( i = v16[5]; ; i = *(_QWORD *)(v7 + 16) )
      {
        v7 = i - 16;
        if ( v16 == (_QWORD *)(v7 - 24) )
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
        v48 = *(_QWORD *)(v7 + 16);
        if ( *(_QWORD *)(v48 + 8) != v7 + 16 )
        {
          goto LABEL_90;
        }
        v49 = *(_QWORD **)(v7 + 24);
        if ( *v49 != v7 + 16 )
        {
          goto LABEL_90;
        }
        *v49 = v48;
        *(_QWORD *)(v48 + 8) = v49;
        v50 = *(_DWORD *)(v7 + 4);
        if ( v50 >= 0x90 )
        {
          *(_DWORD *)(v7 + 112) = 0;
          *(_DWORD *)(v7 + 116) = v50 - 112;
          v51 = v15 + 5;
          *(_QWORD *)(v7 + 120) = v15;
          v52 = (_QWORD *)(v7 + 112);
          *(_DWORD *)(v7 + 4) = 112;
          v53 = (_QWORD *)v15[5];
          if ( v53 != v15 + 5 )
          {
            do
            {
              if ( v7 + 128 < (unsigned __int64)v53 )
              {
                break;
              }
              v53 = (_QWORD *)*v53;
            }
            while ( v53 != v51 );
          }
          v54 = (_QWORD *)v53[1];
          if ( (_QWORD *)*v54 != v53 )
          {
            goto LABEL_90;
          }
          v55 = (__int64 *)(v7 + 128);
          *(_QWORD *)(v7 + 136) = v54;
          *(_QWORD *)(v7 + 128) = v53;
          *v54 = v7 + 128;
          v53[1] = v7 + 128;
          v56 = *(_QWORD **)(v7 + 128);
          if ( v56 != v51 )
          {
            v60 = *(unsigned int *)(v7 + 116);
            if ( v56 - 2 == (_QWORD *)((char *)v52 + v60) )
            {
              *(_DWORD *)(v7 + 116) = v60 + *((_DWORD *)v56 - 3);
              v61 = *v56;
              if ( *(_QWORD **)(*v56 + 8LL) != v56 )
              {
                goto LABEL_90;
              }
              v62 = (_QWORD *)v56[1];
              if ( (_QWORD *)*v62 != v56 )
              {
                goto LABEL_90;
              }
              *v62 = v61;
              *(_QWORD *)(v61 + 8) = v62;
            }
          }
          v57 = *(_QWORD **)(v7 + 136);
          if ( v57 != v51 )
          {
            v63 = *((unsigned int *)v57 - 3);
            if ( (_QWORD *)v7 == (_QWORD *)((char *)v57 + v63 - 128) )
            {
              *((_DWORD *)v57 - 3) = *(_DWORD *)(v7 + 116) + v63;
              v64 = (__int64 *)*v55;
              if ( *(__int64 **)(*v55 + 8) != v55 )
              {
                goto LABEL_90;
              }
              v65 = *(__int64 ***)(v7 + 136);
              if ( *v65 != v55 )
              {
                goto LABEL_90;
              }
              *v65 = v64;
              v52 = v57 - 2;
              v64[1] = (__int64)v65;
            }
          }
          if ( v15[4] <= (unsigned __int64)v52 + *((unsigned int *)v52 + 1) )
          {
            v15[4] = v52;
            v58 = v52[2];
            if ( *(_QWORD **)(v58 + 8) != v52 + 2 )
            {
              goto LABEL_90;
            }
            v59 = (_QWORD *)v52[3];
            if ( (_QWORD *)*v59 != v52 + 2 )
            {
              goto LABEL_90;
            }
            *v59 = v58;
            *(_QWORD *)(v58 + 8) = v59;
          }
        }
        goto LABEL_11;
      }
LABEL_6:
      if ( (unsigned int)(*((_DWORD *)v15 + 2) - *((_DWORD *)v15 + 8)) < 0x70 )
      {
        v8 = v16;
        v16 = (_QWORD *)v15[3];
        v15 = v16;
        v85[0] = v16;
        continue;
      }
      v7 = v15[4];
      v15[4] = v7 + 112;
      *(_DWORD *)(v7 + 4) = 112;
      if ( !v7 )
      {
        v8 = v16;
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
      v13 = 0x70 % (unsigned int)gdwGlobalHeapBlkSize;
      if ( (unsigned int)gdwGlobalHeapBlkSize * (0x70 / (unsigned int)gdwGlobalHeapBlkSize + 1) > 0x800000 )
      {
        LODWORD(gdwGlobalHeapBlkSize) = 112;
      }
      else
      {
        LODWORD(gdwGlobalHeapBlkSize) = gdwGlobalHeapBlkSize * (0x70 / (unsigned int)gdwGlobalHeapBlkSize + 1);
      }
    }
    v45 = NewGlobalHeap(v85, v13, v14, v15);
  }
  else
  {
    v45 = NewLocalHeap(v85);
  }
  if ( !v45 )
  {
    v15 = (_QWORD *)v85[0];
    *(_QWORD *)(v85[0] + 16LL) = v6;
    v8[3] = v15;
    v7 = v15[4];
    v15[4] = v7 + 112;
    *(_DWORD *)(v7 + 4) = 112;
    if ( v7 )
    {
LABEL_11:
      *(_DWORD *)v7 = 1297237576;
      *(_QWORD *)(v7 + 8) = v15;
      *(_OWORD *)(v7 + 16) = 0LL;
      *(_OWORD *)(v7 + 32) = 0LL;
      *(_OWORD *)(v7 + 48) = 0LL;
      *(_OWORD *)(v7 + 64) = 0LL;
      *(_OWORD *)(v7 + 80) = 0LL;
      *(_OWORD *)(v7 + 96) = 0LL;
    }
  }
  KeReleaseSpinLock(&gmutHeap, byte_14008BB30);
  v18 = (_DWORD *)(v7 + 16);
  if ( !v7 )
  {
    v18 = 0LL;
  }
  if ( !v18 )
  {
    v21 = -1072431102;
    LogError(-1072431102);
    AcpiDiagTraceAmlError(a1, -1072431102);
    PrintDebugMessage(0x99u, 0LL, 0LL, 0LL, 0LL);
    return v21;
  }
  v19 = v7 + 24;
  if ( !v7 )
  {
    v19 = 8LL;
  }
  *(_QWORD *)v19 = *(_QWORD *)(a1 + 416);
  *(_QWORD *)(a1 + 416) = v18;
  v20 = v7 + 40;
  if ( !v7 )
  {
    v20 = 24LL;
  }
  *v18 = 1297237332;
  v21 = 0;
  *(_QWORD *)v20 = ParseTerm;
  v22 = v7 + 48;
  if ( !v7 )
  {
    v22 = 32LL;
  }
  *(_QWORD *)v22 = a2;
  v23 = v7 + 64;
  if ( !v7 )
  {
    v23 = 48LL;
  }
  *(_QWORD *)v23 = a3;
  v24 = v7 + 72;
  if ( !v7 )
  {
    v24 = 56LL;
  }
  v25 = v7 + 104;
  *(_QWORD *)v24 = a4;
  if ( !v7 )
  {
    v25 = 88LL;
  }
  *(_QWORD *)v25 = a5;
  v26 = *(_QWORD *)(a4 + 16);
  if ( v26 )
  {
    v27 = -1LL;
    do
    {
      ++v27;
    }
    while ( *(_BYTE *)(v26 + v27) );
    v28 = v7 + 92;
    if ( !v7 )
    {
      v28 = 76LL;
    }
    *(_DWORD *)v28 = v27;
    if ( !(_DWORD)v27 )
    {
      return v21;
    }
    v30 = 40 * v27;
    v31 = 40 * v27 + 16;
    if ( v30 + 16 >= v30 )
    {
      if ( v31 < 0x20 )
      {
        v32 = 39;
        goto LABEL_37;
      }
      v32 = v30 + 23;
      if ( v32 >= v31 )
      {
LABEL_37:
        v33 = *(_QWORD **)(a1 + 320);
        v34 = 0LL;
        v35 = 0LL;
        v36 = v32 & 0xFFFFFFF8;
        v37 = KeAcquireSpinLockRaiseToDpc(&gmutHeap);
        v39 = v33;
        byte_14008BB30 = v37;
        v85[0] = v33;
        v40 = v33;
        while ( 2 )
        {
          if ( v40 )
          {
            for ( j = v40[5]; ; j = *(_QWORD *)(v34 + 16) )
            {
              v34 = j - 16;
              if ( v40 == (_QWORD *)(v34 - 24) )
              {
                v34 = 0LL;
                goto LABEL_42;
              }
              if ( v36 <= *(_DWORD *)(v34 + 4) )
              {
                break;
              }
            }
            if ( v34 )
            {
              v66 = *(_QWORD *)(v34 + 16);
              if ( *(_QWORD *)(v66 + 8) != v34 + 16 )
              {
                goto LABEL_90;
              }
              v67 = *(_QWORD **)(v34 + 24);
              if ( *v67 != v34 + 16 )
              {
                goto LABEL_90;
              }
              *v67 = v66;
              *(_QWORD *)(v66 + 8) = v67;
              v38 = v36;
              if ( *(unsigned int *)(v34 + 4) >= (unsigned __int64)v36 + 32 )
              {
                v68 = (_QWORD *)(v36 + v34);
                *(_DWORD *)v68 = 0;
                v69 = v39 + 5;
                v70 = *(_DWORD *)(v34 + 4) - v36;
                v68[1] = v39;
                *((_DWORD *)v68 + 1) = v70;
                *(_DWORD *)(v34 + 4) = v36;
                v71 = (_QWORD *)v39[5];
                if ( v71 != v39 + 5 )
                {
                  do
                  {
                    if ( v68 + 2 < v71 )
                    {
                      break;
                    }
                    v71 = (_QWORD *)*v71;
                  }
                  while ( v71 != v69 );
                }
                v72 = (_QWORD *)v71[1];
                if ( (_QWORD *)*v72 != v71 )
                {
                  goto LABEL_90;
                }
                v73 = v68 + 2;
                v68[3] = v72;
                v68[2] = v71;
                *v72 = v68 + 2;
                v71[1] = v68 + 2;
                v74 = (_QWORD *)v68[2];
                if ( v74 != v69 )
                {
                  v78 = *((unsigned int *)v68 + 1);
                  if ( v74 - 2 == (_QWORD *)((char *)v68 + v78) )
                  {
                    *((_DWORD *)v68 + 1) = v78 + *((_DWORD *)v74 - 3);
                    v79 = *v74;
                    if ( *(_QWORD **)(*v74 + 8LL) == v74 )
                    {
                      v80 = (_QWORD *)v74[1];
                      if ( (_QWORD *)*v80 == v74 )
                      {
                        *v80 = v79;
                        *(_QWORD *)(v79 + 8) = v80;
                        goto LABEL_109;
                      }
                    }
LABEL_90:
                    __fastfail(3u);
                  }
                }
LABEL_109:
                v75 = (_QWORD *)v68[3];
                if ( v75 != v69 )
                {
                  v81 = *((unsigned int *)v75 - 3);
                  if ( v68 == (_QWORD *)((char *)v75 + v81 - 16) )
                  {
                    *((_DWORD *)v75 - 3) = *((_DWORD *)v68 + 1) + v81;
                    v82 = (__int64 *)*v73;
                    if ( *(__int64 **)(*v73 + 8) != v73 )
                    {
                      goto LABEL_90;
                    }
                    v83 = (__int64 **)v68[3];
                    if ( *v83 != v73 )
                    {
                      goto LABEL_90;
                    }
                    *v83 = v82;
                    v68 = v75 - 2;
                    v82[1] = (__int64)v83;
                  }
                }
                if ( v39[4] <= (unsigned __int64)v68 + *((unsigned int *)v68 + 1) )
                {
                  v39[4] = v68;
                  v76 = v68[2];
                  if ( *(_QWORD **)(v76 + 8) != v68 + 2 )
                  {
                    goto LABEL_90;
                  }
                  v77 = (_QWORD *)v68[3];
                  if ( (_QWORD *)*v77 != v68 + 2 )
                  {
                    goto LABEL_90;
                  }
                  *v77 = v76;
                  *(_QWORD *)(v76 + 8) = v77;
                }
              }
              goto LABEL_47;
            }
LABEL_42:
            v35 = v40;
            if ( v36 > *((_DWORD *)v39 + 2) - *((_DWORD *)v39 + 8) )
            {
              v40 = (_QWORD *)v39[3];
              v39 = v40;
              v85[0] = v40;
              continue;
            }
            v34 = v39[4];
            v38 = v36;
            v39[4] = v36 + v34;
            *(_DWORD *)(v34 + 4) = v36;
            if ( v34 )
            {
              goto LABEL_47;
            }
          }
          break;
        }
        if ( v33 == gpheapGlobal )
        {
          if ( v36 + 56 > (unsigned int)gdwGlobalHeapBlkSize )
          {
            v84 = v36 % (unsigned int)gdwGlobalHeapBlkSize;
            if ( (unsigned int)gdwGlobalHeapBlkSize * (v36 / (unsigned int)gdwGlobalHeapBlkSize + 1) > 0x800000 )
            {
              if ( v36 > 0x800000 )
              {
                goto LABEL_48;
              }
              LODWORD(gdwGlobalHeapBlkSize) = v36;
              v46 = NewGlobalHeap(v85, v84, v38);
            }
            else
            {
              LODWORD(gdwGlobalHeapBlkSize) = gdwGlobalHeapBlkSize * (v36 / (unsigned int)gdwGlobalHeapBlkSize + 1);
              v46 = NewGlobalHeap(v85, v84, v38);
            }
          }
          else
          {
            v46 = NewGlobalHeap(v85, v39, v38);
          }
        }
        else
        {
          v46 = NewLocalHeap(v85);
        }
        if ( !v46 )
        {
          v39 = (_QWORD *)v85[0];
          v38 = v36;
          *(_QWORD *)(v85[0] + 16LL) = v33;
          v35[3] = v39;
          v34 = v39[4];
          v39[4] = v36 + v34;
          *(_DWORD *)(v34 + 4) = v36;
          if ( v34 )
          {
LABEL_47:
            *(_QWORD *)(v34 + 8) = v39;
            *(_DWORD *)v34 = 1413563464;
            memset((void *)(v34 + 16), 0, v38 - 16);
          }
        }
LABEL_48:
        KeReleaseSpinLock(&gmutHeap, byte_14008BB30);
        v42 = (void *)(v34 + 16);
        if ( !v34 )
        {
          v42 = 0LL;
        }
        v43 = v7 + 96;
        if ( !v7 )
        {
          v43 = 80LL;
        }
        *(_QWORD *)v43 = v42;
        if ( v42 )
        {
          memset(v42, 0, 40LL * *(unsigned int *)v28);
          return v21;
        }
        goto LABEL_57;
      }
    }
    v44 = v7 + 96;
    if ( !v7 )
    {
      v44 = 80LL;
    }
    *(_QWORD *)v44 = 0LL;
LABEL_57:
    v21 = -1073741670;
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
    return v21;
  }
  v47 = v7 + 92;
  if ( !v7 )
  {
    v47 = 76LL;
  }
  *(_DWORD *)v47 = 0;
  return v21;
}
