/*
 * XREFs of LfsWriteRestartArea
 * Callers:
 *     LfsWrite
 *     NtfsCheckpointVolume
 * Callees:
 *     _guard_dispatch_icall
 *     LfsClearLogFile
 *     LfsDeallocateLbcb
 *     LfsFlushHeadOfTheLog
 *     LfsFlushLfcbPriv
 *     LfsFlushLogPages
 *     LfsIncrementFailedFlushCount
 *     LfsPinOrMapData
 *     LfsReleaseLch
 *     LfsSetBaseLsnPriv
 *     LfsWriteLfsRestart
 *     LfsWriteLogRecordIntoLogPage
 *     memmove
 */

void __fastcall LfsWriteRestartArea(__int64 a1, unsigned int a2, __int64 a3, char a4, __int64 *a5)
{
  __int64 v7; // r14
  int v8; // esi
  __int64 v9; // rbx
  __int64 v10; // r13
  int *v11; // r8
  __int64 v12; // rdx
  __int16 v13; // ax
  _QWORD *v14; // rdi
  __int64 *v15; // r12
  LARGE_INTEGER *v16; // r14
  NTSTATUS v17; // r15d
  _QWORD *v18; // rdi
  _QWORD *v19; // rcx
  __int64 v20; // rsi
  int v21; // esi
  int v22; // eax
  LARGE_INTEGER v23; // rdi
  __int64 v24; // r8
  int v25; // edx
  __int64 v26; // r9
  unsigned int v27; // edx
  unsigned int v28; // r8d
  int v29; // eax
  char *v30; // r15
  int v31; // edx
  unsigned __int16 v32; // cx
  unsigned __int16 v33; // ax
  unsigned __int16 v34; // r13
  unsigned int v35; // r9d
  char *v36; // rcx
  unsigned __int16 i; // dx
  int v38; // ecx
  __int64 v39; // rbx
  __int64 v40; // rax
  bool v41; // cl
  __int64 v42; // rcx
  int v43; // edx
  unsigned int v44; // edx
  unsigned int v45; // ecx
  int v46; // r8d
  __int64 v47; // r12
  __int64 v48; // rdx
  _QWORD *v49; // rcx
  __int64 v50; // rdx
  size_t v51; // r8
  size_t v52; // r8
  LARGE_INTEGER *v53; // rdi
  LARGE_INTEGER *v54; // rdx
  char *v55; // rcx
  LARGE_INTEGER v56; // rdx
  __int64 v57; // rbx
  __int64 v58; // rax
  bool v59; // cl
  __int64 v60; // rcx
  unsigned int v61; // esi
  unsigned __int64 v62; // rdi
  unsigned __int64 v63; // rdx
  unsigned __int64 v64; // r8
  unsigned __int64 v65; // rdi
  __int64 v66; // rcx
  LONGLONG v67; // rdi
  __int64 v68; // r8
  __int64 v69; // [rsp+20h] [rbp-108h]
  _BYTE v70[4]; // [rsp+60h] [rbp-C8h] BYREF
  int v71; // [rsp+64h] [rbp-C4h]
  NTSTATUS v72; // [rsp+68h] [rbp-C0h] BYREF
  LARGE_INTEGER v73; // [rsp+70h] [rbp-B8h]
  void *Src; // [rsp+78h] [rbp-B0h] BYREF
  PVOID Bcb; // [rsp+80h] [rbp-A8h] BYREF
  __int64 v76; // [rsp+88h] [rbp-A0h]
  int v77; // [rsp+90h] [rbp-98h]
  int v78; // [rsp+94h] [rbp-94h] BYREF
  unsigned int v79; // [rsp+98h] [rbp-90h]
  LARGE_INTEGER v80; // [rsp+A0h] [rbp-88h] BYREF
  __int64 v81; // [rsp+A8h] [rbp-80h]
  char *v82; // [rsp+B0h] [rbp-78h]
  char *v83; // [rsp+B8h] [rbp-70h]
  int *v84; // [rsp+C0h] [rbp-68h]
  __int64 v85; // [rsp+C8h] [rbp-60h]
  __int64 v86; // [rsp+D0h] [rbp-58h]
  __int128 v87; // [rsp+D8h] [rbp-50h] BYREF
  _QWORD *v88; // [rsp+E8h] [rbp-40h]
  char v91; // [rsp+148h] [rbp+20h]

  v91 = a4;
  v7 = a1;
  v87 = 0LL;
  Bcb = 0LL;
  v8 = a4 & 1;
  v86 = a1;
  if ( !a1 || *(_WORD *)a1 != 2049 )
  {
    ExRaiseStatus(STATUS_ACCESS_DENIED);
  }
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 56), 1u);
  v9 = *(_QWORD *)(v7 + 24);
  v76 = v9;
  v10 = v9;
  v85 = v9;
  v11 = (int *)(v9 + 428);
  v84 = (int *)(v9 + 428);
  if ( (*(_DWORD *)(v9 + 428) & 0x4000000) != 0 && (a4 & 6) != 0 )
  {
    v91 &= 0xF9u;
  }
  if ( !v9 )
  {
    ExRaiseStatus(STATUS_ACCESS_DENIED);
  }
  v12 = *(_QWORD *)(v9 + 200);
  if ( *(_WORD *)(v7 + 34) >= *(_WORD *)(v12 + 8)
    || *(_WORD *)(v7 + 32) != *(_WORD *)(*(unsigned int *)(v7 + 48) + *(_QWORD *)(v9 + 208) + 20LL) )
  {
    ExRaiseStatus(STATUS_ACCESS_DENIED);
  }
  v13 = *(_WORD *)(v12 + 14);
  if ( (v13 & 2) == 0 || v8 )
  {
    goto LABEL_8;
  }
  *(_WORD *)(v12 + 14) = v13 & 0xFFFD;
  if ( !LfsForceUpgrade || (v38 = *v11, (*v11 & 0x30000) != 0x10000) )
  {
    v9 = v76;
    goto LABEL_59;
  }
  v9 = v76;
  if ( *(_WORD *)(v76 + 422) == 1 && *(_WORD *)(v76 + 424) == 1 )
  {
    *(_DWORD *)(v76 + 422) = 2;
    if ( (v38 & 2) != 0 )
    {
      *(_DWORD *)(v9 + 192) = 16 * *(_DWORD *)(v9 + 40);
    }
    if ( *(_QWORD *)(v9 + 64) != *(_QWORD *)(v9 + 56) )
    {
      goto LABEL_56;
    }
    v39 = v9 + 144;
    v40 = *(_QWORD *)v39;
    v41 = *(_QWORD *)v39 == v39;
    _InterlockedAdd(&LfsHitFirstPageUpgrade, 1u);
    if ( v40 == v39 )
    {
      v9 = v76;
    }
    else
    {
      v42 = *(_QWORD *)(*(_QWORD *)v39 + 16LL) + *(unsigned int *)(*(_QWORD *)v39 + 24LL);
      v9 = v76;
      if ( v42 == *(_QWORD *)(v76 + 32) )
      {
LABEL_55:
        *(_QWORD *)(v9 + 64) = (unsigned int)(34 * *(_DWORD *)(v9 + 40));
LABEL_56:
        v43 = *(_DWORD *)(v9 + 40);
        *(_QWORD *)(v9 + 56) = (unsigned int)(34 * v43);
        if ( *(_QWORD *)(v9 + 160) == 3 * v43 )
        {
          *(_QWORD *)(v9 + 160) = (unsigned int)(18 * v43);
        }
        goto LABEL_59;
      }
      v41 = 0;
    }
    if ( !v41 )
    {
      goto LABEL_56;
    }
    goto LABEL_55;
  }
