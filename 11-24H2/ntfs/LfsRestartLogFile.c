/*
 * XREFs of LfsRestartLogFile @ 0x140289974
 * Callers:
 *     LfsOpenLogFile @ 0x140289644 (LfsOpenLogFile.c)
 * Callees:
 *     LfsReleaseLfcb @ 0x14002A190 (LfsReleaseLfcb.c)
 *     LfsCaptureClientRestartArea @ 0x140056E14 (LfsCaptureClientRestartArea.c)
 *     memmove @ 0x14005ACC0 (memmove.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     LfsUpdateLfcbFromPgHeader @ 0x1400BB5C8 (LfsUpdateLfcbFromPgHeader.c)
 *     LfsInitializeLogFilePriv @ 0x1400BBCF0 (LfsInitializeLogFilePriv.c)
 *     LfsFindLastLsn @ 0x140126390 (LfsFindLastLsn.c)
 *     LfsUpdateLfcbFromRestart @ 0x1401282B8 (LfsUpdateLfcbFromRestart.c)
 *     LfsReadRestart @ 0x1401F6010 (LfsReadRestart.c)
 *     LfsPinOrMapData @ 0x1401F7080 (LfsPinOrMapData.c)
 *     LfsFindCurrentAvail @ 0x1401FA33C (LfsFindCurrentAvail.c)
 *     LfsAllocateRestartArea @ 0x1401FA434 (LfsAllocateRestartArea.c)
 *     LfsDeallocateRestartArea @ 0x1402620F4 (LfsDeallocateRestartArea.c)
 *     LfsDeallocateLfcb @ 0x140277324 (LfsDeallocateLfcb.c)
 *     LfsAllocateLfcb @ 0x1402813F8 (LfsAllocateLfcb.c)
 *     LfsNormalizeBasicLogFile @ 0x140297710 (LfsNormalizeBasicLogFile.c)
 *     LfsUpdateLfcbFromNoRestart @ 0x14029A414 (LfsUpdateLfcbFromNoRestart.c)
 *     LfsUpdateRestartAreaFromLfcb @ 0x1402A8E7C (LfsUpdateRestartAreaFromLfcb.c)
 */

