/*
 * XREFs of LfsWriteRestartArea @ 0x1401F8210
 * Callers:
 *     LfsWrite @ 0x1401F72F0 (LfsWrite.c)
 *     NtfsCheckpointVolume @ 0x14022B850 (NtfsCheckpointVolume.c)
 * Callees:
 *     LfsReleaseLch @ 0x140020020 (LfsReleaseLch.c)
 *     LfsFlushLfcbPriv @ 0x14002A1D0 (LfsFlushLfcbPriv.c)
 *     LfsFlushHeadOfTheLog @ 0x140031AD8 (LfsFlushHeadOfTheLog.c)
 *     _guard_dispatch_icall @ 0x14005ABC0 (_guard_dispatch_icall.c)
 *     memmove @ 0x14005AC40 (memmove.c)
 *     LfsIncrementFailedFlushCount @ 0x140128958 (LfsIncrementFailedFlushCount.c)
 *     LfsPinOrMapData @ 0x1401F6FA0 (LfsPinOrMapData.c)
 *     LfsWriteLogRecordIntoLogPage @ 0x1401F77C0 (LfsWriteLogRecordIntoLogPage.c)
 *     LfsWriteLfsRestart @ 0x1401F9CBC (LfsWriteLfsRestart.c)
 *     LfsSetBaseLsnPriv @ 0x1401FA1AC (LfsSetBaseLsnPriv.c)
 *     LfsClearLogFile @ 0x1401FBFE0 (LfsClearLogFile.c)
 *     LfsDeallocateLbcb @ 0x140254CE8 (LfsDeallocateLbcb.c)
 *     LfsFlushLogPages @ 0x140285C88 (LfsFlushLogPages.c)
 */