LABEL_59:
  LfsWriteLfsRestart(v9, 0, 0);
  LfsWriteLfsRestart(v9, 1, 0);
  if ( !a3 )
  {
    goto LABEL_125;
  }
LABEL_8:
  v14 = (_QWORD *)(*(_QWORD *)(v9 + 208) + *(unsigned int *)(v7 + 48));
  v88 = v14;
  v15 = a5;
  if ( *a5 )
  {
    LfsSetBaseLsnPriv((_QWORD *)v9, v14, *a5);
  }
  *(_QWORD *)&v87 = a3;
  DWORD2(v87) = a2;
  LfsWriteLogRecordIntoLogPage(v9, v7, 1, (char **)&v87, 2, 0LL, LfsZeroLsn, LfsZeroLsn, 0, 1u, (unsigned __int64 *)a5);
  v14[1] = *a5;
  if ( !v8 )
  {
    goto LABEL_11;
  }
  if ( (*(_DWORD *)(v9 + 428) & 0x80000) != 0 || (v91 & 2) == 0 || *(__int16 *)(v9 + 422) < 2 )
  {
    *(_WORD *)(*(_QWORD *)(v9 + 200) + 14LL) |= 2u;
    LfsWriteLfsRestart(v9, 0, 0);
LABEL_11:
    LfsWriteLfsRestart(v9, 1, 0);
    goto LABEL_125;
  }
  v16 = 0LL;
  v73.QuadPart = 0LL;
  v71 = 0;
  v81 = 0LL;
  v17 = 0;
  v72 = 0;
  v80.QuadPart = 0LL;
  v18 = (_QWORD *)(v9 + 128);
  v19 = *(_QWORD **)(v9 + 128);
  v20 = (__int64)(v19 - 1);
  v81 = (__int64)(v19 - 1);
  if ( v19 == (_QWORD *)(v9 + 128) )
  {
    goto LABEL_16;
  }
  if ( *(_QWORD *)(v20 + 96) > *(_QWORD *)(v9 + 280) )
  {
    *(_WORD *)(*(_QWORD *)(v9 + 200) + 14LL) |= 2u;
    LfsWriteLfsRestart(v9, 1, 0);
    v19 = (_QWORD *)*v18;
    v20 = *v18 - 8LL;
    v81 = v20;
  }
  if ( v19 == v18
    || (v26 = *(unsigned int *)(v20 + 52),
        v23.QuadPart = v26 + *(_QWORD *)(v20 + 40),
        v23.QuadPart != *(_QWORD *)(v9 + 176))
    || (v27 = *(_DWORD *)(v20 + 64), v27 <= (unsigned int)v26) )
  {
LABEL_16:
    v21 = 0;
    Src = 0LL;
    v70[0] = 0;
    v78 = 0;
    v22 = *(_DWORD *)(v9 + 428) & 0x10;
    v23 = *(LARGE_INTEGER *)(v9 + 64);
    if ( v22 )
    {
      LODWORD(v24) = *(_DWORD *)(v10 + 40);
    }
    else
    {
      v24 = *(unsigned int *)(v10 + 40);
      if ( v23.QuadPart == *(_QWORD *)(v9 + 56) )
      {
        v23 = *(LARGE_INTEGER *)(v9 + 32);
      }
      v23.QuadPart -= v24;
    }
    v73 = v23;
    if ( v22 && *(unsigned int *)(v9 + 188) + *(_QWORD *)(v9 + 176) == v23.QuadPart + (unsigned int)v24 )
    {
      v16 = (LARGE_INTEGER *)(*(unsigned int *)(v9 + 188) + *(_QWORD *)(v9 + 528));
      LOBYTE(v69) = 0;
      LfsPinOrMapData(v9, v23, v24, 1, v69, 1, v70, &Src, &Bcb, &v78);
      memmove(Src, v16, *(unsigned int *)(v10 + 40));
      if ( *(__int16 *)(v9 + 422) < 2 )
      {
        *((_QWORD *)Src + 1) = 0LL;
      }
      else
      {
        *((_DWORD *)Src + 15) = 0;
      }
      *((_WORD *)Src + 11) = 1;
      *((_WORD *)Src + 10) = 1;
      LfsFlushLogPages(v9, v50, v23, *(_DWORD *)(v9 + 40), &Bcb);
      if ( qword_140098DB8 )
      {
        v71 = qword_140098DB8(*(_QWORD *)(v9 + 24));
        if ( v71 < 0 )
        {
          ++*(_DWORD *)(v9 + 364);
        }
      }
      v71 = 0;
    }
    else
    {
      LOBYTE(v69) = 0;
      v21 = LfsPinOrMapData(v9, v23, v24, 1, v69, 1, v70, &Src, &Bcb, &v78);
      v71 = v21;
      if ( v21 >= 0 )
      {
        v51 = *(unsigned int *)(v10 + 40);
        v16 = (LARGE_INTEGER *)(v51 + *(_QWORD *)(v9 + 528));
        memmove(v16, Src, v51);
        if ( *(__int16 *)(v9 + 422) < 2 )
        {
          v16[1] = v23;
        }
        else
        {
          v16[7].HighPart = v23.LowPart;
        }
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
    }
  }
  else
  {
    v82 = 0LL;
    v83 = 0LL;
    v28 = -*(_DWORD *)(v9 + 40) & (v27 - 1 + *(_DWORD *)(v9 + 40) - v26);
    v29 = v28 / *(_DWORD *)(v9 + 40);
    v77 = v29;
    v16 = (LARGE_INTEGER *)(*(_QWORD *)(v9 + 528) + v28);
    v30 = (char *)(v26 + *(_QWORD *)(v20 + 72));
    v83 = v30;
    v73 = v23;
    while ( 1 )
    {
      v31 = (unsigned __int16)v29 - 1;
      v32 = v29 - 1;
      v33 = 1;
      if ( v31 >= 1 )
      {
        v33 = v32;
      }
      v34 = v33;
      v35 = *(_DWORD *)(v9 + 40) * v33;
      v73.LowPart = v35;
      v36 = v30;
      v82 = v30;
      for ( i = 1; i <= v33; ++i )
      {
        *((_WORD *)v36 + 11) = i;
        *((_WORD *)v36 + 10) = v33;
        v36 += *(unsigned int *)(v9 + 40);
        v82 = v36;
      }
      v44 = v35 + *(_DWORD *)(v20 + 52);
      *(_DWORD *)(v20 + 52) = v44;
      v45 = *(_DWORD *)(v20 + 64);
      if ( v44 >= v45 )
      {
        v46 = *(_DWORD *)(v9 + 40);
        if ( v46 - (v45 & (v46 - 1)) >= *(unsigned __int16 *)(v9 + 96) )
        {
          *(_DWORD *)(v20 + 52) = v44 - v46;
        }
      }
      v47 = v35;
      MmSetAddressRangeModified(v30, v35);
      LfsFlushLfcbPriv(v9, v23, v73.LowPart, LfsZeroLsn, 1, 1, 1, 0LL, &v72, &v80);
      if ( v34 >= (unsigned __int16)v77 )
      {
        break;
      }
      v23.QuadPart += v47;
      v73 = v23;
      v30 += v47;
      v83 = v30;
      LOWORD(v29) = 1;
      v77 = 1;
    }
    if ( (*(_DWORD *)(v20 + 108) & 2) == 0 && *(_DWORD *)(v20 + 52) == *(_DWORD *)(v20 + 48) )
    {
      v48 = *(_QWORD *)(v20 + 8);
      v49 = *(_QWORD **)(v20 + 16);
      if ( *(_QWORD *)(v48 + 8) != v20 + 8 || *v49 != v20 + 8 )
      {
        __fastfail(3u);
      }
      *v49 = v48;
      *(_QWORD *)(v48 + 8) = v49;
      LfsDeallocateLbcb(v9, (_QWORD *)v20);
    }
    if ( qword_140098DB8 )
    {
      v71 = qword_140098DB8(*(_QWORD *)(v9 + 24));
      if ( v71 < 0 )
      {
        ++*(_DWORD *)(v9 + 364);
      }
    }
    v21 = 0;
    v71 = 0;
    v17 = v72;
    v15 = a5;
  }
  *(_QWORD *)(v9 + 176) = 0LL;
  *(_QWORD *)(v9 + 184) = 0LL;
  if ( v21 >= 0 )
  {
    if ( *(__int16 *)(v9 + 422) < 2 )
    {
      v16[1].QuadPart = 0LL;
    }
    else
    {
      v16[7].HighPart = 0;
    }
    v16[2].HighPart = 65537;
    v16[1] = v23;
    v52 = *(unsigned int *)(v9 + 40);
    v53 = (LARGE_INTEGER *)(v52 + *(_QWORD *)(v9 + 528));
    v54 = v16;
    if ( v16 == v53 )
    {
      v55 = (char *)v53 + v52;
    }
    else
    {
      memmove((void *)(v52 + *(_QWORD *)(v9 + 528)), v16, v52);
      v52 = *(unsigned int *)(v9 + 40);
      v55 = (char *)v53 + v52;
      if ( v16 == (LARGE_INTEGER *)((char *)v53 + v52) )
      {
        goto LABEL_101;
      }
      v54 = v16;
    }
    memmove(v55, v54, v52);
LABEL_101:
    IoBuildPartialMdl(*(PMDL *)(v9 + 512), *(PMDL *)(v9 + 520), v53, 2 * *(_DWORD *)(v9 + 40));
    v56.QuadPart = (unsigned int)(2 * *(_DWORD *)(v9 + 40));
    v73 = v56;
    if ( (*(_DWORD *)(v9 + 428) & 0x4000000) != 0 )
    {
      v71 = 0;
    }
    else
    {
      v71 = LfsFlushHeadOfTheLog(v9, v56, &v72, &v80);
      v17 = v72;
    }
  }
  if ( v17 < 0 )
  {
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v9 + 456) + 120LL));
    *(LARGE_INTEGER *)(*(_QWORD *)(v9 + 200) + 48LL) = v80;
    *(_DWORD *)(*(_QWORD *)(v9 + 200) + 44LL) = v17;
    *(_QWORD *)(*(_QWORD *)(v9 + 200) + 56LL) = *(_QWORD *)(v9 + 280);
    LfsIncrementFailedFlushCount(v9, v17);
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v9 + 456) + 120LL));
    (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(v9 + 592))(*(_QWORD *)(v9 + 584), 1LL, (unsigned int)v17);
  }
  *(_DWORD *)(v9 + 422) = 65537;
  *(_DWORD *)(v9 + 192) = *(_DWORD *)(v9 + 40);
  if ( *(_QWORD *)(v9 + 64) != *(_QWORD *)(v9 + 56) )
  {
    goto LABEL_24;
  }
  v57 = v9 + 144;
  v58 = *(_QWORD *)v57;
  v59 = *(_QWORD *)v57 == v57;
  _InterlockedAdd(&LfsHitFirstPageDowngrade, 1u);
  if ( v58 == v57 )
  {
    v9 = v76;
  }
  else
  {
    v60 = *(_QWORD *)(*(_QWORD *)v57 + 16LL) + *(unsigned int *)(*(_QWORD *)v57 + 24LL);
    v9 = v76;
    if ( v60 == *(_QWORD *)(v76 + 32) )
    {
LABEL_109:
      *(_QWORD *)(v9 + 64) = (unsigned int)(4 * *(_DWORD *)(v9 + 40));
      goto LABEL_24;
    }
    v59 = 0;
  }
  if ( v59 )
  {
    goto LABEL_109;
  }
