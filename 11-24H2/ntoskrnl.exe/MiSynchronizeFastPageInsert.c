/*
 * XREFs of MiSynchronizeFastPageInsert
 * Callers:
 *     MiInsertPageInList
 *     MiInsertPagesInList
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExAcquireSpinLockSharedAtDpcLevel
 *     ExTryAcquireSpinLockExclusiveAtDpcLevel
 *     KeBugCheckEx
 *     MiGetPfnSlabType
 *     MiGetStandbyLookaside
 *     MiIsDecayPfn
 *     MiPageAlreadyLocked
 *     MiPageToChannel
 *     MiReleasePageListLock
 *     MiWriteStandbyLookasideEntry
 */

void __fastcall MiSynchronizeFastPageInsert(__int64 a1, __int64 a2, unsigned __int64 a3, int a4, __int64 a5, _BYTE *a6)
{
  __int64 v6; // r15
  __int64 v8; // r10
  ULONG_PTR v9; // r12
  int v10; // eax
  int v11; // r9d
  unsigned int v12; // eax
  __int64 v13; // rdi
  __int64 v14; // rsi
  unsigned int i; // ebx
  unsigned __int64 v16; // rax
  __int64 v17; // rcx
  unsigned int v18; // esi
  unsigned __int64 v19; // rdi
  __int64 v20; // r11
  unsigned int Number; // r8d
  __int64 v22; // r9
  unsigned int v23; // r13d
  unsigned __int64 v24; // rbx
  __int64 v25; // rax
  int v26; // ecx
  char *v27; // rax
  int j; // edx
  int v29; // r8d
  unsigned __int8 v30; // dl
  __int64 v31; // r10
  __int64 v32; // r8
  unsigned int v33; // esi
  unsigned int v34; // eax
  unsigned int v35; // r14d
  __int64 v36; // r10
  __int64 v37; // r8
  unsigned __int64 v38; // r15
  __int64 v39; // rdi
  _BYTE *v40; // rbx
  __int64 v41; // rcx
  _BYTE *v42; // rax
  unsigned __int64 v43; // rdx
  _BYTE *v44; // rbx
  int v45; // r15d
  int v46; // r14d
  LONG *v47; // rcx
  char v48; // r8d^2
  unsigned __int8 v49; // cl
  unsigned __int64 v50; // r9
  __int64 v51; // rdx
  __int64 v52; // rdx
  __int64 v53; // r9
  __int64 v54; // rax
  __int64 StandbyLookaside; // rax
  __int64 v56; // rbx
  __int64 v57; // rax
  int v58; // [rsp+30h] [rbp-A8h]
  unsigned int v59; // [rsp+34h] [rbp-A4h]
  int v60; // [rsp+34h] [rbp-A4h]
  unsigned __int64 v61; // [rsp+38h] [rbp-A0h]
  unsigned int v62; // [rsp+40h] [rbp-98h]
  int v63; // [rsp+44h] [rbp-94h]
  __int64 v64; // [rsp+48h] [rbp-90h]
  int v65; // [rsp+50h] [rbp-88h]
  __int64 v66; // [rsp+58h] [rbp-80h]
  __int128 v67; // [rsp+60h] [rbp-78h] BYREF
  __int128 v68; // [rsp+70h] [rbp-68h]
  __int128 v69; // [rsp+80h] [rbp-58h]
  _DWORD v70[18]; // [rsp+90h] [rbp-48h]
  int v73; // [rsp+F0h] [rbp+18h]
  char v74; // [rsp+F3h] [rbp+1Bh]

  v6 = a4;
  v67 = 0LL;
  v68 = 0LL;
  v69 = 0LL;
  v8 = a5;
  v9 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(a3 + 0x220000000000LL) >> 4);
  if ( a5 )
  {
    v58 = 1;
    v18 = 5;
    v19 = 0xAAAAAAAAAAAAAAABuLL * ((a5 + 0x220000000000LL) >> 4);
    v20 = 0LL;
    v59 = 5;
    v65 = 0;
  }
  else
  {
    v10 = *(_DWORD *)(a3 + 32);
    v11 = 5;
    v74 = HIBYTE(v10);
    v59 = 5;
    if ( (v10 & 0x8000000) != 0
      && (a3 < 0xFFFFDE0000000000uLL
       || a3 >= 48 * qword_140E2DD60 - 0x21FFFFFFFFD0LL
       || v9 >= qword_140E35C80 && v9 < qword_140E35C80 + 2048
       || (BYTE2(v10) & 7) != 6 && (unsigned int)MiGetPfnSlabType(a3) == 9) )
    {
      v12 = v11;
    }
    else
    {
      v12 = v74 & 7;
    }
    v13 = v12;
    v14 = 88LL * v12 + 3296;
    v65 = 0;
    for ( i = 0; i < 2; ++i )
    {
      v16 = *(_QWORD *)(a1 + 8 * (v13 + 8LL * i) + 15936);
      if ( v16 >= 0x1000 )
      {
        v47 = (LONG *)(v14 + a1);
        if ( v16 >= 0x2000 )
        {
          ExAcquireSpinLockExclusiveAtDpcLevel(v47);
LABEL_9:
          v17 = v13 + 8LL * i;
          if ( *(_QWORD *)(a1 + 8 * v17 + 15936) >= 0x1000uLL )
          {
            *(_QWORD *)(a1 + 8 * v17 + 15936) = 0LL;
            a6[2] = 1;
            if ( i )
            {
              a6[2] = 2;
            }
            a6[1] = 1;
          }
          return;
        }
        if ( ExTryAcquireSpinLockExclusiveAtDpcLevel(v47) )
        {
          goto LABEL_9;
        }
      }
    }
    if ( i != 2 )
    {
      goto LABEL_9;
    }
    v8 = 0LL;
    v19 = -1LL;
    v58 = 64;
    v20 = 0LL;
    v18 = 5;
  }
  Number = KeGetPcr()->Prcb.Number;
  v61 = v19;
  if ( (unsigned int)KeNumberProcessors_0 >= 0x40 )
  {
    Number &= 0x3Fu;
  }
  else if ( 0x40 / (unsigned int)KeNumberProcessors_0 > 1 )
  {
    Number *= 0x40 / (unsigned int)KeNumberProcessors_0;
  }
  v62 = Number;
  v22 = 48 * v9;
  v23 = 0;
  v73 = 0;
  v63 = 0;
  v24 = 48 * v9 - 0x220000000000LL;
  v25 = (*(_QWORD *)(v24 + 40) >> 43) & 0x3FFLL;
  *((_QWORD *)&v67 + 1) = v24;
  *(_QWORD *)&v67 = *((_QWORD *)qword_140E30108 + v25);
  v26 = dword_140E2DC44;
  if ( dword_140E2DC40 > (unsigned int)dword_140E2DC44
    || (v27 = (char *)qword_140E2DCA0 + 16 * dword_140E2DC40, v9 < *(_QWORD *)v27)
    || dword_140E2DC40 != dword_140E2DC44 && v9 >= *((_QWORD *)v27 + 2) )
  {
    for ( j = 0; ; j = v29 + 1 )
    {
      while ( 1 )
      {
        if ( v26 < j )
        {
          KeBugCheckEx(0x1Au, 0x5180uLL, v9, 0LL, 0LL);
        }
        v29 = (j + v26) >> 1;
        v27 = (char *)qword_140E2DCA0 + 16 * v29;
        if ( v9 >= *(_QWORD *)v27 )
        {
          break;
        }
        if ( !v29 )
        {
          KeBugCheckEx(0x1Au, 0x5180uLL, v9, (ULONG_PTR)qword_140E2DCA0, 0LL);
        }
        v26 = v29 - 1;
      }
      if ( v29 == dword_140E2DC44 || v9 < *((_QWORD *)v27 + 2) )
      {
        break;
      }
    }
    dword_140E2DC40 = (j + v26) >> 1;
  }
  DWORD2(v68) = *((_DWORD *)v27 + 2);
  if ( !v8 )
  {
    v60 = *(_DWORD *)(v24 + 32);
    if ( (v60 & 0x8000000) == 0
      || v24 >= 0xFFFFDE0000000000uLL
      && v24 < 48 * qword_140E2DD60 - 0x21FFFFFFFFD0LL
      && !MiIsDecayPfn(0xAAAAAAAAAAAAAAABuLL * (v22 >> 4))
      && ((v48 & 7) == 6 || (unsigned int)MiGetPfnSlabType(v24) != 9) )
    {
      v18 = HIBYTE(v60) & 7;
    }
    v59 = v18;
  }
  HIDWORD(v68) = v18;
  if ( qword_140E2DCA8 )
  {
    v30 = MiPageToChannel(0xAAAAAAAAAAAAAAABuLL * (v22 >> 4));
    v20 = 0LL;
  }
  else
  {
    v30 = 0;
  }
  LOBYTE(v69) = v30;
  v31 = *(_QWORD *)(v67 + 16) + 57216LL * DWORD2(v68);
  DWORD1(v69) = v6;
  if ( (int)v6 < 9 )
  {
    if ( (_DWORD)v6 == 8 )
    {
      v49 = *(_BYTE *)(qword_140E3D2C0 + 2 * ((0xAAAAAAAAAAAAAAABuLL * ((__int64)(48 * v9) >> 4)) >> 9) + 1) & 0x7F;
      BYTE8(v69) = v49;
    }
    else
    {
      BYTE8(v69) = 0;
      v49 = 0;
    }
    v32 = v18;
    *(_QWORD *)&v68 = *(_QWORD *)(232 * v6 + v31 + 15768) + 88 * (v18 + 8LL * v49);
  }
  else
  {
    v32 = v18;
    *(_QWORD *)&v68 = v31 + 88 * (v18 + 8LL * v30 + 59);
  }
  v33 = v62;
  v34 = v58;
  v35 = v20;
  v36 = v20;
  v37 = v67 + 11840 + (v32 << 9);
  v66 = v20;
  v64 = v37;
  while ( 1 )
  {
    while ( 1 )
    {
LABEL_35:
      if ( v35 >= v34 )
      {
        v43 = v61;
        v40 = a6;
LABEL_62:
        v45 = v73;
        goto LABEL_63;
      }
      if ( v19 != -1LL && !v73 )
      {
        break;
      }
      v38 = *(_QWORD *)(v37 + 8LL * v33);
      if ( v38 != -1LL )
      {
        v39 = 48 * v38 - 0x220000000000LL;
        goto LABEL_44;
      }
      v34 = v58;
      ++v23;
      ++v35;
      v33 = ((_BYTE)v33 + 1) & 0x3F;
    }
    v38 = v19;
    v39 = a5;
LABEL_44:
    v40 = a6;
    v41 = v20;
    v42 = a6 + 16;
    while ( v41 < 4 )
    {
      if ( v42[8] && v39 == *(_QWORD *)v42 )
      {
        v43 = v61;
        goto LABEL_50;
      }
      ++v41;
      v42 += 24;
    }
    if ( _interlockedbittestandset64((volatile signed __int32 *)(v39 + 24), 0x3FuLL) )
    {
      goto LABEL_40;
    }
    v43 = v61;
    if ( v61 != -1LL && !v73 && (*(_DWORD *)(v39 + 32) & 0x8000000) == 0 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(v39 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      ++v35;
      goto LABEL_62;
    }
    a6[24 * v36 + 24] = 1;
LABEL_50:
    v44 = &a6[24 * v36];
    *((_QWORD *)v44 + 1) = v38;
    *((_QWORD *)v44 + 2) = v39;
    if ( !v63 )
    {
      v63 = 1;
      ExAcquireSpinLockSharedAtDpcLevel((PEX_SPIN_LOCK)(a2 + 32));
      v43 = v61;
      v20 = 0LL;
      v37 = v64;
      v36 = v66;
    }
    if ( !v73 && v43 != -1LL )
    {
      v45 = 0;
      goto LABEL_124;
    }
    if ( *(_QWORD *)(v37 + 8LL * v33) == v38 )
    {
      break;
    }
    if ( v44[24] )
    {
      _InterlockedAnd64((volatile signed __int64 *)(v39 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      v44[24] = 0;
    }
    v19 = v61;
    v34 = v58;
    v33 &= 0x3Fu;
  }
  v45 = v73;
  if ( v43 == -1LL || v73 )
  {
    if ( v36 )
    {
      v50 = (8LL * (*(_DWORD *)(v39 + 36) & 0xFFE00000)) | (((*(_QWORD *)v39 >> 20) | *(_QWORD *)(v39 + 40) & 0xF80000000000000uLL) >> 20);
    }
    else
    {
      v50 = *(_QWORD *)v39 & 0xFFFFFFFFFFLL;
    }
  }
  else
  {
LABEL_124:
    v50 = *(_QWORD *)(v39 + 40) & 0xFFFFFFFFFFLL;
  }
  if ( v50 == 0x3FFFFFFFFFLL )
  {
    v51 = a2 + 40;
    if ( v36 )
    {
      v51 = v68 + 40;
    }
  }
  else
  {
    v51 = 48 * v50 - 0x220000000000LL;
  }
  v40 = a6;
  if ( !(unsigned int)MiPageAlreadyLocked((__int64)a6, v51) )
  {
    if ( _interlockedbittestandset64((volatile signed __int32 *)(v52 + 24), 0x3FuLL) )
    {
      v37 = v64;
      if ( a6[24 * v36 + 24] )
      {
        _InterlockedAnd64((volatile signed __int64 *)(v39 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        a6[24 * v36 + 24] = 0;
      }
LABEL_40:
      v19 = v61;
      v34 = v58;
LABEL_41:
      ++v35;
      v33 = ((_BYTE)v33 + 1) & 0x3F;
      goto LABEL_35;
    }
    a6[24 * v36 + 48] = 1;
  }
  v54 = 3 * v36;
  *(_QWORD *)&a6[8 * v54 + 32] = v53;
  *(_QWORD *)&a6[8 * v54 + 40] = v52;
  v66 = v36 + 2;
  v70[v45] = v33;
  if ( !v45 && !MiIsDecayPfn(v9) )
  {
    v73 = 1;
    StandbyLookaside = MiGetStandbyLookaside((__int64 *)&v67, 2);
    v20 = 0LL;
    v19 = v61;
    v37 = StandbyLookaside;
    v36 = v66;
    v23 = 0;
    v64 = StandbyLookaside;
    v35 = -1;
    v34 = 64;
    LOBYTE(v33) = v62 - 1;
    v58 = 64;
    goto LABEL_41;
  }
  v43 = v61;
LABEL_63:
  if ( v35 != 64 && (v35 != 1 || v43 == -1LL || v45) )
  {
    v46 = 1;
    *v40 = 1;
    while ( (unsigned int)v20 < 2 )
    {
      if ( v43 == -1LL || v46 != 1 )
      {
        v56 = (unsigned int)v20;
        v57 = MiGetStandbyLookaside((__int64 *)&v67, v46);
        MiWriteStandbyLookasideEntry((ULONG_PTR *)(v57 + 8LL * (unsigned int)v70[v56]), v46, v9);
        _InterlockedIncrement64((volatile signed __int64 *)(a1 + 8 * (v59 + 8 * v56) + 15936));
        if ( v46 == 1 && MiIsDecayPfn(v9) )
        {
          return;
        }
        LODWORD(v20) = v65;
        v43 = v61;
      }
      LODWORD(v20) = v20 + 1;
      v65 = v20;
      ++v46;
    }
  }
  else
  {
    if ( v63 )
    {
      *v40 = 1;
      MiReleasePageListLock(a2, (__int64)v40);
      *v40 = 0;
    }
    if ( v35 != 1 || v61 == -1LL || v45 )
    {
      v40[2] = 1;
      if ( v45 )
      {
        v40[2] = 2;
      }
      if ( v23 >= 0x20 )
      {
        v40[1] = 1;
      }
      ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(a2 + 32));
    }
    else
    {
      v40[2] = 3;
      ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(a2 + 32));
    }
  }
}
