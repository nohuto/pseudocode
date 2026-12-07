/*
 * XREFs of MiRemoveWsleList
 * Callers:
 *     MiDecommitPagesTail
 *     MiFreeWsleList
 *     MmUnmapViewInSystemCache
 * Callees:
 *     __security_check_cookie
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     MiCheckLinearProtectedPteAccessedBit
 *     MiGetSystemRegionType
 *     MiInsertActivePageTableLinksTail
 *     MiIsDriverPage
 *     MiLockWorkingSetCoreShared
 *     MiLogRemoveWsleEvent
 *     MiPteHasShadow
 *     MiRebuildPageTableAges
 *     MiRemoveActivePageTableLinks
 *     MiUnlockWorkingSetCoreShared
 */

char __fastcall MiRemoveWsleList(__int64 a1, __int64 a2)
{
  __int64 v2; // r8
  char v3; // al
  __int64 v4; // rdi
  int v5; // esi
  int *v6; // rcx
  unsigned __int64 v7; // r9
  __int64 *v9; // rax
  __int64 v10; // rdx
  unsigned __int64 v11; // r9
  int v12; // ebx
  __int64 v13; // r13
  int v14; // r12d
  int v15; // r14d
  unsigned __int16 *v16; // rbp
  __int64 v17; // r15
  char v18; // cl
  unsigned __int64 v19; // rbx
  __int64 v20; // rdi
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // rax
  __int64 v24; // rax
  unsigned __int8 v25; // bp
  unsigned __int64 v26; // r11
  unsigned int v27; // eax
  unsigned __int64 v28; // r10
  signed __int64 v29; // r13
  unsigned __int64 *v30; // r9
  unsigned __int64 v31; // rdx
  __int64 v32; // rdx
  __int64 v33; // r15
  __int64 v34; // r8
  unsigned __int8 v35; // al
  __int64 v36; // rbx
  unsigned __int64 v37; // r13
  unsigned __int16 *v38; // r15
  unsigned __int64 v39; // rbp
  __int64 v40; // r9
  unsigned __int64 v41; // r10
  __int64 v42; // rcx
  signed __int64 v43; // rdi
  volatile signed __int64 *v44; // r14
  unsigned __int64 v45; // rbx
  bool v46; // zf
  _QWORD *v47; // rbx
  __int64 v48; // r15
  __int64 *v49; // r13
  __int64 *v50; // rax
  _KPROCESS *v51; // rax
  unsigned __int64 v52; // r8
  unsigned __int64 v53; // r9
  unsigned __int64 KernelWaitTime; // rax
  __int64 v55; // rax
  __int64 v56; // rax
  __int64 **v57; // rcx
  _KPROCESS *Process; // r8
  unsigned __int64 v59; // rdx
  __int64 v60; // rdx
  __int64 **v61; // rbx
  __int64 *v62; // rax
  __int64 **v63; // rax
  unsigned __int64 v64; // rt1
  int v66; // [rsp+20h] [rbp-A8h]
  int v67; // [rsp+24h] [rbp-A4h]
  __int64 v69; // [rsp+30h] [rbp-98h]
  __int64 v70; // [rsp+38h] [rbp-90h]
  unsigned __int64 v71; // [rsp+38h] [rbp-90h]
  unsigned __int64 v72; // [rsp+40h] [rbp-88h]
  char v73; // [rsp+48h] [rbp-80h]
  unsigned __int64 v74; // [rsp+50h] [rbp-78h]
  int *v76; // [rsp+60h] [rbp-68h]
  _OWORD v77[2]; // [rsp+68h] [rbp-60h] BYREF

  v2 = *(unsigned int *)(a2 + 16488);
  v3 = *(_DWORD *)(a1 + 184) & 0xF;
  v4 = 0LL;
  v5 = *(_DWORD *)(a1 + 184);
  v6 = &dword_140E38A40;
  v7 = *(_QWORD *)(a2 + 16480);
  if ( v3 != 1 )
  {
    v6 = 0LL;
  }
  v74 = *(unsigned int *)(a2 + 16488);
  v76 = v6;
  v73 = v5;
  LOBYTE(v9) = 0;
  v10 = 0LL;
  v11 = (((v7 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL) & 0xFFFFFFFFFFFFF000uLL;
  v69 = 0LL;
  v72 = v11;
  v12 = 0;
  v66 = 0;
  v13 = 0LL;
  v14 = 0;
  if ( !v2 )
  {
    return (char)v9;
  }
  v15 = 0;
  v16 = (unsigned __int16 *)(a2 + 16498);
  v17 = (unsigned int)v2;
  do
  {
    v18 = *((_BYTE *)v16 - 1);
    if ( (v18 & 1) == 0 )
    {
      goto LABEL_13;
    }
    ++v4;
    v19 = (__int64)((v11 << 25) + ((unsigned __int64)*v16 << 28)) >> 16;
    if ( v19 < 0xFFFFF68000000000uLL || v19 > 0xFFFFF6FFFFFFFFFFuLL )
    {
      v14 = 2;
    }
    else
    {
      v14 = 1;
    }
    if ( (v18 & 2) != 0 )
    {
      ++v13;
      if ( v14 == 2 )
      {
        v69 = ++v10;
      }
    }
    LOBYTE(v9) = v5 & 0xF;
    if ( (v5 & 0xF) != 3 )
    {
      goto LABEL_12;
    }
    LOBYTE(v9) = (_BYTE)PsNtosImageBase;
    if ( PsNtosImageBase
      && (v19 >= (unsigned __int64)PsNtosImageBase && v19 < PsNtosImageEnd
       || (v64 = *(_QWORD *)&KeNumberProcessorsGroup0[17], v19 >= v64) && v19 < PsHalImageEnd) )
    {
      v12 = ++v66;
    }
    else
    {
      LODWORD(v9) = MiGetSystemRegionType(v19);
      if ( (_DWORD)v9 != 11 )
      {
        v10 = v69;
        v11 = v72;
LABEL_12:
        v12 = v66;
        goto LABEL_13;
      }
      v9 = MiIsDriverPage(((v19 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL, 1);
      v10 = v69;
      v12 = v66;
      v11 = v72;
      if ( v9 )
      {
        ++v15;
      }
    }
LABEL_13:
    v16 += 4;
    --v17;
  }
  while ( v17 );
  v70 = v4;
  v20 = 0LL;
  if ( v14 )
  {
    MiLockWorkingSetCoreShared(a1, v10);
    if ( v13 )
    {
      _InterlockedAdd64((volatile signed __int64 *)(a1 + 152), -v13);
      if ( v69 )
      {
        _InterlockedAdd64((volatile signed __int64 *)(a1 + 136), -v69);
      }
    }
    if ( v12 )
    {
      _InterlockedAdd((volatile signed __int32 *)&xmmword_140E2DAE8, -v12);
    }
    if ( v15 )
    {
      _InterlockedAdd((_DWORD *)&xmmword_140E2DAE8 + 1, -v15);
    }
    v71 = -v70;
    _InterlockedAdd64((volatile signed __int64 *)(a1 + 144), v71);
    v21 = 0LL;
    v22 = a2;
    memset(v77, 0, sizeof(v77));
    while ( 2 )
    {
      if ( (*(_BYTE *)(a2 + 8 * v21 + 16497) & 1) != 0 )
      {
        if ( v14 == 1 )
        {
          if ( (v5 & 0xF) == 0 )
          {
            goto LABEL_28;
          }
        }
        else
        {
          _InterlockedDecrement64((volatile signed __int64 *)(a1 + 128));
          v23 = v20 + 1;
          if ( !v76 )
          {
            v23 = v20;
          }
          v20 = v23;
          if ( (*(_BYTE *)(a2 + 8 * v21 + 16496) & 0xF) == 8 )
          {
            _InterlockedDecrement64((volatile signed __int64 *)(*(_QWORD *)(a1 + 16) + 32LL));
          }
          else
          {
LABEL_28:
            v24 = *(_BYTE *)(a2 + 8 * v21 + 16496) & 0xF;
            ++*((_DWORD *)v77 + v24);
          }
        }
      }
      if ( ++v21 < v74 )
      {
        continue;
      }
      break;
    }
    v25 = 0;
    v26 = 0xFFFFDE0000000000uLL;
    while ( 2 )
    {
      v27 = *((_DWORD *)v77 + v25);
      if ( v27 )
      {
        v28 = *(_QWORD *)(v22 + 16480);
        v29 = -(__int64)v27;
        v30 = (unsigned __int64 *)(((v28 >> 18) & 0x3FFFFFF8) - 0x904C0000000LL);
        v31 = *v30;
        if ( (unsigned __int64)v30 >= 0xFFFFF6FB7DBED000uLL
          && (unsigned __int64)v30 <= 0xFFFFF6FB7DBED7F8uLL
          && (v31 & 1) != 0
          && ((v31 & 0x42) == 0 || (v31 & 0x20) == 0) )
        {
          v51 = MiPteHasShadow();
          if ( v51 )
          {
            KernelWaitTime = v51[2].KernelWaitTime;
            if ( KernelWaitTime )
            {
              v55 = *(_QWORD *)(KernelWaitTime + 8 * ((v53 >> 3) & 0x1FF));
              if ( (v55 & 0x20) != 0 )
              {
                v52 |= 0x20uLL;
              }
              v31 = v52 | 0x42;
              if ( (v55 & 0x42) == 0 )
              {
                v31 = v52;
              }
            }
          }
        }
        v32 = (v31 >> 12) & 0xFFFFFFFFFFLL;
        v33 = v26 + 48 * v32;
        v34 = (*(_QWORD *)v33 >> 45) & 0x3FFLL;
        v35 = (*(_QWORD *)v33 >> 55) & 7;
        if ( v25 == v35 )
        {
          *(_QWORD *)v33 = ((v34 + v29) << 45) ^ (((v34 + v29) << 45) ^ *(_QWORD *)v33) & 0xFF801FFFFFFFFFFFuLL;
          if ( !(v34 + v29) )
          {
            MiRebuildPageTableAges(a1, v28, 0);
            goto LABEL_45;
          }
          if ( (*(_DWORD *)(v33 + 36) & 0x4000000) == 0 )
          {
            *(_QWORD *)v33 = *(_QWORD *)v33 & 0xFC001FFFFFFFFFFFuLL | ((((_WORD)v34 + (_WORD)v29) & 0x3FF | ((unsigned __int64)(v25 & 7) << 10)) << 45);
            goto LABEL_44;
          }
        }
        else if ( v25 > v35 )
        {
          v36 = *(_QWORD *)v33;
          if ( (*(_DWORD *)(v33 + 36) & 0x4000000) != 0 )
          {
            MiRemoveActivePageTableLinks(a1, v26 + 48 * v32, 0);
          }
          *(_QWORD *)v33 = v36 & 0xFC001FFFFFFFFFFFuLL | ((((unsigned __int64)(v25 & 7) << 10) | v29 & 0x3FF) << 45);
LABEL_44:
          MiInsertActivePageTableLinksTail(a1, v33, v25, 0);
LABEL_45:
          v26 = 0xFFFFDE0000000000uLL;
        }
        _InterlockedAdd64((volatile signed __int64 *)(a1 + 8LL * v25 + 40), v29);
        if ( v25 == 7 )
        {
          v47 = (_QWORD *)*((_QWORD *)qword_140E30208 + *(unsigned __int16 *)(a1 + 174));
          v48 = v47[2200];
          if ( *(_QWORD *)(a1 + 96) >= *(_QWORD *)(v48 + 56) )
          {
            if ( v29 < 0 )
            {
              goto LABEL_47;
            }
            v49 = (__int64 *)(a1 + 24);
            if ( !*(_QWORD *)(a1 + 24) )
            {
              goto LABEL_47;
            }
            v50 = (__int64 *)v47[2201];
            v67 = 1;
          }
          else
          {
            v49 = (__int64 *)(a1 + 24);
            if ( !*(_QWORD *)(a1 + 24) )
            {
              goto LABEL_47;
            }
            v50 = (__int64 *)v47[2202];
            v67 = 2;
          }
          if ( v50 != v49 )
          {
            ExAcquireSpinLockExclusiveAtDpcLevel(&SpinLock);
            if ( *(_BYTE *)(v48 + 53) || (v56 = *v49) == 0 )
            {
              *(_BYTE *)(v48 + 54) = 1;
              ExReleaseSpinLockExclusiveFromDpcLevel(&SpinLock);
            }
            else
            {
              if ( *(__int64 **)(v56 + 8) != v49 || (v57 = (__int64 **)v49[1], *v57 != v49) )
              {
LABEL_86:
                __fastfail(3u);
              }
              v61 = (__int64 **)(v47 + 2201);
              *v57 = (__int64 *)v56;
              *(_QWORD *)(v56 + 8) = v57;
              if ( v67 == 1 )
              {
                v62 = *v61;
                if ( (__int64 **)(*v61)[1] != v61 )
                {
                  goto LABEL_86;
                }
                *v49 = (__int64)v62;
                v49[1] = (__int64)v61;
                v62[1] = (__int64)v49;
                *v61 = v49;
                ExReleaseSpinLockExclusiveFromDpcLevel(&SpinLock);
              }
              else
              {
                v63 = (__int64 **)v61[1];
                if ( *v63 != (__int64 *)v61 )
                {
                  goto LABEL_86;
                }
                *v49 = (__int64)v61;
                v49[1] = (__int64)v63;
                *v63 = v49;
                v61[1] = v49;
                ExReleaseSpinLockExclusiveFromDpcLevel(&SpinLock);
              }
            }
LABEL_49:
            if ( v76 )
            {
              _InterlockedAdd64((volatile signed __int64 *)v76 + 1, v71);
              if ( v20 )
              {
                _InterlockedAdd64((volatile signed __int64 *)v76 + 2, -v20);
              }
            }
            LOBYTE(v9) = (unsigned __int8)MiUnlockWorkingSetCoreShared(a1);
            v37 = v72;
            v38 = (unsigned __int16 *)(a2 + 16498);
            while ( 2 )
            {
              if ( (*((_BYTE *)v38 - 1) & 1) != 0 )
              {
                LOBYTE(v9) = 0;
                v39 = (__int64)((v37 << 25) + ((unsigned __int64)*v38 << 28)) >> 16;
                if ( v14 == 2 )
                {
                  v40 = (v39 >> 9) & 0x7FFFFFFFF8LL;
                  v41 = v40 - 0x98000000000LL;
                  v9 = *(__int64 **)(v40 - 0x98000000000LL);
                  if ( (unsigned __int64)(v40 - 0x98000000000LL) < 0xFFFFF6FB7DBED000uLL || v41 > 0xFFFFF6FB7DBED7F8uLL )
                  {
                    goto LABEL_57;
                  }
                  v42 = *(_QWORD *)(v40 - 0x98000000000LL);
                  if ( ((unsigned __int8)v9 & 1) != 0 )
                  {
                    if ( (((unsigned __int8)v9 & 0x42) == 0 || ((unsigned __int8)v9 & 0x20) == 0)
                      && (MiFlags & 0x600000) != 0 )
                    {
                      Process = KeGetCurrentThread()->ApcState.Process;
                      if ( Process->AddressPolicy != 1 )
                      {
                        v59 = Process[2].KernelWaitTime;
                        if ( v59 )
                        {
                          v60 = *(_QWORD *)(v59 + 8 * ((v41 >> 3) & 0x1FF));
                          if ( (v60 & 0x20) != 0 )
                          {
                            LOBYTE(v42) = (unsigned __int8)v9 | 0x20;
                          }
                          LOBYTE(v9) = v42 | 0x42;
                          if ( (v60 & 0x42) == 0 )
                          {
                            LOBYTE(v9) = v42;
                          }
                        }
                      }
                    }
LABEL_57:
                    if ( ((unsigned __int8)v9 & 1) != 0 )
                    {
                      v43 = *(_QWORD *)(v40 - 0x98000000000LL);
                      v44 = (volatile signed __int64 *)(v40 - 0x98000000000LL);
                      do
                      {
                        v45 = v43 & 0x80FFFFFFFFFFFFFFuLL | 0xA00000000000000LL;
                        if ( (MiFlags & 0x2000000) != 0 )
                        {
                          _mm_lfence();
                        }
                        if ( (MiFlags & 0x1000000000LL) != 0
                          && (v43 & 0x21) == 1
                          && (unsigned __int64)v44 >= 0xFFFFF6C000000000uLL )
                        {
                          MiCheckLinearProtectedPteAccessedBit((ULONG_PTR)v44, v45, 128);
                        }
                        v9 = (__int64 *)_InterlockedCompareExchange64(v44, v45, v43);
                        v46 = v43 == (_QWORD)v9;
                        v43 = (signed __int64)v9;
                      }
                      while ( !v46 );
                      LOBYTE(v5) = v73;
                      v37 = v72;
                    }
                  }
                }
                if ( (DWORD1(PerfGlobalGroupMask) & 0x8000000) != 0 )
                {
                  LOBYTE(v9) = MiLogRemoveWsleEvent(v39, v5 & 0xF);
                }
              }
              v38 += 4;
              if ( !--v74 )
              {
                return (char)v9;
              }
              continue;
            }
          }
        }
LABEL_47:
        v22 = a2;
      }
      if ( ++v25 >= 8u )
      {
        goto LABEL_49;
      }
      continue;
    }
  }
  return (char)v9;
}