char *LfsRestartLogFile(__int64 a1, __int64 a2, int a3, ...)
{
  char v3; // dh
  PVOID v4; // r9
  char *v6; // rbx
  __int64 v7; // r14
  __int64 v8; // rcx
  char *Lfcb; // rsi
  int *v10; // r15
  int v11; // eax
  int *v12; // rdi
  int v13; // ecx
  int *v14; // r12
  __int64 v15; // r9
  unsigned __int16 *v16; // rdi
  __int64 v17; // r13
  char v18; // cl
  int v19; // ecx
  bool v20; // r14
  __int64 v21; // rax
  unsigned __int16 v22; // dx
  bool v23; // al
  unsigned __int16 *v24; // rdi
  int v25; // eax
  DWORD v26; // r13d
  unsigned __int16 *v27; // rdi
  char *v28; // rdi
  size_t v29; // r8
  unsigned __int16 *v30; // rdx
  unsigned int v31; // ecx
  unsigned int v32; // eax
  int v33; // eax
  __int64 v34; // rcx
  __int64 v35; // rcx
  int v36; // eax
  __int16 v37; // r8
  __int16 v38; // r9
  int v39; // ecx
  char v40; // r15
  char v41; // r13
  DWORD LowPart; // edi
  int v43; // r12d
  __int64 v44; // rdx
  __int64 v45; // rax
  __int16 v46; // r9
  __int16 v47; // r8
  PVOID v48; // rcx
  int v49; // ecx
  __int64 v50; // rdx
  __int64 v51; // rcx
  ULONG v52; // edi
  PVOID PoolWithTag; // rax
  PMDL Mdl; // rax
  PMDL v55; // rax
  PVOID v56; // rax
  PIRP Irp; // [rsp+20h] [rbp-158h]
  char v59; // [rsp+80h] [rbp-F8h] BYREF
  char v60; // [rsp+81h] [rbp-F7h]
  char v61; // [rsp+82h] [rbp-F6h] BYREF
  char v62; // [rsp+83h] [rbp-F5h] BYREF
  char v63; // [rsp+84h] [rbp-F4h]
  char v64; // [rsp+85h] [rbp-F3h] BYREF
  char v65; // [rsp+86h] [rbp-F2h]
  char v66; // [rsp+87h] [rbp-F1h] BYREF
  char v67; // [rsp+88h] [rbp-F0h] BYREF
  char v68; // [rsp+89h] [rbp-EFh] BYREF
  bool v69; // [rsp+8Ah] [rbp-EEh] BYREF
  char v70; // [rsp+8Bh] [rbp-EDh]
  unsigned __int16 v71; // [rsp+90h] [rbp-E8h] BYREF
  char v72; // [rsp+98h] [rbp-E0h]
  char v73; // [rsp+99h] [rbp-DFh]
  char v74; // [rsp+9Ah] [rbp-DEh]
  LARGE_INTEGER FileOffset; // [rsp+A0h] [rbp-D8h] BYREF
  PVOID P; // [rsp+A8h] [rbp-D0h]
  char *v77; // [rsp+B0h] [rbp-C8h]
  unsigned __int16 *v78; // [rsp+B8h] [rbp-C0h] BYREF
  char *RestartArea; // [rsp+C0h] [rbp-B8h]
  PVOID v80; // [rsp+C8h] [rbp-B0h] BYREF
  PVOID v81; // [rsp+D0h] [rbp-A8h] BYREF
  __int64 v82; // [rsp+D8h] [rbp-A0h] BYREF
  int v83; // [rsp+E0h] [rbp-98h] BYREF
  __int64 v84; // [rsp+E8h] [rbp-90h] BYREF
  PVOID Bcb; // [rsp+F0h] [rbp-88h] BYREF
  __int64 v86; // [rsp+F8h] [rbp-80h] BYREF
  __int64 v87; // [rsp+100h] [rbp-78h] BYREF
  __int64 v88; // [rsp+108h] [rbp-70h] BYREF
  PVOID v89; // [rsp+110h] [rbp-68h] BYREF
  unsigned __int16 *v90; // [rsp+118h] [rbp-60h] BYREF
  __int64 v91; // [rsp+120h] [rbp-58h]
  _DWORD *v92; // [rsp+128h] [rbp-50h] BYREF
  PVOID Buffer; // [rsp+130h] [rbp-48h] BYREF
  char v95; // [rsp+188h] [rbp+10h] BYREF
  char v96; // [rsp+189h] [rbp+11h]
  int v97; // [rsp+190h] [rbp+18h] BYREF
  va_list va; // [rsp+198h] [rbp+20h]
  PVOID v99; // [rsp+198h] [rbp+20h] BYREF
  __int64 v100; // [rsp+1A0h] [rbp+28h]
  __int64 v101; // [rsp+1A8h] [rbp+30h]
  unsigned __int16 *v102; // [rsp+1B0h] [rbp+38h] BYREF
  va_list va1; // [rsp+1B0h] [rbp+38h]
  int *v104; // [rsp+1B8h] [rbp+40h]
  __int64 v105; // [rsp+1C0h] [rbp+48h]
  int *v106; // [rsp+1C8h] [rbp+50h]
  va_list va2; // [rsp+1D0h] [rbp+58h] BYREF

  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v99 = va_arg(va1, PVOID);
  v4 = v99;
  v100 = va_arg(va1, _QWORD);
  v101 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v102 = va_arg(va2, unsigned __int16 *);
  v104 = va_arg(va2, int *);
  v105 = va_arg(va2, _QWORD);
  v106 = va_arg(va2, int *);
  v97 = a3;
  v96 = v3;
  v89 = v99;
  FileOffset.LowPart = 0;
  v71 = 1;
  P = 0LL;
  RestartArea = 0LL;
  v6 = 0LL;
  v77 = 0LL;
  v61 = 0;
  v84 = 0LL;
  v78 = 0LL;
  v59 = 0;
  LOBYTE(v102) = 0;
  v62 = 0;
  LOBYTE(v97) = 0;
  v95 = 0;
  v82 = 0LL;
  v80 = 0LL;
  v81 = 0LL;
  v63 = 1;
  v60 = 0;
  v70 = 0;
  v91 = 0LL;
  Bcb = (PVOID)LfsLi0;
  v87 = 0LL;
  v83 = 0;
  LOBYTE(v4) = 1;
  LfsNormalizeBasicLogFile((PVOID *)va, &FileOffset, &v71, v4);
  v7 = (__int64)v99;
  Lfcb = (char *)LfsAllocateLfcb(v8, (__int64)v99, v100);
  P = Lfcb;
  ExAcquireResourceExclusiveLite(*((PERESOURCE *)Lfcb + 57), 1u);
  *((_QWORD *)Lfcb + 73) = v101;
  *((_QWORD *)Lfcb + 74) = NtfsSendLogEvent;
  *((_QWORD *)Lfcb + 3) = a1;
  v10 = (int *)(Lfcb + 428);
  v11 = *((_DWORD *)Lfcb + 107) | 0x300;
  *((_DWORD *)Lfcb + 107) = v11;
  v12 = v104;
  v13 = *v104;
  if ( (*v104 & 1) != 0 )
  {
    v11 |= 0x400u;
    *v10 = v11;
  }
  if ( (v13 & 0x10) != 0 )
  {
    v11 |= 0x2000u;
    *v10 = v11;
  }
  if ( (v13 & 0x20) != 0 )
  {
    v11 |= 0x80000u;
    *v10 = v11;
  }
  if ( (v13 & 0x80u) != 0 )
    *v10 = v11 | 0x4000000;
  v14 = v106;
  if ( (v13 & 4) != 0
    || !LfsReadRestart(
          (__int64)Lfcb,
          v12,
          v7,
          1,
          &v84,
          &v78,
          &v80,
          &v59,
          (unsigned __int16 **)va1,
          &v61,
          &v62,
          (bool *)&v97,
          &v95,
          &v82,
          (__int64)v106) )
  {
LABEL_21:
    *v14 = 12;
    v19 = *v12;
    if ( (*v12 & 4) == 0 && !v61 )
    {
      *v14 = 10;
      ExRaiseStatus(-1073741774);
    }
    if ( (v19 & 1) != 0 )
      ExRaiseStatus(-1073741662);
    if ( (*v12 & 4) == 0 )
      goto LABEL_126;
    goto LABEL_125;
  }
  v65 = 0;
  v86 = 0LL;
  v16 = 0LL;
  v90 = 0LL;
  v67 = 0;
  v66 = 0;
  v68 = 0;
  v69 = 0;
  v64 = 0;
  v88 = 0LL;
  v17 = v84;
  if ( !v84 )
  {
    *v10 &= ~0x100u;
    v12 = v104;
    v18 = LfsReadRestart(
            (__int64)Lfcb,
            v104,
            v7,
            0,
            &v86,
            &v90,
            &v81,
            &v67,
            &v66,
            &v61,
            &v68,
            &v69,
            &v64,
            &v88,
            (__int64)v14);
    v65 = v18;
    if ( v18 )
    {
      if ( v95 )
        goto LABEL_18;
      if ( v64 )
        v18 = 0;
      v65 = v18;
    }
    if ( !v95 )
    {
LABEL_24:
      if ( v18 )
        *v10 &= ~0x200u;
      v16 = v90;
      goto LABEL_30;
    }
LABEL_18:
    if ( !v18 || !v64 )
    {
      v95 = 0;
      goto LABEL_21;
    }
    goto LABEL_24;
  }
  if ( v95 )
  {
    v95 = 0;
    v12 = v104;
    goto LABEL_21;
  }
  *v10 &= ~0x200u;
  v18 = 0;
  v65 = 0;
LABEL_30:
  if ( !v18 )
    goto LABEL_54;
  if ( v88 <= v82 )
  {
    if ( (_BYTE)v102 )
    {
      if ( v66 )
      {
        v21 = v88;
        if ( v88 == v82 )
        {
          v22 = v16[14];
          if ( v78[14] == v22 )
          {
            v23 = (_BYTE)v97 && v69;
            LOBYTE(v97) = v23;
          }
          else if ( (*((_BYTE *)v16 + v16[12] + 14) & 2) != 0 && v22 == 1 && v16[13] == 1 )
          {
            v17 = v86;
            v84 = v86;
            v78 = v16;
            v59 = v67;
            LOBYTE(v102) = v66;
            v62 = v68;
            LOBYTE(v97) = 0;
            goto LABEL_48;
          }
        }
      }
    }
  }
  else
  {
    v20 = 1;
    v72 = 1;
    v92 = 0LL;
    Bcb = 0LL;
    v61 = 0;
    if ( v59 && v86 != 4096 )
    {
      LOBYTE(Irp) = 1;
      if ( (int)LfsPinOrMapData(
                  (__int64)Lfcb,
                  (LARGE_INTEGER)4096LL,
                  0x1000u,
                  0,
                  (__int64)Irp,
                  1,
                  &v61,
                  (PVOID *)&v92,
                  &Bcb,
                  v14) >= 0 )
      {
        v20 = *v92 != 1145784387;
        v72 = v20;
      }
      if ( Bcb )
        CcUnpinData(Bcb);
    }
    if ( v20 )
    {
      v17 = v86;
      v84 = v86;
      v78 = v16;
      v59 = v67;
      LOBYTE(v102) = v66;
      v62 = v68;
      LOBYTE(v97) = v69;
      v21 = v88;
LABEL_48:
      v82 = v21;
    }
  }
LABEL_54:
  if ( v17 )
    Lfcb[258] = 1;
  if ( (_BYTE)v102 )
  {
    v6 = (char *)v78 + v78[12];
    v77 = v6;
    if ( *((_WORD *)v6 + 10) < 0x28u )
    {
      *v14 = 25;
      ExRaiseStatus(-1073741774);
    }
  }
  if ( v59 || v95 || *((_WORD *)v6 + 6) == 0xFFFF )
  {
    if ( (*v104 & 0x80u) == 0 )
    {
      v39 = *v104 & 8;
      if ( !LfsForceUpgrade || (v37 = 2, v39) )
        v37 = 1;
      v38 = !LfsForceUpgrade || v39;
      v6 = v77;
      Lfcb = (char *)P;
    }
    else
    {
      v37 = 3;
      v38 = 0;
    }
    v40 = 0;
    v74 = 0;
    v41 = 0;
    v73 = 0;
    *v14 = 12;
    v60 = 1;
    v70 = 1;
    LowPart = FileOffset.LowPart;
    v91 = 2 * FileOffset.LowPart;
    if ( v95 || !(_BYTE)v102 || v59 )
    {
      v77 = (char *)MEMORY[0xFFFFF78000000014];
      LowPart = FileOffset.LowPart;
      Lfcb = (char *)P;
      v43 = MEMORY[0xFFFFF78000000014];
    }
    else
    {
      v43 = *((_DWORD *)v6 + 10);
      LODWORD(v77) = v43;
      if ( FileOffset.LowPart == *((_DWORD *)v78 + 4) )
      {
        if ( (__int64)v99 <= *((_QWORD *)v6 + 3) )
        {
          if ( (v6[14] & 1) == 0 )
          {
            v41 = 1;
            v73 = 1;
            v40 = 1;
            v74 = 1;
          }
          v60 = 0;
          v70 = 0;
        }
        else
        {
          v91 = *((_QWORD *)v6 + 3);
        }
      }
    }
    LfsUpdateLfcbFromPgHeader((__int64)Lfcb, LowPart, v37, v38, 1);
    LfsUpdateLfcbFromNoRestart((_DWORD)Lfcb, (_DWORD)v99, v82, v71, v43, v40, v41);
    RestartArea = (char *)LfsAllocateRestartArea((__int64)Lfcb, *((_DWORD *)Lfcb + 21), 0);
    LfsUpdateRestartAreaFromLfcb(Lfcb, RestartArea);
    *((_QWORD *)Lfcb + 25) = v44;
    *((_QWORD *)Lfcb + 26) = v44 + *((unsigned __int16 *)Lfcb + 108);
    RestartArea = 0LL;
    if ( v80 )
    {
      CcUnpinData(v80);
      v80 = 0LL;
    }
    if ( v81 )
    {
      CcUnpinData(v81);
      v81 = 0LL;
    }
    v45 = v105;
    *((_QWORD *)Lfcb + 62) = v105;
    *(_DWORD *)(v45 + 12) = LowPart;
    *(_QWORD *)(v45 + 16) = Lfcb;
    v12 = v104;
    if ( (*v104 & 1) != 0 && v60 )
      ExRaiseStatus(-1073741662);
  }
  else
  {
    v24 = v78;
    v25 = *((_DWORD *)v78 + 4);
    v26 = FileOffset.LowPart;
    if ( FileOffset.LowPart != v25 )
    {
      v99 = v89;
      LOBYTE(v15) = v25 == 4096;
      LfsNormalizeBasicLogFile((PVOID *)va, &FileOffset, &v71, v15);
      v26 = FileOffset.LowPart;
    }
    if ( v26 != *((_DWORD *)v24 + 4) || (v27 = v78, v26 != *((_DWORD *)v78 + 5)) )
      ExRaiseStatus(-1073741774);
    v63 = v62;
    LfsUpdateLfcbFromPgHeader((__int64)Lfcb, v26, v78[14], v78[13], v62);
    LfsUpdateLfcbFromRestart((__int64)Lfcb, (__int64)v99, (__int64 *)v6, v27[12]);
    v28 = (char *)LfsAllocateRestartArea((__int64)Lfcb, *((_DWORD *)Lfcb + 21), 0);
    RestartArea = v28;
    v102 = (unsigned __int16 *)(Lfcb + 216);
    v29 = *((unsigned __int16 *)Lfcb + 108);
    if ( (_WORD)v29 == 64 )
    {
      memmove(v28, v6, *((unsigned int *)Lfcb + 59));
      v30 = v102;
    }
    else
    {
      if ( (unsigned int)v29 < 0x28
        || (v31 = *((unsigned __int16 *)v6 + 10), (unsigned __int16)v29 > (unsigned __int16)v31)
        || (v32 = *((_DWORD *)Lfcb + 21), (unsigned int)v29 > v32)
        || v31 > v32
        || v31 - (unsigned int)v29 > v32 - 64 )
      {
        *v14 = 25;
        ExRaiseStatus(-1073741774);
      }
      memmove(v28, v6, v29);
      memmove(v28 + 64, &v6[*v102], *((unsigned __int16 *)v6 + 10) - (unsigned __int64)*v102);
      v33 = MEMORY[0xFFFFF78000000014];
      v77 = (char *)MEMORY[0xFFFFF78000000014];
      v28 = RestartArea;
      *((_DWORD *)RestartArea + 10) = MEMORY[0xFFFFF78000000014];
      Lfcb = (char *)P;
      *((_DWORD *)P + 122) = v33;
      v30 = v102;
      *v102 = 64;
      *((_DWORD *)Lfcb + 59) = 160 * *((unsigned __int16 *)Lfcb + 128) + 64;
      *((_WORD *)v28 + 11) = 64;
      *((_WORD *)v28 + 10) = *((_WORD *)Lfcb + 118);
      v26 = FileOffset.LowPart;
    }
    if ( (_BYTE)v97 )
      *v10 |= 0x40000u;
    *((_WORD *)v28 + 7) &= ~2u;
    ++*((_DWORD *)v28 + 10);
    *((_QWORD *)Lfcb + 25) = v28;
    *((_QWORD *)Lfcb + 26) = &v28[*v30];
    RestartArea = 0LL;
    if ( v80 )
    {
      CcUnpinData(v80);
      v80 = 0LL;
    }
    if ( v81 )
    {
      CcUnpinData(v81);
      v81 = 0LL;
    }
    v34 = v105;
    *((_QWORD *)Lfcb + 62) = v105;
    *(_DWORD *)(v34 + 12) = v26;
    *(_QWORD *)(v34 + 16) = Lfcb;
    LfsFindLastLsn((__int64)Lfcb, v14);
    if ( (LfsForceUpgrade || (Lfcb = (char *)P, *((__int16 *)P + 211) < 2))
      && ((Lfcb = (char *)P, !LfsForceUpgrade) || *((__int16 *)P + 211) >= 2) )
    {
      v12 = v104;
    }
    else
    {
      v12 = v104;
      if ( (*v104 & 0x19) == 0 && *v14 == 11 )
      {
        LfsCaptureClientRestartArea(Lfcb, &v83, &v87, (__int64)v14);
        Bcb = (PVOID)*((_QWORD *)Lfcb + 35);
        LfsReleaseLfcb((__int64)Lfcb);
        LfsDeallocateLfcb(Lfcb, 1);
        Lfcb = (char *)LfsAllocateLfcb(v35, (__int64)v99, v100);
        P = Lfcb;
        ExAcquireResourceExclusiveLite(*((PERESOURCE *)Lfcb + 57), 1u);
        *((_DWORD *)Lfcb + 58) = v83;
        *((_QWORD *)Lfcb + 28) = v87;
        v87 = 0LL;
        *((_QWORD *)Lfcb + 73) = v101;
        *((_QWORD *)Lfcb + 74) = NtfsSendLogEvent;
        *((_QWORD *)Lfcb + 3) = a1;
        v36 = *((_DWORD *)Lfcb + 107) | 0x2000300;
        *((_DWORD *)Lfcb + 107) = v36;
        v19 = *v12;
        if ( (*v12 & 0x20) != 0 )
        {
          v36 |= 0x80000u;
          *((_DWORD *)Lfcb + 107) = v36;
        }
        if ( (v19 & 0x80u) != 0 )
          *((_DWORD *)Lfcb + 107) = v36 | 0x4000000;
LABEL_125:
        v60 = 1;
LABEL_126:
        if ( (v19 & 0x80u) == 0 )
        {
          v49 = v19 & 8;
          v46 = !LfsForceUpgrade || v49;
          if ( !LfsForceUpgrade || v49 )
            v47 = 1;
          else
            v47 = 2;
          v48 = P;
        }
        else
        {
          v46 = 0;
          v47 = 3;
          v48 = Lfcb;
        }
        LfsUpdateLfcbFromPgHeader((__int64)v48, FileOffset.LowPart, v47, v46, v63);
        v77 = (char *)MEMORY[0xFFFFF78000000014];
        Lfcb = (char *)P;
        LfsUpdateLfcbFromNoRestart((_DWORD)P, (_DWORD)v99, (_DWORD)Bcb, v71, MEMORY[0xFFFFF78000000014], 0, 1);
        RestartArea = (char *)LfsAllocateRestartArea((__int64)Lfcb, *((_DWORD *)Lfcb + 21), 0);
        LfsUpdateRestartAreaFromLfcb(Lfcb, RestartArea);
        *((_QWORD *)Lfcb + 25) = v50;
        *((_QWORD *)Lfcb + 26) = v50 + *((unsigned __int16 *)Lfcb + 108);
        Lfcb[258] = 1;
        RestartArea = 0LL;
        v51 = v105;
        *((_QWORD *)Lfcb + 62) = v105;
        *(_DWORD *)(v51 + 12) = FileOffset.LowPart;
        *(_QWORD *)(v51 + 16) = Lfcb;
        goto LABEL_138;
      }
    }
    LfsFindCurrentAvail((__int64)Lfcb);
    if ( v84 )
      Lfcb[258] = 1;
  }
LABEL_138:
  if ( (*v12 & 1) == 0 )
  {
    v89 = 0LL;
    Buffer = 0LL;
    FileOffset.QuadPart = 0LL;
    v52 = (unsigned int)(34 * *((_DWORD *)Lfcb + 10)) >> 1;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, v52, 0x7273664Cu);
    *((_QWORD *)Lfcb + 66) = PoolWithTag;
    memset(PoolWithTag, 0, v52);
    Mdl = IoAllocateMdl(*((PVOID *)Lfcb + 66), v52, 0, 0, 0LL);
    *((_QWORD *)Lfcb + 64) = Mdl;
    if ( !Mdl )
      ExRaiseStatus(-1073741670);
    v55 = IoAllocateMdl(*((PVOID *)Lfcb + 66), 16 * *((_DWORD *)Lfcb + 10), 0, 0, 0LL);
    *((_QWORD *)Lfcb + 65) = v55;
    if ( !v55 )
      ExRaiseStatus(-1073741670);
    MmBuildMdlForNonPagedPool(*((PMDL *)Lfcb + 64));
    *((_DWORD *)Lfcb + 62) = 2;
    v56 = ExAllocatePoolWithTag(PagedPool, (unsigned int)(2 * *((_DWORD *)Lfcb + 59)), 0x2073664Cu);
    *((_QWORD *)Lfcb + 30) = v56;
    if ( !v56 )
      ExRaiseStatus(-1073741670);
    FileOffset.QuadPart = *((_QWORD *)Lfcb + 4) - *((unsigned int *)Lfcb + 10);
    CcMapData(*((PFILE_OBJECT *)Lfcb + 3), &FileOffset, *((_DWORD *)Lfcb + 10), 1u, &v89, &Buffer);
    CcUnpinData(v89);
    LfsInitializeLogFilePriv((__int64)Lfcb, v60, v91, v70);
    v12 = v104;
  }
  LfsReleaseLfcb((__int64)Lfcb);
  if ( v80 )
    CcUnpinData(v80);
  if ( v81 )
    CcUnpinData(v81);
  if ( v63 && v12[1] < 2 )
    v12[1] = 2;
  return Lfcb;
}
