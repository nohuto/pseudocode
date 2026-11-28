/*
 * XREFs of LfsWriteLogRecordIntoLogPage @ 0x1401F77C0
 * Callers:
 *     LfsWrite @ 0x1401F72F0 (LfsWrite.c)
 *     LfsWriteRestartArea @ 0x1401F8210 (LfsWriteRestartArea.c)
 * Callees:
 *     LfsComputeLogPageChecksum @ 0x140056F70 (LfsComputeLogPageChecksum.c)
 *     memmove @ 0x14005AC40 (memmove.c)
 *     memset @ 0x14005AF40 (memset.c)
 *     LfsVerifyLogSpaceAvail @ 0x1401F8E10 (LfsVerifyLogSpaceAvail.c)
 *     LfsAllocateLbcb @ 0x1401F90B4 (LfsAllocateLbcb.c)
 *     LfsFlushToLsnPriv @ 0x1401F9A00 (LfsFlushToLsnPriv.c)
 */

__int64 __fastcall LfsWriteLogRecordIntoLogPage(
        __int64 a1,
        __int64 a2,
        int a3,
        char **a4,
        int a5,
        _DWORD *a6,
        unsigned __int64 a7,
        unsigned __int64 a8,
        int a9,
        unsigned __int16 a10,
        unsigned __int64 *a11)
{
  int v11; // edi
  char **v13; // r14
  char **i; // rdx
  PERESOURCE *v16; // rbp
  _QWORD *v17; // rsi
  unsigned __int16 *v18; // rax
  int v19; // r12d
  int v20; // ebp
  unsigned int v21; // r12d
  unsigned __int16 *v22; // rbx
  unsigned int v23; // eax
  NTSTATUS v24; // esi
  unsigned __int16 *v25; // r8
  int v26; // r12d
  __int64 v27; // rdx
  unsigned __int64 v28; // rbx
  __int64 v29; // rax
  unsigned __int64 *v30; // rsi
  __int64 v31; // r13
  unsigned __int16 *v32; // rdx
  int v33; // eax
  unsigned __int16 *v34; // r9
  int v35; // ecx
  unsigned int v36; // ebp
  _DWORD *v37; // rcx
  bool v38; // zf
  unsigned int v39; // r12d
  unsigned __int16 *v40; // r12
  __int64 v41; // rax
  __int64 v42; // rcx
  _DWORD *v43; // rax
  __int64 v44; // rax
  unsigned int v45; // esi
  int v46; // ebx
  _DWORD *v47; // rax
  _QWORD *v49; // r12
  char v50; // bp
  __int64 Lbcb; // r8
  __int64 *v52; // rcx
  __int16 v53; // bp
  unsigned int v54; // ebx
  _QWORD *v55; // rsi
  int v56; // edx
  unsigned int v57; // r12d
  _QWORD *v58; // rax
  unsigned int v59; // ecx
  unsigned int v60; // r9d
  __int64 v61; // rsi
  unsigned int v62; // r8d
  int v63; // r9d
  unsigned int v64; // r12d
  unsigned __int64 v65; // rbx
  __int64 v66; // rax
  unsigned __int64 *v67; // rbp
  _DWORD *v68; // rax
  __int16 v69; // cx
  __int16 v70; // cx
  int v71; // ecx
  unsigned int v72; // r12d
  unsigned int v73; // r13d
  char *v74; // rdx
  int v75; // r8d
  int v76; // ebp
  int v77; // ecx
  void *v78; // r9
  unsigned int v79; // ecx
  __int64 v80; // rcx
  __int64 v81; // r9
  unsigned int v82; // ecx
  __int64 v83; // rax
  __int64 v84; // rax
  int v85; // eax
  unsigned int v86; // edx
  _QWORD *v87; // r9
  _QWORD *v88; // r10
  __int64 v89; // r9
  _QWORD *v90; // rax
  __int64 v91; // rdx
  _QWORD *v92; // r9
  _QWORD *v93; // rax
  __int64 v94; // rcx
  _QWORD *v95; // rax
  _QWORD *v96; // rcx
  __int64 v97; // rdx
  _DWORD *v98; // [rsp+30h] [rbp-A8h]
  __int64 v99; // [rsp+30h] [rbp-A8h]
  char *v100; // [rsp+38h] [rbp-A0h]
  int v101; // [rsp+40h] [rbp-98h]
  int v102; // [rsp+44h] [rbp-94h]
  unsigned int v103; // [rsp+48h] [rbp-90h]
  NTSTATUS Status; // [rsp+E0h] [rbp+8h] BYREF
  __int64 v105; // [rsp+E8h] [rbp+10h]
  unsigned int v106; // [rsp+F0h] [rbp+18h]
  unsigned __int16 *v107; // [rsp+F8h] [rbp+20h]

  v105 = a2;
  v11 = 0;
  Status = 0;
  LOBYTE(v106) = 0;
  v13 = a4;
  for ( i = a4; a3; i += 2 )
  {
    --a3;
    if ( *i )
      v11 += (*((_DWORD *)i + 2) + 7) & 0xFFFFFFF8;
  }
  v16 = (PERESOURCE *)(a2 + 56);
  v102 = v11;
  ExAcquirePushLockExclusiveEx(*(_QWORD *)(a2 + 56) + 104LL, 0LL);
  v17 = (_QWORD *)(a1 + 144);
  v18 = *(unsigned __int16 **)(a1 + 144);
  v107 = v18;
  if ( v18 == (unsigned __int16 *)(a1 + 144) )
  {
    v105 = a2 + 56;
    v22 = (unsigned __int16 *)(a1 + 96);
  }
  else
  {
    v19 = *(_DWORD *)(a1 + 40);
    v20 = *((_DWORD *)v18 + 10) & *(_DWORD *)(a1 + 44);
    if ( v20 )
      v21 = v19 - v20;
    else
      v21 = v19 - *(_DWORD *)(a1 + 80);
    v22 = (unsigned __int16 *)(a1 + 96);
    if ( v11 + (unsigned int)*(unsigned __int16 *)(a1 + 96) <= v21 )
    {
      v23 = LfsVerifyLogSpaceAvail(a1, a2, v11, a9, a10 & 1, (__int64)&Status);
      v24 = Status;
      v106 = v23;
      if ( Status )
      {
        ExReleasePushLockEx(*(_QWORD *)(a2 + 56) + 104LL, 0LL);
        ExRaiseStatus(v24);
      }
      v25 = v107;
      v26 = v21 - *v22;
      if ( !v20 )
      {
        *(_QWORD *)(a1 + 400) -= *(_QWORD *)(a1 + 408);
        *((_DWORD *)v25 + 10) += *(_DWORD *)(a1 + 80);
        v20 = *(_DWORD *)(a1 + 80);
      }
      v27 = *((unsigned int *)v25 + 10);
      v28 = ((unsigned __int64)(v27 + *((_QWORD *)v25 + 2)) >> 3) + (*((_QWORD *)v25 + 4) << *(_DWORD *)(a1 + 124));
      v29 = *((_QWORD *)v25 + 6);
      v30 = (unsigned __int64 *)(v29 + v27);
      v31 = v29 + (unsigned int)(v27 - v20);
      if ( a5 == 2 )
      {
        v32 = (unsigned __int16 *)(a1 + 96);
        if ( *(__int16 *)(a1 + 422) > 1 )
          *(_DWORD *)(v31 + 16) |= 2u;
      }
      else
      {
        v32 = (unsigned __int16 *)(a1 + 96);
      }
      v33 = *v32;
      v34 = v32;
      v35 = *((_DWORD *)v25 + 10);
      v36 = v33 + v20;
      *((_DWORD *)v25 + 20) |= 1u;
      v107 = v32;
      *((_DWORD *)v25 + 10) = v11 + v33 + v35;
      v37 = (_DWORD *)(a1 + 428);
      *(_DWORD *)(v31 + 16) |= 1u;
      *((_QWORD *)v25 + 9) = v28;
      v98 = (_DWORD *)(a1 + 428);
      if ( (*(_DWORD *)(a1 + 428) & 8) != 0 )
      {
        *(_QWORD *)(v31 + 32) = v28;
        v38 = (*(_WORD *)(a1 + 44) & v25[20]) == 0;
        *(_WORD *)(v31 + 24) = *(_WORD *)(a1 + 44) & v25[20];
        v37 = (_DWORD *)(a1 + 428);
        v107 = v32;
        if ( v38 )
        {
          v34 = (unsigned __int16 *)(a1 + 96);
          *(_WORD *)(v31 + 24) = 4096;
          v107 = (unsigned __int16 *)(a1 + 96);
        }
      }
      *((_QWORD *)v25 + 8) = v28;
      v39 = v26 - v11;
      *(_QWORD *)(v31 + 8) = v28;
      if ( v39 >= *v32 )
      {
        v40 = v107;
LABEL_19:
        **(_QWORD **)(a1 + 200) = v28;
        v41 = *(_QWORD *)(a1 + 200);
        *(_DWORD *)(a1 + 548) = 1;
        *(_DWORD *)(v41 + 32) = v11;
        if ( (*v37 & 4) != 0 )
          *(_DWORD *)(a1 + 428) = *v37 & 0xFFFFFFFB;
        ExReleasePushLockEx(*(_QWORD *)(v105 + 56) + 104LL, 0LL);
        *a11 = v28;
        memset(v30, 0, *v40);
        v30[1] = a8;
        v30[2] = a7;
        v43 = a6;
        *v30 = v28;
        if ( v43 )
          *((_DWORD *)v30 + 9) = *v43;
        v44 = v105;
        *((_DWORD *)v30 + 6) = v11;
        *((_DWORD *)v30 + 7) = *(_DWORD *)(v44 + 32);
        *((_DWORD *)v30 + 8) = a5;
        *((_WORD *)v30 + 20) |= (a10 >> 1) & 6;
        if ( v11 )
        {
          do
          {
            v45 = *((_DWORD *)v13 + 2);
            if ( *v13 )
            {
              v46 = -v45 & 7;
              memmove((void *)(v31 + v36), *v13, v45);
              v36 += v46 + v45;
              v11 -= v46 + v45;
            }
            v13 += 2;
          }
          while ( v11 );
          v47 = (_DWORD *)(a1 + 428);
        }
        else
        {
          v47 = v98;
        }
        if ( (*v47 & 0x4000000) != 0 )
          LfsComputeLogPageChecksum(v42, v31, *(_DWORD *)(a1 + 40));
        return v106;
      }
      v86 = v39 + *((_DWORD *)v25 + 10);
      if ( v86 < *((_DWORD *)v25 + 6) )
      {
        *((_DWORD *)v25 + 10) = v86;
        v40 = v34;
        v98 = v37;
        goto LABEL_19;
      }
      v95 = (_QWORD *)(a1 + 144);
      v96 = *(_QWORD **)(a1 + 144);
      if ( v96[1] == a1 + 144 )
      {
        v97 = *v96;
        if ( *(_QWORD **)(*v96 + 8LL) == v96 )
        {
          *v95 = v97;
          v37 = (_DWORD *)(a1 + 428);
          *(_QWORD *)(v97 + 8) = v95;
          *((_DWORD *)v25 + 21) &= ~2u;
          *((_DWORD *)v25 + 10) += v39;
          v40 = (unsigned __int16 *)(a1 + 96);
          v98 = (_DWORD *)(a1 + 428);
          goto LABEL_19;
        }
      }
LABEL_87:
      __fastfail(3u);
    }
    v105 = a2 + 56;
    v17 = (_QWORD *)(a1 + 144);
    v16 = (PERESOURCE *)(a2 + 56);
  }
  ExReleasePushLockEx(&(*v16)[1], 0LL);
  v49 = v17;
  if ( !ExIsResourceAcquiredExclusiveLite(*v16) )
  {
    if ( ExIsResourceAcquiredSharedLite(*v16) )
    {
      ExReleaseResourceLite(*v16);
      v16 = (PERESOURCE *)v105;
      v49 = (_QWORD *)(a1 + 144);
    }
    ExAcquireResourceExclusiveLite(*v16, 1u);
  }
  v50 = a10;
  v103 = LfsVerifyLogSpaceAvail(a1, a2, v11, a9, a10 & 1, (__int64)&Status);
  if ( Status )
    ExRaiseStatus(Status);
  v52 = (__int64 *)*v17;
  v53 = v50 & 2;
  v54 = v11 + *v22;
  v38 = *v17 == (_QWORD)v17;
  v55 = v49;
  if ( !v38 )
  {
    v56 = *((_DWORD *)v52 + 10);
    if ( v54 > *((_DWORD *)v52 + 6) - v56 && (*(_DWORD *)(a1 + 428) & 8) == 0 && v56 != *(_DWORD *)(a1 + 80) )
    {
      v90 = (_QWORD *)(a1 + 144);
      if ( v52[1] != a1 + 144 )
        goto LABEL_87;
      v91 = *v52;
      if ( *(__int64 **)(*v52 + 8) != v52 )
        goto LABEL_87;
      *v90 = v91;
      v55 = (_QWORD *)(a1 + 144);
      *(_QWORD *)(v91 + 8) = v90;
      *((_DWORD *)v52 + 21) &= ~2u;
    }
  }
  v57 = v54;
LABEL_41:
  v58 = (_QWORD *)*v55;
  while ( 1 )
  {
    if ( v58 == v55 )
    {
      LOBYTE(Lbcb) = v53 != 0;
      Lbcb = LfsAllocateLbcb(a1, 1LL, Lbcb);
      if ( !Lbcb )
      {
        LOBYTE(v89) = 1;
        LfsFlushToLsnPriv(a1, LfsLiMax, 0LL, v89);
        v54 = v57;
        goto LABEL_41;
      }
    }
    else
    {
      Lbcb = (__int64)(v58 - 3);
    }
    v59 = *(_DWORD *)(Lbcb + 48) - *(_DWORD *)(Lbcb + 64);
    v60 = *(_DWORD *)(a1 + 40);
    if ( v59 >= v60 )
      v59 -= *(_DWORD *)(a1 + 80) * (v59 / v60);
    if ( v59 >= v54 )
      break;
    v58 = *(_QWORD **)(Lbcb + 24);
    v54 -= v59;
  }
  v61 = *(_QWORD *)(a1 + 144) - 24LL;
  v62 = *(_DWORD *)(v61 + 64);
  v63 = v62 & *(_DWORD *)(a1 + 44);
  if ( !v63 )
  {
    *(_QWORD *)(a1 + 400) -= *(_QWORD *)(a1 + 408);
    *(_DWORD *)(v61 + 64) += *(_DWORD *)(a1 + 80);
    v62 = *(_DWORD *)(v61 + 64);
    v63 = *(_DWORD *)(a1 + 80);
    LOBYTE(v106) = 1;
  }
  v64 = *(_DWORD *)(a1 + 40) - v63;
  v65 = (((unsigned __int64)v62 + *(_QWORD *)(v61 + 40)) >> 3) + (*(_QWORD *)(v61 + 56) << *(_DWORD *)(a1 + 124));
  v66 = *(_QWORD *)(v61 + 72);
  v99 = v66 + v62 - v63;
  v67 = (unsigned __int64 *)(v66 + v62);
  if ( a5 == 2 && *(__int16 *)(a1 + 422) > 1 )
    *(_DWORD *)(v66 + v62 - v63 + 16) |= 2u;
  memset(v67, 0, *(unsigned __int16 *)(a1 + 96));
  v67[1] = a8;
  v67[2] = a7;
  v68 = a6;
  *v67 = v65;
  if ( v68 )
    *((_DWORD *)v67 + 9) = *v68;
  v69 = (a10 >> 1) & 6;
  *((_DWORD *)v67 + 6) = v11;
  v70 = *((_WORD *)v67 + 20) | v69;
  *((_DWORD *)v67 + 7) = *(_DWORD *)(a2 + 32);
  *((_DWORD *)v67 + 8) = a5;
  *((_WORD *)v67 + 20) = v70;
  if ( v11 + (unsigned int)*(unsigned __int16 *)(a1 + 96) > v64 )
    *((_WORD *)v67 + 20) = v70 | 1;
  v71 = *(unsigned __int16 *)(a1 + 96);
  *(_DWORD *)(v61 + 64) += v71;
  v72 = v64 - v71;
  v73 = *((_DWORD *)v13 + 2);
  v74 = *v13;
  v75 = *(unsigned __int16 *)(a1 + 96);
  v76 = -v73 & 7;
  v100 = *v13;
  if ( v11 )
  {
    while ( 1 )
    {
      while ( 1 )
      {
        do
        {
          if ( !v74 )
          {
            v73 = *((_DWORD *)v13 + 6);
            v13 += 2;
            v76 = -v73 & 7;
            v74 = *v13;
            v100 = *v13;
            goto LABEL_75;
          }
          v77 = *(_DWORD *)(a1 + 44) & *(_DWORD *)(v61 + 64);
          if ( (*(_DWORD *)(v61 + 108) & 4) == 0 )
          {
            v87 = *(_QWORD **)(a1 + 136);
            v88 = (_QWORD *)(v61 + 8);
            if ( *v87 != a1 + 128 )
              goto LABEL_87;
            *v88 = a1 + 128;
            *(_QWORD *)(v61 + 16) = v87;
            *v87 = v88;
            *(_QWORD *)(a1 + 136) = v88;
            *(_DWORD *)(v61 + 108) |= 4u;
          }
          if ( !v75 && !v77 )
          {
            *(_QWORD *)(a1 + 400) -= *(_QWORD *)(a1 + 408);
            *(_DWORD *)(v61 + 64) += *(_DWORD *)(a1 + 80);
            LOBYTE(v106) = 1;
          }
          v78 = (void *)(*(_QWORD *)(v61 + 72) + *(unsigned int *)(v61 + 64));
          LODWORD(v105) = 0;
          if ( v73 > v72 )
          {
            v73 -= v72;
            v101 = 0;
            v79 = v72;
            LODWORD(v107) = v72;
            v100 = &v74[v72];
          }
          else
          {
            v101 = v76;
            v79 = v73;
            LODWORD(v107) = v73;
            if ( v11 != v73 + v76 )
            {
              v73 = *((_DWORD *)v13 + 6);
              v13 += 2;
              v76 = -v73 & 7;
              v100 = *v13;
            }
          }
          memmove(v78, v74, v79);
          v80 = (unsigned int)v107;
          v81 = v99;
          v11 -= v101 + (_DWORD)v107;
          v72 -= v101 + (_DWORD)v107;
          v38 = (_BYTE)v106 == 0;
          *(_DWORD *)(v61 + 64) += (_DWORD)v107 + v101;
          if ( !v38 && !v72 )
            *(_DWORD *)(v99 + 16) &= ~1u;
          if ( !v11 )
          {
            *(_DWORD *)(v61 + 104) |= 1u;
            *(_DWORD *)(v99 + 16) |= 1u;
            *(_QWORD *)(v61 + 96) = v65;
            if ( (*(_DWORD *)(a1 + 428) & 8) != 0 )
            {
              *(_QWORD *)(v99 + 32) = v65;
              v80 = *(unsigned __int16 *)(v61 + 64);
              LOWORD(v80) = *(_WORD *)(a1 + 44) & v80;
              *(_WORD *)(v99 + 24) = v80;
              if ( !(_WORD)v80 )
                *(_WORD *)(v99 + 24) = 4096;
            }
          }
          if ( !v72 )
            break;
          v74 = v100;
          v75 = v105;
        }
        while ( v11 );
        *(_QWORD *)(v61 + 88) = v65;
        *(_QWORD *)(v99 + 8) = v65;
        if ( (*(_DWORD *)(a1 + 428) & 0x4000000) != 0 )
        {
          LfsComputeLogPageChecksum(v80, v99, *(_DWORD *)(a1 + 40));
          v81 = v99;
        }
        if ( v72 < *(unsigned __int16 *)(a1 + 96) )
          break;
LABEL_74:
        v75 = v105;
        v74 = v100;
LABEL_75:
        if ( !v11 )
          goto LABEL_76;
      }
      v82 = v72 + *(_DWORD *)(v61 + 64);
      if ( v82 < *(_DWORD *)(v61 + 48) )
      {
        v83 = *(unsigned int *)(a1 + 40);
        *(_DWORD *)(v61 + 64) = v82;
        v72 = *(_DWORD *)(a1 + 40) - *(_DWORD *)(a1 + 80);
        v99 = v83 + v81;
        goto LABEL_74;
      }
      v92 = (_QWORD *)(a1 + 144);
      v93 = *(_QWORD **)(a1 + 144);
      if ( v93[1] != a1 + 144 )
        goto LABEL_87;
      v94 = *v93;
      if ( *(_QWORD **)(*v93 + 8LL) != v93 )
        goto LABEL_87;
      *v92 = v94;
      *(_QWORD *)(v94 + 8) = v92;
      *(_DWORD *)(v61 + 108) &= ~2u;
      *(_DWORD *)(v61 + 64) += v72;
      if ( !v11 )
        break;
      v61 = *v92 - 24LL;
      v72 = *(_DWORD *)(a1 + 40) - *(_DWORD *)(a1 + 80);
      v74 = v100;
      v75 = v105;
      v99 = *(_QWORD *)(v61 + 72);
    }
  }
LABEL_76:
  *a11 = v65;
  **(_QWORD **)(a1 + 200) = v65;
  v84 = *(_QWORD *)(a1 + 200);
  *(_DWORD *)(a1 + 548) = 1;
  *(_DWORD *)(v84 + 32) = v102;
  v85 = *(_DWORD *)(a1 + 428);
  if ( (v85 & 4) != 0 )
    *(_DWORD *)(a1 + 428) = v85 & 0xFFFFFFFB;
  return v103;
}
