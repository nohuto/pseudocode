/*
 * XREFs of LfsWriteLogRecordIntoLogPage
 * Callers:
 *     LfsWrite
 *     LfsWriteRestartArea
 * Callees:
 *     LfsAllocateLbcb
 *     LfsComputeLogPageChecksum
 *     LfsFlushToLsnPriv
 *     LfsVerifyLogSpaceAvail
 *     memmove
 *     memset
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
  unsigned int v26; // r12d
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
  __int64 *v51; // rcx
  __int16 v52; // bp
  unsigned int v53; // ebx
  _QWORD *v54; // rsi
  int v55; // edx
  unsigned int v56; // r12d
  _QWORD *v57; // rax
  char *Lbcb; // r8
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
  _QWORD *v89; // rax
  __int64 v90; // rdx
  _QWORD *v91; // r9
  _QWORD *v92; // rax
  __int64 v93; // rcx
  _QWORD *v94; // rax
  _QWORD *v95; // rcx
  __int64 v96; // rdx
  _DWORD *v97; // [rsp+30h] [rbp-A8h]
  __int64 v98; // [rsp+30h] [rbp-A8h]
  char *v99; // [rsp+38h] [rbp-A0h]
  int v100; // [rsp+40h] [rbp-98h]
  int v101; // [rsp+44h] [rbp-94h]
  unsigned int v102; // [rsp+48h] [rbp-90h]
  NTSTATUS Status; // [rsp+E0h] [rbp+8h] BYREF
  __int64 v104; // [rsp+E8h] [rbp+10h]
  unsigned int v105; // [rsp+F0h] [rbp+18h]
  unsigned __int16 *v106; // [rsp+F8h] [rbp+20h]

  v104 = a2;
  v11 = 0;
  Status = 0;
  LOBYTE(v105) = 0;
  v13 = a4;
  for ( i = a4; a3; i += 2 )
  {
    --a3;
    if ( *i )
    {
      v11 += (*((_DWORD *)i + 2) + 7) & 0xFFFFFFF8;
    }
  }
  v16 = (PERESOURCE *)(a2 + 56);
  v101 = v11;
  ExAcquirePushLockExclusiveEx((PULONG_PTR)(*(_QWORD *)(a2 + 56) + 104LL), 0);
  v17 = (_QWORD *)(a1 + 144);
  v18 = *(unsigned __int16 **)(a1 + 144);
  v106 = v18;
  if ( v18 == (unsigned __int16 *)(a1 + 144) )
  {
    v104 = a2 + 56;
    v22 = (unsigned __int16 *)(a1 + 96);
  }
  else
  {
    v19 = *(_DWORD *)(a1 + 40);
    v20 = *((_DWORD *)v18 + 10) & *(_DWORD *)(a1 + 44);
    if ( v20 )
    {
      v21 = v19 - v20;
    }
    else
    {
      v21 = v19 - *(_DWORD *)(a1 + 80);
    }
    v22 = (unsigned __int16 *)(a1 + 96);
    if ( v11 + (unsigned int)*(unsigned __int16 *)(a1 + 96) <= v21 )
    {
      v23 = LfsVerifyLogSpaceAvail(a1, a2, v11, a9, a10 & 1, &Status);
      v24 = Status;
      v105 = v23;
      if ( Status )
      {
        ExReleasePushLockEx(*(_QWORD *)(a2 + 56) + 104LL, 0LL);
        ExRaiseStatus(v24);
      }
      v25 = v106;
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
        {
          *(_DWORD *)(v31 + 16) |= 2u;
        }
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
      v106 = v32;
      *((_DWORD *)v25 + 10) = v11 + v33 + v35;
      v37 = (_DWORD *)(a1 + 428);
      *(_DWORD *)(v31 + 16) |= 1u;
      *((_QWORD *)v25 + 9) = v28;
      v97 = (_DWORD *)(a1 + 428);
      if ( (*(_DWORD *)(a1 + 428) & 8) != 0 )
      {
        *(_QWORD *)(v31 + 32) = v28;
        v38 = (*(_WORD *)(a1 + 44) & v25[20]) == 0;
        *(_WORD *)(v31 + 24) = *(_WORD *)(a1 + 44) & v25[20];
        v37 = (_DWORD *)(a1 + 428);
        v106 = v32;
        if ( v38 )
        {
          v34 = (unsigned __int16 *)(a1 + 96);
          *(_WORD *)(v31 + 24) = 4096;
          v106 = (unsigned __int16 *)(a1 + 96);
        }
      }
      *((_QWORD *)v25 + 8) = v28;
      v39 = v26 - v11;
      *(_QWORD *)(v31 + 8) = v28;
      if ( v39 >= *v32 )
      {
        v40 = v106;
LABEL_19:
        **(_QWORD **)(a1 + 200) = v28;
        v41 = *(_QWORD *)(a1 + 200);
        *(_DWORD *)(a1 + 548) = 1;
        *(_DWORD *)(v41 + 32) = v11;
        if ( (*v37 & 4) != 0 )
        {
          *(_DWORD *)(a1 + 428) = *v37 & 0xFFFFFFFB;
        }
        ExReleasePushLockEx(*(_QWORD *)(v104 + 56) + 104LL, 0LL);
        *a11 = v28;
        memset(v30, 0, *v40);
        v30[1] = a8;
        v30[2] = a7;
        v43 = a6;
        *v30 = v28;
        if ( v43 )
        {
          *((_DWORD *)v30 + 9) = *v43;
        }
        v44 = v104;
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
          v47 = v97;
        }
        if ( (*v47 & 0x4000000) != 0 )
        {
          LfsComputeLogPageChecksum(v42, v31, *(_DWORD *)(a1 + 40));
        }
        return v105;
      }
      v86 = v39 + *((_DWORD *)v25 + 10);
      if ( v86 < *((_DWORD *)v25 + 6) )
      {
        *((_DWORD *)v25 + 10) = v86;
        v40 = v34;
        v97 = v37;
        goto LABEL_19;
      }
      v94 = (_QWORD *)(a1 + 144);
      v95 = *(_QWORD **)(a1 + 144);
      if ( v95[1] == a1 + 144 )
      {
        v96 = *v95;
        if ( *(_QWORD **)(*v95 + 8LL) == v95 )
        {
          *v94 = v96;
          v37 = (_DWORD *)(a1 + 428);
          *(_QWORD *)(v96 + 8) = v94;
          *((_DWORD *)v25 + 21) &= ~2u;
          *((_DWORD *)v25 + 10) += v39;
          v40 = (unsigned __int16 *)(a1 + 96);
          v97 = (_DWORD *)(a1 + 428);
          goto LABEL_19;
        }
      }
LABEL_87:
      __fastfail(3u);
    }
    v104 = a2 + 56;
    v17 = (_QWORD *)(a1 + 144);
    v16 = (PERESOURCE *)(a2 + 56);
  }
  ExReleasePushLockEx((__int64)&(*v16)[1], 0LL);
  v49 = v17;
  if ( !ExIsResourceAcquiredExclusiveLite(*v16) )
  {
    if ( ExIsResourceAcquiredSharedLite(*v16) )
    {
      ExReleaseResourceLite(*v16);
      v16 = (PERESOURCE *)v104;
      v49 = (_QWORD *)(a1 + 144);
    }
    ExAcquireResourceExclusiveLite(*v16, 1u);
  }
  v50 = a10;
  v102 = LfsVerifyLogSpaceAvail(a1, a2, v11, a9, a10 & 1, &Status);
  if ( Status )
  {
    ExRaiseStatus(Status);
  }
  v51 = (__int64 *)*v17;
  v52 = v50 & 2;
  v53 = v11 + *v22;
  v38 = *v17 == (_QWORD)v17;
  v54 = v49;
  if ( !v38 )
  {
    v55 = *((_DWORD *)v51 + 10);
    if ( v53 > *((_DWORD *)v51 + 6) - v55 && (*(_DWORD *)(a1 + 428) & 8) == 0 && v55 != *(_DWORD *)(a1 + 80) )
    {
      v89 = (_QWORD *)(a1 + 144);
      if ( v51[1] != a1 + 144 )
      {
        goto LABEL_87;
      }
      v90 = *v51;
      if ( *(__int64 **)(*v51 + 8) != v51 )
      {
        goto LABEL_87;
      }
      *v89 = v90;
      v54 = (_QWORD *)(a1 + 144);
      *(_QWORD *)(v90 + 8) = v89;
      *((_DWORD *)v51 + 21) &= ~2u;
    }
  }
  v56 = v53;
LABEL_41:
  v57 = (_QWORD *)*v54;
  while ( 1 )
  {
    if ( v57 == v54 )
    {
      Lbcb = LfsAllocateLbcb(a1, 1, v52 != 0, 0);
      if ( !Lbcb )
      {
        LfsFlushToLsnPriv(a1, LfsLiMax, 0, 1);
        v53 = v56;
        goto LABEL_41;
      }
    }
    else
    {
      Lbcb = (char *)(v57 - 3);
    }
    v59 = *((_DWORD *)Lbcb + 12) - *((_DWORD *)Lbcb + 16);
    v60 = *(_DWORD *)(a1 + 40);
    if ( v59 >= v60 )
    {
      v59 -= *(_DWORD *)(a1 + 80) * (v59 / v60);
    }
    if ( v59 >= v53 )
    {
      break;
    }
    v57 = (_QWORD *)*((_QWORD *)Lbcb + 3);
    v53 -= v59;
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
    LOBYTE(v105) = 1;
  }
  v64 = *(_DWORD *)(a1 + 40) - v63;
  v65 = (((unsigned __int64)v62 + *(_QWORD *)(v61 + 40)) >> 3) + (*(_QWORD *)(v61 + 56) << *(_DWORD *)(a1 + 124));
  v66 = *(_QWORD *)(v61 + 72);
  v98 = v66 + v62 - v63;
  v67 = (unsigned __int64 *)(v66 + v62);
  if ( a5 == 2 && *(__int16 *)(a1 + 422) > 1 )
  {
    *(_DWORD *)(v66 + v62 - v63 + 16) |= 2u;
  }
  memset(v67, 0, *(unsigned __int16 *)(a1 + 96));
  v67[1] = a8;
  v67[2] = a7;
  v68 = a6;
  *v67 = v65;
  if ( v68 )
  {
    *((_DWORD *)v67 + 9) = *v68;
  }
  v69 = (a10 >> 1) & 6;
  *((_DWORD *)v67 + 6) = v11;
  v70 = *((_WORD *)v67 + 20) | v69;
  *((_DWORD *)v67 + 7) = *(_DWORD *)(a2 + 32);
  *((_DWORD *)v67 + 8) = a5;
  *((_WORD *)v67 + 20) = v70;
  if ( v11 + (unsigned int)*(unsigned __int16 *)(a1 + 96) > v64 )
  {
    *((_WORD *)v67 + 20) = v70 | 1;
  }
  v71 = *(unsigned __int16 *)(a1 + 96);
  *(_DWORD *)(v61 + 64) += v71;
  v72 = v64 - v71;
  v73 = *((_DWORD *)v13 + 2);
  v74 = *v13;
  v75 = *(unsigned __int16 *)(a1 + 96);
  v76 = -v73 & 7;
  v99 = *v13;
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
            v99 = *v13;
            goto LABEL_75;
          }
          v77 = *(_DWORD *)(a1 + 44) & *(_DWORD *)(v61 + 64);
          if ( (*(_DWORD *)(v61 + 108) & 4) == 0 )
          {
            v87 = *(_QWORD **)(a1 + 136);
            v88 = (_QWORD *)(v61 + 8);
            if ( *v87 != a1 + 128 )
            {
              goto LABEL_87;
            }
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
            LOBYTE(v105) = 1;
          }
          v78 = (void *)(*(_QWORD *)(v61 + 72) + *(unsigned int *)(v61 + 64));
          LODWORD(v104) = 0;
          if ( v73 > v72 )
          {
            v73 -= v72;
            v100 = 0;
            v79 = v72;
            LODWORD(v106) = v72;
            v99 = &v74[v72];
          }
          else
          {
            v100 = v76;
            v79 = v73;
            LODWORD(v106) = v73;
            if ( v11 != v73 + v76 )
            {
              v73 = *((_DWORD *)v13 + 6);
              v13 += 2;
              v76 = -v73 & 7;
              v99 = *v13;
            }
          }
          memmove(v78, v74, v79);
          v80 = (unsigned int)v106;
          v81 = v98;
          v11 -= v100 + (_DWORD)v106;
          v72 -= v100 + (_DWORD)v106;
          v38 = (_BYTE)v105 == 0;
          *(_DWORD *)(v61 + 64) += (_DWORD)v106 + v100;
          if ( !v38 && !v72 )
          {
            *(_DWORD *)(v98 + 16) &= ~1u;
          }
          if ( !v11 )
          {
            *(_DWORD *)(v61 + 104) |= 1u;
            *(_DWORD *)(v98 + 16) |= 1u;
            *(_QWORD *)(v61 + 96) = v65;
            if ( (*(_DWORD *)(a1 + 428) & 8) != 0 )
            {
              *(_QWORD *)(v98 + 32) = v65;
              v80 = *(unsigned __int16 *)(v61 + 64);
              LOWORD(v80) = *(_WORD *)(a1 + 44) & v80;
              *(_WORD *)(v98 + 24) = v80;
              if ( !(_WORD)v80 )
              {
                *(_WORD *)(v98 + 24) = 4096;
              }
            }
          }
          if ( !v72 )
          {
            break;
          }
          v74 = v99;
          v75 = v104;
        }
        while ( v11 );
        *(_QWORD *)(v61 + 88) = v65;
        *(_QWORD *)(v98 + 8) = v65;
        if ( (*(_DWORD *)(a1 + 428) & 0x4000000) != 0 )
        {
          LfsComputeLogPageChecksum(v80, v98, *(_DWORD *)(a1 + 40));
          v81 = v98;
        }
        if ( v72 < *(unsigned __int16 *)(a1 + 96) )
        {
          break;
        }
LABEL_74:
        v75 = v104;
        v74 = v99;
LABEL_75:
        if ( !v11 )
        {
          goto LABEL_76;
        }
      }
      v82 = v72 + *(_DWORD *)(v61 + 64);
      if ( v82 < *(_DWORD *)(v61 + 48) )
      {
        v83 = *(unsigned int *)(a1 + 40);
        *(_DWORD *)(v61 + 64) = v82;
        v72 = *(_DWORD *)(a1 + 40) - *(_DWORD *)(a1 + 80);
        v98 = v83 + v81;
        goto LABEL_74;
      }
      v91 = (_QWORD *)(a1 + 144);
      v92 = *(_QWORD **)(a1 + 144);
      if ( v92[1] != a1 + 144 )
      {
        goto LABEL_87;
      }
      v93 = *v92;
      if ( *(_QWORD **)(*v92 + 8LL) != v92 )
      {
        goto LABEL_87;
      }
      *v91 = v93;
      *(_QWORD *)(v93 + 8) = v91;
      *(_DWORD *)(v61 + 108) &= ~2u;
      *(_DWORD *)(v61 + 64) += v72;
      if ( !v11 )
      {
        break;
      }
      v61 = *v91 - 24LL;
      v72 = *(_DWORD *)(a1 + 40) - *(_DWORD *)(a1 + 80);
      v74 = v99;
      v75 = v104;
      v98 = *(_QWORD *)(v61 + 72);
    }
  }
LABEL_76:
  *a11 = v65;
  **(_QWORD **)(a1 + 200) = v65;
  v84 = *(_QWORD *)(a1 + 200);
  *(_DWORD *)(a1 + 548) = 1;
  *(_DWORD *)(v84 + 32) = v101;
  v85 = *(_DWORD *)(a1 + 428);
  if ( (v85 & 4) != 0 )
  {
    *(_DWORD *)(a1 + 428) = v85 & 0xFFFFFFFB;
  }
  return v102;
}
