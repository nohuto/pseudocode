/*
 * XREFs of NtfsZeroDaxRange @ 0x1400C5DA4
 * Callers:
 *     NtfsZeroData @ 0x14024CD7C (NtfsZeroData.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsPurgeFileRecordCache @ 0x140014260 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireExclusiveFcb @ 0x140017560 (NtfsAcquireExclusiveFcb.c)
 *     NtfsSnapshotScb @ 0x140017880 (NtfsSnapshotScb.c)
 *     McTemplateU0di_EtwWriteTransfer @ 0x14004533C (McTemplateU0di_EtwWriteTransfer.c)
 *     McTemplateU0piiipdi_EtwWriteTransfer @ 0x140045510 (McTemplateU0piiipdi_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 *     NtfsWriteZerosToPages @ 0x1400C5954 (NtfsWriteZerosToPages.c)
 *     NtfsZeroDaxRangeInternal @ 0x1400C6398 (NtfsZeroDaxRangeInternal.c)
 *     NtfsZeroDaxRangeMultiThread @ 0x1400C6B08 (NtfsZeroDaxRangeMultiThread.c)
 *     NtfsCheckpointCurrentTransaction @ 0x140154390 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsWriteFileSizes @ 0x14015C640 (NtfsWriteFileSizes.c)
 *     NtfsSetBothCacheSizes @ 0x140198998 (NtfsSetBothCacheSizes.c)
 *     NtfsUpdateScbFromFileObject @ 0x1401A4030 (NtfsUpdateScbFromFileObject.c)
 */