LABEL_24:
  v25 = *(_DWORD *)(v9 + 40);
  *(_QWORD *)(v9 + 56) = (unsigned int)(4 * v25);
  if ( *(_QWORD *)(v9 + 160) == 18 * v25 )
  {
    *(_QWORD *)(v9 + 160) = (unsigned int)(3 * v25);
  }
  *(_WORD *)(*(_QWORD *)(v9 + 200) + 14LL) |= 2u;
  LfsWriteLfsRestart(v9, 1, 0);
  LfsWriteLfsRestart(v9, 1, 0);
  if ( (v91 & 4) != 0 )
  {
    *v84 = *(_DWORD *)(v9 + 428) | 0x20000;
  }
  if ( (v91 & 8) != 0 )
  {
    v61 = *(_DWORD *)(v9 + 40);
    v79 = v61;
    if ( qword_140098DB8 )
    {
      v71 = qword_140098DB8(*(_QWORD *)(v9 + 24));
      if ( v71 < 0 )
      {
        ++*(_DWORD *)(v9 + 364);
      }
    }
    v71 = 0;
    v62 = (unsigned __int64)(*v15 << *(_DWORD *)(v9 + 120)) >> ((unsigned __int8)*(_DWORD *)(v9 + 120) - 3);
    v63 = *(unsigned int *)(v9 + 40);
    v64 = ((unsigned int)v62 & ((_DWORD)v63 - 1)) + a2 + 48LL;
    if ( v64 > v63 )
    {
      v61 += v63;
      v79 = v61;
    }
    v65 = -(int)v63 & v62;
    if ( v64 > v63 && v65 == *(_QWORD *)(v9 + 32) - v63 )
    {
      v66 = *(_QWORD *)(v9 + 56);
      v67 = v66 + v63;
      v68 = *(_QWORD *)(v9 + 32) - v61 - v66;
    }
    else
    {
      LfsClearLogFile(v9, *(_QWORD *)(v9 + 56), v65 - *(_QWORD *)(v9 + 56));
      v67 = v61 + v65;
      v68 = *(_QWORD *)(v9 + 32) - v67;
    }
    LfsClearLogFile(v85, v67, v68);
    if ( qword_140098DB8 )
    {
      v71 = qword_140098DB8(*(_QWORD *)(v9 + 24));
      if ( v71 < 0 )
      {
        ++*(_DWORD *)(v9 + 364);
      }
    }
    v71 = 0;
  }
  v7 = a1;
LABEL_125:
  if ( Bcb )
  {
    CcUnpinData(Bcb);
  }
  LfsReleaseLch(v7);
}
