/*
 * XREFs of NtfsZeroDaxRange
 * Callers:
 *     NtfsZeroData
 * Callees:
 *     __security_check_cookie
 *     McTemplateU0di_EtwWriteTransfer
 *     McTemplateU0piiipdi_EtwWriteTransfer
 *     NtfsAcquireExclusiveFcb
 *     NtfsCheckpointCurrentTransaction
 *     NtfsPurgeFileRecordCache
 *     NtfsReleaseFcbEx
 *     NtfsSetBothCacheSizes
 *     NtfsSnapshotScb
 *     NtfsUpdateScbFromFileObject
 *     NtfsWriteFileSizes
 *     NtfsWriteZerosToPages
 *     NtfsZeroDaxRangeInternal
 *     NtfsZeroDaxRangeMultiThread
 */

void __fastcall NtfsZeroDaxRange(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char *a4,
        char *a5,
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
  _FILE_OBJECT *v35; // rdi
  PSECTION_OBJECT_POINTERS SectionObjectPointer; // rax
  _QWORD *SharedCacheMap; // rcx
  __int64 v38; // rcx
  int P; // [rsp+20h] [rbp-E8h]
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
  _FILE_OBJECT *v51; // [rsp+A0h] [rbp-68h]
  __int64 v52; // [rsp+A8h] [rbp-60h]
  _CC_FILE_SIZES v53; // [rsp+B0h] [rbp-58h] BYREF

  v8 = a4;
  v51 = (_FILE_OBJECT *)a3;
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
  memset(&v53, 0, sizeof(v53));
  v12 = (unsigned int)dword_140099F20;
  v13 = dword_140099F24;
  v14 = (char *)(a5 - a4);
  v49 = (char *)(a5 - a4);
  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x1000) != 0 )
  {
    if ( a8 )
    {
      v15 = *a8;
    }
    else
    {
      v15 = 0LL;
    }
    if ( a7 )
    {
      v11 = *a7;
    }
    McTemplateU0piiipdi_EtwWriteTransfer(v15, (__int64)a7, a2, a4, a5, a5 - a4, a6, v11, v15);
  }
  if ( (__int64)v14 > 0 )
  {
    if ( (__int64)v14 < v12 || (v40 = 1, v13 < 2) )
    {
      v40 = 0;
    }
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
      NtfsZeroDaxRangeMultiThread(v13, a1, a2, (__int64)v8, a5, v45, (int *)v44, (__int64 *)v47);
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
        {
          v22 = v21;
        }
        v23 = &v8[v22];
        NtfsZeroDaxRangeInternal(a1, a2, (__int64)v8, (signed __int64)&v8[v22]);
        v18 = (unsigned int *)v45;
        if ( (__int64)v14 <= v22 )
        {
          v8 = a5;
          v48 = a5;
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
      {
        NtfsWriteZerosToPages(a1, a2, (__int64)v8, (__int64)v14, v18, &v43, &v46);
      }
    }
    else
    {
      NtfsZeroDaxRangeInternal(a1, a2, (__int64)v8, (signed __int64)a5);
      v19 = (int *)v44;
    }
LABEL_32:
    v24 = a5;
    v42 = a5;
    NtfsPurgeFileRecordCache(a1);
    NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a2 + 184), a2, 8LL, P);
    NtfsSnapshotScb((_QWORD *)a1, a2);
    FsRtlAcquireHeaderMutex(a2 + 120, a2 + 160);
    if ( (__int64)a5 <= *(_QWORD *)(a2 + 32) )
    {
      goto LABEL_35;
    }
    if ( (*(_DWORD *)(a1 + 16) & 0x20000000) != 0 )
    {
      v24 = *(char **)(a2 + 32);
      v42 = v24;
      goto LABEL_35;
    }
    v28 = *(_DWORD *)(a2 + 200);
    if ( (v28 & 0x20000) == 0 )
    {
      goto LABEL_67;
    }
    v29 = *(char **)(a2 + 464);
    if ( (__int64)a5 < (__int64)v29 )
    {
      v29 = a5;
    }
    if ( (__int64)v29 <= *(_QWORD *)(a2 + 40) )
    {
LABEL_67:
      *(_QWORD *)(a2 + 32) = a5;
      v41 = 1;
LABEL_35:
      if ( (__int64)v24 <= *(_QWORD *)(a2 + 40) )
      {
        goto LABEL_81;
      }
      if ( (*(_DWORD *)(a2 + 200) & 0x200) != 0 )
      {
        v24 = v42;
      }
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
              {
                v24 = v42;
              }
              *(_QWORD *)(a2 + 464) = v34;
            }
            goto LABEL_80;
          }
          if ( (v25 & 0x200) == 0 )
          {
            goto LABEL_79;
          }
          v27 = v26 == v24;
LABEL_77:
          if ( !v27 )
          {
            v24 = v42;
          }
LABEL_79:
          *(_QWORD *)(a2 + 464) = v24;
        }
      }
LABEL_80:
      *(_QWORD *)(a2 + 40) = v24;
LABEL_81:
      v53 = *(_CC_FILE_SIZES *)(a2 + 24);
      FsRtlReleaseHeaderMutex(a2 + 120, a2 + 160);
      NtfsWriteFileSizes(a1, a2, 0LL, 1, 1, 1);
      v35 = v51;
      NtfsUpdateScbFromFileObject((__int64)v51, a2, 0);
      NtfsCheckpointCurrentTransaction(a1);
      if ( v41 )
      {
        SectionObjectPointer = v35->SectionObjectPointer;
        if ( SectionObjectPointer )
        {
          SharedCacheMap = SectionObjectPointer->SharedCacheMap;
          if ( SharedCacheMap )
          {
            if ( v53.FileSize.QuadPart > SharedCacheMap[1] )
            {
              NtfsSetBothCacheSizes(a1, v35, &v53, a2);
            }
          }
        }
      }
      if ( v45 )
      {
        if ( !v40 )
        {
          *v19 = v43;
          v38 = v47;
          *(_QWORD *)v47 = v46;
          if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
            && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x1000) != 0 )
          {
            McTemplateU0di_EtwWriteTransfer(v38, &cachesup_c3861, *v19, v46);
          }
        }
      }
      NtfsReleaseFcbEx(a1, *(_QWORD *)(a2 + 184), 0);
      return;
    }
    if ( (v28 & 0x200) != 0 )
    {
      v24 = a5;
    }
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
            {
              v24 = a5;
            }
            *(_QWORD *)(a2 + 464) = 0x7FFFFFFFFFFFFFFFLL;
          }
          else
          {
            v33 = (unsigned __int64)(v29 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v33 < (__int64)v31 )
            {
              if ( (v30 & 0x200) != 0 )
              {
                v24 = a5;
              }
              *(_QWORD *)(a2 + 464) = v33;
            }
          }
          goto LABEL_66;
        }
        if ( (v30 & 0x200) == 0 )
        {
          goto LABEL_65;
        }
        v32 = v31 == v29;
LABEL_63:
        if ( !v32 )
        {
          v24 = a5;
        }
LABEL_65:
        *(_QWORD *)(a2 + 464) = v29;
      }
    }
LABEL_66:
    *(_QWORD *)(a2 + 40) = v29;
    goto LABEL_67;
  }
}