void __fastcall LfsWriteRestartArea(__int64 a1, unsigned int a2, __int64 a3, char a4, unsigned __int64 *a5)
{
  __int64 v7; // r14
  int v8; // esi
  __int64 v9; // rbx
  __int64 v10; // r13
  int *v11; // r8
  __int64 v12; // rdx
  __int16 v13; // ax
  __int64 v14; // rdi
  unsigned __int64 *v15; // r12
  __int64 v16; // rdx
  LARGE_INTEGER *v17; // r14
  NTSTATUS v18; // r15d
  _QWORD *v19; // rdi
  _QWORD *v20; // rcx
  __int64 v21; // rsi
  int v22; // esi
  int v23; // eax
  LARGE_INTEGER v24; // rdi
  __int64 v25; // r8
  __int64 v26; // rdx
  __int64 v27; // rdx
  __int64 v28; // r9
  unsigned int v29; // edx
  unsigned int v30; // r8d
  int v31; // eax
  char *v32; // r15
  int v33; // edx
  unsigned __int16 v34; // cx
  unsigned __int16 v35; // ax
  unsigned __int16 v36; // r13
  unsigned int v37; // r9d
  char *v38; // rcx
  unsigned __int16 i; // dx
  int v40; // ecx
  __int64 v41; // rbx
  __int64 v42; // rax
  bool v43; // cl
  __int64 v44; // rcx
  int v45; // edx
  __int64 v46; // rdx
  unsigned int v47; // edx
  unsigned int v48; // ecx
  int v49; // r8d
  __int64 v50; // r12
  __int64 v51; // rdx
  _QWORD *v52; // rcx
  __int64 v53; // rdx
  size_t v54; // r8
  size_t v55; // r8
  LARGE_INTEGER *v56; // rdi
  LARGE_INTEGER *v57; // rdx
  char *v58; // rcx
  LARGE_INTEGER v59; // rdx
  __int64 v60; // rbx
  __int64 v61; // rax
  bool v62; // cl
  __int64 v63; // rcx
  unsigned int v64; // esi
  unsigned __int64 v65; // rdi
  unsigned __int64 v66; // rdx
  unsigned __int64 v67; // r8
  unsigned __int64 v68; // rdi
  __int64 v69; // rcx
  unsigned __int64 v70; // rdi
  unsigned __int64 v71; // r8
  __int64 v72; // [rsp+20h] [rbp-108h]
  _BYTE v73[4]; // [rsp+60h] [rbp-C8h] BYREF
  int v74; // [rsp+64h] [rbp-C4h]
  NTSTATUS v75; // [rsp+68h] [rbp-C0h] BYREF
  LARGE_INTEGER v76; // [rsp+70h] [rbp-B8h]
  void *Src; // [rsp+78h] [rbp-B0h] BYREF
  PVOID Bcb; // [rsp+80h] [rbp-A8h] BYREF
  __int64 v79; // [rsp+88h] [rbp-A0h]
  int v80; // [rsp+90h] [rbp-98h]
  int v81; // [rsp+94h] [rbp-94h] BYREF
  unsigned int v82; // [rsp+98h] [rbp-90h]
  LARGE_INTEGER v83; // [rsp+A0h] [rbp-88h] BYREF
  __int64 v84; // [rsp+A8h] [rbp-80h]
  char *v85; // [rsp+B0h] [rbp-78h]
  char *v86; // [rsp+B8h] [rbp-70h]
  int *v87; // [rsp+C0h] [rbp-68h]
  __int64 v88; // [rsp+C8h] [rbp-60h]
  __int64 v89; // [rsp+D0h] [rbp-58h]
  __int128 v90; // [rsp+D8h] [rbp-50h] BYREF
  __int64 v91; // [rsp+E8h] [rbp-40h]
  char v94; // [rsp+148h] [rbp+20h]

  v94 = a4;
  v7 = a1;
  v90 = 0LL;
  Bcb = 0LL;
  v8 = a4 & 1;
  v89 = a1;
  if ( !a1 || *(_WORD *)a1 != 2049 )
    ExRaiseStatus(-1073741790);
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 56), 1u);
  v9 = *(_QWORD *)(v7 + 24);
  v79 = v9;
  v10 = v9;
  v88 = v9;
  v11 = (int *)(v9 + 428);
  v87 = (int *)(v9 + 428);
  if ( (*(_DWORD *)(v9 + 428) & 0x4000000) != 0 && (a4 & 6) != 0 )
    v94 &= 0xF9u;
  if ( !v9 )
    ExRaiseStatus(-1073741790);
  v12 = *(_QWORD *)(v9 + 200);
  if ( *(_WORD *)(v7 + 34) >= *(_WORD *)(v12 + 8)
    || *(_WORD *)(v7 + 32) != *(_WORD *)(*(unsigned int *)(v7 + 48) + *(_QWORD *)(v9 + 208) + 20LL) )
  {
    ExRaiseStatus(-1073741790);
  }
  v13 = *(_WORD *)(v12 + 14);
  if ( (v13 & 2) == 0 || v8 )
    goto LABEL_8;
  *(_WORD *)(v12 + 14) = v13 & 0xFFFD;
  if ( !LfsForceUpgrade || (v40 = *v11, (*v11 & 0x30000) != 0x10000) )
  {
    v9 = v79;
    goto LABEL_59;
  }
  v9 = v79;
  if ( *(_WORD *)(v79 + 422) == 1 && *(_WORD *)(v79 + 424) == 1 )
  {
    *(_DWORD *)(v79 + 422) = 2;
    if ( (v40 & 2) != 0 )
      *(_DWORD *)(v9 + 192) = 16 * *(_DWORD *)(v9 + 40);
    if ( *(_QWORD *)(v9 + 64) != *(_QWORD *)(v9 + 56) )
      goto LABEL_56;
    v41 = v9 + 144;
    v42 = *(_QWORD *)v41;
    v43 = *(_QWORD *)v41 == v41;
    _InterlockedAdd(&LfsHitFirstPageUpgrade, 1u);
    if ( v42 == v41 )
    {
      v9 = v79;
    }
    else
    {
      v44 = *(_QWORD *)(*(_QWORD *)v41 + 16LL) + *(unsigned int *)(*(_QWORD *)v41 + 24LL);
      v9 = v79;
      if ( v44 == *(_QWORD *)(v79 + 32) )
      {
LABEL_55:
        *(_QWORD *)(v9 + 64) = (unsigned int)(34 * *(_DWORD *)(v9 + 40));
LABEL_56:
        v45 = *(_DWORD *)(v9 + 40);
        *(_QWORD *)(v9 + 56) = (unsigned int)(34 * v45);
        if ( *(_QWORD *)(v9 + 160) == 3 * v45 )
          *(_QWORD *)(v9 + 160) = (unsigned int)(18 * v45);
        goto LABEL_59;
      }
      v43 = 0;
    }
    if ( !v43 )
      goto LABEL_56;
    goto LABEL_55;
  }
LABEL_59:
  LfsWriteLfsRestart(v9, 0LL, 0LL);
  LOBYTE(v46) = 1;
  LfsWriteLfsRestart(v9, v46, 0LL);
  if ( !a3 )
    goto LABEL_125;