void __fastcall NtfsZeroDaxRange(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char *a4,
        char *P,
        __int64 a6,
        int *a7,
        __int64 *a8)
{
  char *v8; // rsi
  int v11; // eax
  __int64 v12; // r15
  unsigned int v13; // r12d
  char *v14; // rdi
  __int64 v15; // rcx
  int CurrentNodeNumber; // edx
  int v17; // ecx
  unsigned int *v18; // rcx
  int *v19; // r15
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // r15
  char *v23; // r12
  char *v24; // rdi
  int v25; // ecx
  char *v26; // r9
  bool v27; // zf
  int v28; // eax
  char *v29; // rcx
  int v30; // r9d
  char *v31; // r10
  bool v32; // zf
  signed __int64 v33; // r11
  signed __int64 v34; // r8
  int v35; // r9d
  __int64 v36; // rdi
  __int64 v37; // rax
  __int64 v38; // rcx
  __int64 v39; // rcx
  char v40; // [rsp+50h] [rbp-B8h]
  char v41; // [rsp+52h] [rbp-B6h]
  char *v42; // [rsp+58h] [rbp-B0h]
  int v43; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v44; // [rsp+68h] [rbp-A0h]
  __int64 v45; // [rsp+70h] [rbp-98h]
  __int64 v46; // [rsp+78h] [rbp-90h] BYREF
  __int64 v47; // [rsp+80h] [rbp-88h]
  char *v48; // [rsp+88h] [rbp-80h]
  char *v49; // [rsp+90h] [rbp-78h]
  __int64 v50; // [rsp+98h] [rbp-70h]
  __int64 v51; // [rsp+A0h] [rbp-68h]
  __int64 v52; // [rsp+A8h] [rbp-60h]
  __int128 v53; // [rsp+B0h] [rbp-58h] BYREF
  __int64 v54; // [rsp+C0h] [rbp-48h]

  v8 = a4;
  v51 = a3;
  v45 = a6;
  v44 = (__int64)a7;
  v47 = (__int64)a8;
  v52 = a1;
  v50 = a2;
  v48 = a4;
  v43 = 0;
  v46 = 0LL;
  v41 = 0;
  v11 = 0;
  v53 = 0LL;
  v54 = 0LL;
  v12 = (unsigned int)dword_140099F60;
  v13 = dword_140099F64;
  v14 = (char *)(P - a4);
  v49 = (char *)(P - a4);
  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x1000) != 0 )
  {
    if ( a8 )
      v15 = *a8;
    else
      v15 = 0LL;
    if ( a7 )
      v11 = *a7;
    McTemplateU0piiipdi_EtwWriteTransfer(v15, (__int64)a7, a2, a4, P, P - a4, a6, v11, v15);
  }
  if ( (__int64)v14 > 0 )
  {
    if ( (__int64)v14 < v12 || (v40 = 1, v13 < 2) )
      v40 = 0;
    CurrentNodeNumber = KeGetCurrentNodeNumber();
    v17 = *(_DWORD *)(*(_QWORD *)(a2 + 192) + 11776LL);
    if ( v17 != -1 )
    {
      if ( !v40 && CurrentNodeNumber == v17 )
      {
        v40 = 0;
        goto LABEL_18;
      }
      v40 = 1;
    }
    if ( v40 )
    {
      v19 = (int *)v44;
      NtfsZeroDaxRangeMultiThread(v13, a1, a2, (int)v8, P, v45, v44, v47);
      goto LABEL_32;
    }
LABEL_18:
    v18 = (unsigned int *)v45;
    if ( v45 )
    {
      v19 = (int *)v44;
      v43 = *(_DWORD *)v44;
      v20 = *(_QWORD *)v47;
      v46 = v20;
      if ( (__int64)v8 < v20 )
      {
        v21 = v20 - (_QWORD)v8;
        v22 = (__int64)v14;
        if ( v21 <= (__int64)v14 )
          v22 = v21;
        v23 = &v8[v22];
        NtfsZeroDaxRangeInternal(a1);
        v18 = (unsigned int *)v45;
        if ( (__int64)v14 <= v22 )
        {
          v8 = P;
          v48 = P;
          v14 = 0LL;
        }
        else
        {
          v8 += v22;
          v48 = v23;
          v14 -= v22;
        }
        v19 = (int *)v44;
        v49 = v14;
      }
      if ( (__int64)v14 > 0 )
        NtfsWriteZerosToPages(a1, a2, (__int64)v8, (__int64)v14, v18, &v43, &v46);
    }
    else
    {
      NtfsZeroDaxRangeInternal(a1);
      v19 = (int *)v44;
    }
LABEL_32:
    v24 = P;
    v42 = P;
    NtfsPurgeFileRecordCache(a1);
    NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a2 + 184), a2, 8);
    NtfsSnapshotScb(a1, a2);
    FsRtlAcquireHeaderMutex(a2 + 120, a2 + 160);
    if ( (__int64)P <= *(_QWORD *)(a2 + 32) )
      goto LABEL_35;
    if ( (*(_DWORD *)(a1 + 16) & 0x20000000) != 0 )
    {
      v24 = *(char **)(a2 + 32);
      v42 = v24;
      goto LABEL_35;
    }
    v28 = *(_DWORD *)(a2 + 200);
    if ( (v28 & 0x20000) == 0 )
      goto LABEL_67;
    v29 = *(char **)(a2 + 464);
    if ( (__int64)P < (__int64)v29 )
      v29 = P;
    if ( (__int64)v29 <= *(_QWORD *)(a2 + 40) )
    {
LABEL_67:
      *(_QWORD *)(a2 + 32) = P;
      v41 = 1;
LABEL_35:
      if ( (__int64)v24 <= *(_QWORD *)(a2 + 40) )
        goto LABEL_81;
      if ( (*(_DWORD *)(a2 + 200) & 0x200) != 0 )
        v24 = v42;
      v25 = *(_DWORD *)(a2 + 200);
      if ( (v25 & 0x20000) != 0 )
      {
        v26 = *(char **)(a2 + 464);
        if ( (__int64)v26 < (__int64)v24 )
        {
          v27 = (*(_DWORD *)(a2 + 200) & 0x200) == 0;
          goto LABEL_77;
        }
        if ( *(_QWORD *)(a2 + 40) > (__int64)v24 )
        {
          if ( *(_QWORD *)(*(_QWORD *)(a2 + 288) + 16LL) && v24 != (char *)0x7FFFFFFFFFFFFFFFLL )
          {
            v34 = (unsigned __int64)(v24 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v34 < (__int64)v26 )
            {
              if ( (v25 & 0x200) != 0 )
                v24 = v42;
              *(_QWORD *)(a2 + 464) = v34;
            }
            goto LABEL_80;
          }
          if ( (v25 & 0x200) == 0 )
            goto LABEL_79;
          v27 = v26 == v24;
LABEL_77:
          if ( !v27 )
            v24 = v42;
LABEL_79:
          *(_QWORD *)(a2 + 464) = v24;
        }
      }
LABEL_80:
      *(_QWORD *)(a2 + 40) = v24;
LABEL_81:
      v53 = *(_OWORD *)(a2 + 24);
      v54 = *(_QWORD *)(a2 + 40);
      FsRtlReleaseHeaderMutex(a2 + 120, a2 + 160);
      LOBYTE(v35) = 1;
      NtfsWriteFileSizes(a1, a2, 0, v35, 1, 1);
      v36 = v51;
      NtfsUpdateScbFromFileObject(v51, a2, 0LL);
      NtfsCheckpointCurrentTransaction(a1);
      if ( v41 )
      {
        v37 = *(_QWORD *)(v36 + 40);
        if ( v37 )
        {
          v38 = *(_QWORD *)(v37 + 8);
          if ( v38 )
          {
            if ( *((__int64 *)&v53 + 1) > *(_QWORD *)(v38 + 8) )
              NtfsSetBothCacheSizes(a1, v36, &v53, a2);
          }
        }
      }
      if ( v45 )
      {
        if ( !v40 )
        {
          *v19 = v43;
          v39 = v47;
          *(_QWORD *)v47 = v46;
          if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
            && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x1000) != 0 )
          {
            McTemplateU0di_EtwWriteTransfer(v39, &cachesup_c3861, *v19, v46);
          }
        }
      }
      NtfsReleaseFcbEx(a1, *(_QWORD *)(a2 + 184), 0);
      return;
    }
    if ( (v28 & 0x200) != 0 )
      v24 = P;
    v30 = *(_DWORD *)(a2 + 200);
    if ( (v30 & 0x20000) != 0 )
    {
      v31 = *(char **)(a2 + 464);
      if ( (__int64)v31 < (__int64)v29 )
      {
        v32 = (*(_DWORD *)(a2 + 200) & 0x200) == 0;
        goto LABEL_63;
      }
      if ( *(_QWORD *)(a2 + 40) > (__int64)v29 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(a2 + 288) + 16LL) )
        {
          if ( v29 == (char *)0x7FFFFFFFFFFFFFFFLL )
          {
            if ( (v30 & 0x200) != 0 && v31 != (char *)0x7FFFFFFFFFFFFFFFLL )
              v24 = P;
            *(_QWORD *)(a2 + 464) = 0x7FFFFFFFFFFFFFFFLL;
          }
          else
          {
            v33 = (unsigned __int64)(v29 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v33 < (__int64)v31 )
            {
              if ( (v30 & 0x200) != 0 )
                v24 = P;
              *(_QWORD *)(a2 + 464) = v33;
            }
          }
          goto LABEL_66;
        }
        if ( (v30 & 0x200) == 0 )
          goto LABEL_65;
        v32 = v31 == v29;
LABEL_63:
        if ( !v32 )
          v24 = P;
LABEL_65:
        *(_QWORD *)(a2 + 464) = v29;
      }
    }
LABEL_66:
    *(_QWORD *)(a2 + 40) = v29;
    goto LABEL_67;
  }
}