LABEL_8:
  v14 = *(_QWORD *)(v9 + 208) + *(unsigned int *)(v7 + 48);
  v91 = v14;
  v15 = a5;
  if ( *a5 )
    LfsSetBaseLsnPriv(v9, v14, *a5);
  *(_QWORD *)&v90 = a3;
  DWORD2(v90) = a2;
  LfsWriteLogRecordIntoLogPage(v9, v7, 1, (char **)&v90, 2, 0LL, LfsZeroLsn, LfsZeroLsn, 0, 1u, a5);
  *(_QWORD *)(v14 + 8) = *a5;
  if ( !v8 )
    goto LABEL_11;
  if ( (*(_DWORD *)(v9 + 428) & 0x80000) != 0 || (v94 & 2) == 0 || *(__int16 *)(v9 + 422) < 2 )
  {
    *(_WORD *)(*(_QWORD *)(v9 + 200) + 14LL) |= 2u;
    LfsWriteLfsRestart(v9, 0LL, 0LL);
LABEL_11:
    LOBYTE(v16) = 1;
    LfsWriteLfsRestart(v9, v16, 0LL);
    goto LABEL_125;
  }
  v17 = 0LL;
  v76.QuadPart = 0LL;
  v74 = 0;
  v84 = 0LL;
  v18 = 0;
  v75 = 0;
  v83.QuadPart = 0LL;
  v19 = (_QWORD *)(v9 + 128);
  v20 = *(_QWORD **)(v9 + 128);
  v21 = (__int64)(v20 - 1);
  v84 = (__int64)(v20 - 1);
  if ( v20 == (_QWORD *)(v9 + 128) )
    goto LABEL_16;
  if ( *(_QWORD *)(v21 + 96) > *(_QWORD *)(v9 + 280) )
  {
    *(_WORD *)(*(_QWORD *)(v9 + 200) + 14LL) |= 2u;
    LfsWriteLfsRestart(v9, 1LL, 0LL);
    v20 = (_QWORD *)*v19;
    v21 = *v19 - 8LL;
    v84 = v21;
  }
  if ( v20 == v19
    || (v28 = *(unsigned int *)(v21 + 52),
        v24.QuadPart = v28 + *(_QWORD *)(v21 + 40),
        v24.QuadPart != *(_QWORD *)(v9 + 176))
    || (v29 = *(_DWORD *)(v21 + 64), v29 <= (unsigned int)v28) )
  {
LABEL_16:
    v22 = 0;
    Src = 0LL;
    v73[0] = 0;
    v81 = 0;
    v23 = *(_DWORD *)(v9 + 428) & 0x10;
    v24 = *(LARGE_INTEGER *)(v9 + 64);
    if ( v23 )
    {
      LODWORD(v25) = *(_DWORD *)(v10 + 40);
    }
    else
    {
      v25 = *(unsigned int *)(v10 + 40);
      if ( v24.QuadPart == *(_QWORD *)(v9 + 56) )
        v24 = *(LARGE_INTEGER *)(v9 + 32);
      v24.QuadPart -= v25;
    }
    v76 = v24;
    if ( v23 && *(unsigned int *)(v9 + 188) + *(_QWORD *)(v9 + 176) == v24.QuadPart + (unsigned int)v25 )
    {
      v17 = (LARGE_INTEGER *)(*(unsigned int *)(v9 + 188) + *(_QWORD *)(v9 + 528));
      LOBYTE(v72) = 0;
      LfsPinOrMapData(v9, v24, v25, 1, v72, 1, v73, &Src, &Bcb, &v81);
      memmove(Src, v17, *(unsigned int *)(v10 + 40));
      if ( *(__int16 *)(v9 + 422) < 2 )
        *((_QWORD *)Src + 1) = 0LL;
      else
        *((_DWORD *)Src + 15) = 0;
      *((_WORD *)Src + 11) = 1;
      *((_WORD *)Src + 10) = 1;
      ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))LfsFlushLogPages)(
        v9,
        v53,
        (LARGE_INTEGER)v24.QuadPart,
        *(unsigned int *)(v9 + 40),
        &Bcb);
      if ( qword_140098D78 )
      {
        v74 = qword_140098D78(*(_QWORD *)(v9 + 24));
        if ( v74 < 0 )
          ++*(_DWORD *)(v9 + 364);
      }
      v74 = 0;
    }
    else
    {
      LOBYTE(v72) = 0;
      v22 = LfsPinOrMapData(v9, v24, v25, 1, v72, 1, v73, &Src, &Bcb, &v81);
      v74 = v22;
      if ( v22 >= 0 )
      {
        v54 = *(unsigned int *)(v10 + 40);
        v17 = (LARGE_INTEGER *)(v54 + *(_QWORD *)(v9 + 528));
        memmove(v17, Src, v54);
        if ( *(__int16 *)(v9 + 422) < 2 )
          v17[1] = v24;
        else
          v17[7].HighPart = v24.LowPart;
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
    }
  }
  else
  {
    v85 = 0LL;
    v86 = 0LL;
    v30 = -*(_DWORD *)(v9 + 40) & (v29 - 1 + *(_DWORD *)(v9 + 40) - v28);
    v31 = v30 / *(_DWORD *)(v9 + 40);
    v80 = v31;
    v17 = (LARGE_INTEGER *)(*(_QWORD *)(v9 + 528) + v30);
    v32 = (char *)(v28 + *(_QWORD *)(v21 + 72));
    v86 = v32;
    v76 = v24;
    while ( 1 )
    {
      v33 = (unsigned __int16)v31 - 1;
      v34 = v31 - 1;
      v35 = 1;
      if ( v33 >= 1 )
        v35 = v34;
      v36 = v35;
      v37 = *(_DWORD *)(v9 + 40) * v35;
      v76.LowPart = v37;
      v38 = v32;
      v85 = v32;
      for ( i = 1; i <= v35; ++i )
      {
        *((_WORD *)v38 + 11) = i;
        *((_WORD *)v38 + 10) = v35;
        v38 += *(unsigned int *)(v9 + 40);
        v85 = v38;
      }
      v47 = v37 + *(_DWORD *)(v21 + 52);
      *(_DWORD *)(v21 + 52) = v47;
      v48 = *(_DWORD *)(v21 + 64);
      if ( v47 >= v48 )
      {
        v49 = *(_DWORD *)(v9 + 40);
        if ( v49 - (v48 & (v49 - 1)) >= *(unsigned __int16 *)(v9 + 96) )
          *(_DWORD *)(v21 + 52) = v47 - v49;
      }
      v50 = v37;
      MmSetAddressRangeModified(v32, v37);
      LfsFlushLfcbPriv(v9, v24, v76.LowPart, LfsZeroLsn, 1, 1, 1, 0LL, &v75, &v83);
      if ( v36 >= (unsigned __int16)v80 )
        break;
      v24.QuadPart += v50;
      v76 = v24;
      v32 += v50;
      v86 = v32;
      LOWORD(v31) = 1;
      v80 = 1;
    }
    if ( (*(_DWORD *)(v21 + 108) & 2) == 0 && *(_DWORD *)(v21 + 52) == *(_DWORD *)(v21 + 48) )
    {
      v51 = *(_QWORD *)(v21 + 8);
      v52 = *(_QWORD **)(v21 + 16);
      if ( *(_QWORD *)(v51 + 8) != v21 + 8 || *v52 != v21 + 8 )
        __fastfail(3u);
      *v52 = v51;
      *(_QWORD *)(v51 + 8) = v52;
      LfsDeallocateLbcb(v9, v21);
    }
    if ( qword_140098D78 )
    {
      v74 = qword_140098D78(*(_QWORD *)(v9 + 24));
      if ( v74 < 0 )
        ++*(_DWORD *)(v9 + 364);
    }
    v22 = 0;
    v74 = 0;
    v18 = v75;
    v15 = a5;
  }
  *(_QWORD *)(v9 + 176) = 0LL;
  *(_QWORD *)(v9 + 184) = 0LL;
  if ( v22 >= 0 )
  {
    if ( *(__int16 *)(v9 + 422) < 2 )
      v17[1].QuadPart = 0LL;
    else
      v17[7].HighPart = 0;
    v17[2].HighPart = 65537;
    v17[1] = v24;
    v55 = *(unsigned int *)(v9 + 40);
    v56 = (LARGE_INTEGER *)(v55 + *(_QWORD *)(v9 + 528));
    v57 = v17;
    if ( v17 == v56 )
    {
      v58 = (char *)v56 + v55;
    }
    else
    {
      memmove((void *)(v55 + *(_QWORD *)(v9 + 528)), v17, v55);
      v55 = *(unsigned int *)(v9 + 40);
      v58 = (char *)v56 + v55;
      if ( v17 == (LARGE_INTEGER *)((char *)v56 + v55) )
        goto LABEL_101;
      v57 = v17;
    }
    memmove(v58, v57, v55);
LABEL_101:
    IoBuildPartialMdl(*(PMDL *)(v9 + 512), *(PMDL *)(v9 + 520), v56, 2 * *(_DWORD *)(v9 + 40));
    v59.QuadPart = (unsigned int)(2 * *(_DWORD *)(v9 + 40));
    v76 = v59;
    if ( (*(_DWORD *)(v9 + 428) & 0x4000000) != 0 )
    {
      v74 = 0;
    }
    else
    {
      v74 = LfsFlushHeadOfTheLog(v9, v59, &v75, &v83);
      v18 = v75;
    }
  }
  if ( v18 < 0 )
  {
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v9 + 456) + 120LL));
    *(LARGE_INTEGER *)(*(_QWORD *)(v9 + 200) + 48LL) = v83;
    *(_DWORD *)(*(_QWORD *)(v9 + 200) + 44LL) = v18;
    *(_QWORD *)(*(_QWORD *)(v9 + 200) + 56LL) = *(_QWORD *)(v9 + 280);
    LfsIncrementFailedFlushCount(v9, v18);
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v9 + 456) + 120LL));
    (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(v9 + 592))(*(_QWORD *)(v9 + 584), 1LL, (unsigned int)v18);
  }
  *(_DWORD *)(v9 + 422) = 65537;
  *(_DWORD *)(v9 + 192) = *(_DWORD *)(v9 + 40);
  if ( *(_QWORD *)(v9 + 64) != *(_QWORD *)(v9 + 56) )
    goto LABEL_24;
  v60 = v9 + 144;
  v61 = *(_QWORD *)v60;
  v62 = *(_QWORD *)v60 == v60;
  _InterlockedAdd(&LfsHitFirstPageDowngrade, 1u);
  if ( v61 == v60 )
  {
    v9 = v79;
  }
  else
  {
    v63 = *(_QWORD *)(*(_QWORD *)v60 + 16LL) + *(unsigned int *)(*(_QWORD *)v60 + 24LL);
    v9 = v79;
    if ( v63 == *(_QWORD *)(v79 + 32) )
    {
LABEL_109:
      *(_QWORD *)(v9 + 64) = (unsigned int)(4 * *(_DWORD *)(v9 + 40));
      goto LABEL_24;
    }
    v62 = 0;
  }
  if ( v62 )
    goto LABEL_109;
LABEL_24:
  v26 = *(unsigned int *)(v9 + 40);
  *(_QWORD *)(v9 + 56) = (unsigned int)(4 * v26);
  if ( *(_QWORD *)(v9 + 160) == 18 * (_DWORD)v26 )
    *(_QWORD *)(v9 + 160) = (unsigned int)(3 * v26);
  *(_WORD *)(*(_QWORD *)(v9 + 200) + 14LL) |= 2u;
  LOBYTE(v26) = 1;
  LfsWriteLfsRestart(v9, v26, 0LL);
  LOBYTE(v27) = 1;
  LfsWriteLfsRestart(v9, v27, 0LL);
  if ( (v94 & 4) != 0 )
    *v87 = *(_DWORD *)(v9 + 428) | 0x20000;
  if ( (v94 & 8) != 0 )
  {
    v64 = *(_DWORD *)(v9 + 40);
    v82 = v64;
    if ( qword_140098D78 )
    {
      v74 = qword_140098D78(*(_QWORD *)(v9 + 24));
      if ( v74 < 0 )
        ++*(_DWORD *)(v9 + 364);
    }
    v74 = 0;
    v65 = *v15 << *(_DWORD *)(v9 + 120) >> ((unsigned __int8)*(_DWORD *)(v9 + 120) - 3);
    v66 = *(unsigned int *)(v9 + 40);
    v67 = ((unsigned int)v65 & ((_DWORD)v66 - 1)) + a2 + 48LL;
    if ( v67 > v66 )
    {
      v64 += v66;
      v82 = v64;
    }
    v68 = -(int)v66 & v65;
    if ( v67 > v66 && v68 == *(_QWORD *)(v9 + 32) - v66 )
    {
      v69 = *(_QWORD *)(v9 + 56);
      v70 = v69 + v66;
      v71 = *(_QWORD *)(v9 + 32) - v64 - v69;
    }
    else
    {
      LfsClearLogFile(v9, *(_QWORD *)(v9 + 56), v68 - *(_QWORD *)(v9 + 56));
      v70 = v64 + v68;
      v71 = *(_QWORD *)(v9 + 32) - v70;
    }
    LfsClearLogFile(v88, v70, v71);
    if ( qword_140098D78 )
    {
      v74 = qword_140098D78(*(_QWORD *)(v9 + 24));
      if ( v74 < 0 )
        ++*(_DWORD *)(v9 + 364);
    }
    v74 = 0;
  }
  v7 = a1;
LABEL_125:
  if ( Bcb )
    CcUnpinData(Bcb);
  LfsReleaseLch(v7);
}
