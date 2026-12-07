/*
 * XREFs of ?StDmpSinglePageAdd@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAU_ST_IO_PARAMS@1@PEAU_ST_WORK_ITEM@1@PEAK@Z
 * Callers:
 *     ?StNpLeafPageOut@?$ST_STORE@USM_TRAITS@@@@SA_KPEAUNP_CTX@NP_CONTEXT@@PEAX@Z
 *     ?StWorkItemProcess@?$ST_STORE@USM_TRAITS@@@@SAJPEAU1@PEAU_ST_WORK_ITEM@1@@Z
 * Callees:
 *     ?SmStAcquireStoreLockExclusive@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAU1@@Z
 *     ?SmStReleaseStoreLockExclusive@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAU1@@Z
 *     ?StDmPageRecordUnprotect@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@PEAU_ST_PAGE_RECORD@1@@Z
 *     ?StDmpDummyPageRecordAllocate@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@@Z
 *     ?StDmpHashBytes@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEADKPEAK@Z
 *     ?StDmpSinglePageFindSpace@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@KKPEAPEADPEAK@Z
 *     ?StDmpSinglePageInsert@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAU_ST_IO_PARAMS@1@PEAU_ST_PAGE_RECORD@1@@Z
 *     __security_check_cookie
 *     crc32
 *     memmove
 *     RtlCompressBuffer
 *     SmCrAuthEncrypt
 *     SmHpChunkAlloc
 *     SmHpChunkFree
 *     SmStoreCopyHashCompressedBuffer
 */

__int64 __fastcall ST_STORE<SM_TRAITS>::StDmpSinglePageAdd(__int64 a1, __int64 a2, __int64 a3, int *a4)
{
  int v7; // r8d
  unsigned int v8; // edx
  int Space; // edi
  int v11; // ecx
  __m128i *v12; // r14
  unsigned __int16 *v13; // rsi
  ULONG v14; // edx
  int v15; // eax
  unsigned int v16; // r15d
  UCHAR *v17; // rdi
  unsigned int v18; // ecx
  _WORD *v19; // rax
  unsigned __int64 v20; // rsi
  ULONG v21; // r8d
  int v22; // eax
  __int64 v23; // rcx
  ULONG v24; // r9d
  ULONG *v25; // rcx
  __int64 v26; // rcx
  ULONG v28; // eax
  ULONG UncompressedChunkSize; // [rsp+28h] [rbp-41h]
  PULONG FinalCompressedSize; // [rsp+30h] [rbp-39h]
  ULONG v31; // [rsp+40h] [rbp-29h] BYREF
  int v32; // [rsp+44h] [rbp-25h] BYREF
  int v33; // [rsp+48h] [rbp-21h] BYREF
  ULONG *v34; // [rsp+50h] [rbp-19h] BYREF
  __int64 v35; // [rsp+58h] [rbp-11h]
  __int64 v36; // [rsp+60h] [rbp-9h] BYREF
  int v37; // [rsp+68h] [rbp-1h]

  v35 = a3;
  v36 = 0LL;
  v37 = 0;
  v7 = (unsigned __int8)*(_DWORD *)(a1 + 776);
  v8 = *(_DWORD *)a2 & 7;
  v34 = 0LL;
  v32 = 0;
  v33 = 0;
  if ( ((unsigned __int8)v7 == 0 ? 7 : 0) < v8 )
  {
    v8 = v7 == 0 ? 7 : 0;
  }
  Space = ST_STORE<SM_TRAITS>::StDmpSinglePageFindSpace(a1, v8, *a4, &v34, &v32);
  if ( Space >= 0 )
  {
    SMKM_STORE<SM_TRAITS>::SmStReleaseStoreLockExclusive(*(_QWORD *)(a1 + 800));
    v11 = *(_DWORD *)a2;
    v12 = (__m128i *)((char *)v34 + *(unsigned int *)(a1 + 824));
    v13 = *(unsigned __int16 **)(a2 + 8);
    if ( (*(_DWORD *)a2 & 0x40000000) != 0 )
    {
      v14 = *(_DWORD *)(*(_QWORD *)(a3 + 16) + 40LL);
    }
    else
    {
      v15 = *(_DWORD *)(a1 + 776);
      if ( (v15 & 0x400) != 0 )
      {
        v14 = 4096;
      }
      else
      {
        if ( (v15 & 0x8000) != 0 )
        {
          memmove((void *)(*(_QWORD *)(a1 + 2176) + 4096LL), *(const void **)(a2 + 8), 0x1000uLL);
          v11 = *(_DWORD *)a2;
          v13 = (unsigned __int16 *)(*(_QWORD *)(a1 + 2176) + 4096LL);
        }
        v14 = 0;
      }
    }
    v16 = *(_DWORD *)(a1 + 816) - (v32 & *(_DWORD *)(a1 + 808));
    v31 = v14;
    if ( (v11 & 0x40000000) != 0 )
    {
      SmStoreCopyHashCompressedBuffer(v12->m128i_i8, v13, v14, *(_DWORD *)(a1 + 1376));
      goto LABEL_29;
    }
    if ( v16 >= *(_DWORD *)(a1 + 820) )
    {
      v17 = (UCHAR *)v12;
    }
    else
    {
      v17 = *(UCHAR **)(a1 + 2176);
    }
    if ( !v14 )
    {
      if ( RtlCompressBuffer(
             *((_WORD *)&dword_140038134 + *(int *)(a1 + 1376)),
             (PUCHAR)v13,
             0x1000u,
             v17,
             0x1000u,
             0x1000u,
             &v31,
             *(PVOID *)(a1 + 896)) >= 0 )
      {
        v14 = v31;
      }
      else
      {
        v14 = 4096;
        v31 = 4096;
      }
    }
    if ( v17 != (UCHAR *)v12 )
    {
      v18 = (v14 + *(_DWORD *)(a1 + 824) + 15) >> 4;
      *a4 = v18;
      if ( v18 > v16 )
      {
        Space = -1073741267;
LABEL_31:
        SMKM_STORE<SM_TRAITS>::SmStAcquireStoreLockExclusive(*(_QWORD *)(a1 + 800));
        return (unsigned int)Space;
      }
    }
    if ( v14 > 0xFF0 )
    {
      if ( (*(_DWORD *)(a1 + 776) & 0x200) != 0 )
      {
        Space = -1073740762;
        goto LABEL_31;
      }
      v14 = 4096;
      v17 = (UCHAR *)v13;
      v31 = 4096;
    }
    if ( v17 != (UCHAR *)v12 )
    {
      memmove(v12, v17, v14);
    }
LABEL_29:
    if ( !*(_QWORD *)(a1 + 760) )
    {
      Space = ST_STORE<SM_TRAITS>::StDmpDummyPageRecordAllocate(a1);
      if ( Space < 0 )
      {
        goto LABEL_31;
      }
    }
    SMKM_STORE<SM_TRAITS>::SmStAcquireStoreLockExclusive(*(_QWORD *)(a1 + 800));
    v19 = SmHpChunkAlloc(a1 + 192);
    v20 = (unsigned __int64)v19;
    if ( !v19 )
    {
      return (unsigned int)-1073741670;
    }
    ST_STORE<SM_TRAITS>::StDmPageRecordUnprotect(a1, (__int64)v19);
    *(_QWORD *)(v20 + 4) = 0LL;
    *(_DWORD *)v20 = v32;
    v21 = v31;
    if ( v31 < 0x1000 )
    {
      *(_DWORD *)(v20 + 4) = v31 & 0xFFF | *(_DWORD *)(v20 + 4) & 0xFFFFF000;
      v21 = v31;
    }
    if ( (*(_DWORD *)a2 & 0x40000000) != 0 )
    {
      v22 = *(_DWORD *)(v35 + 96);
    }
    else if ( (*(_DWORD *)(a1 + 776) & 0x200000) != 0 )
    {
      ST_STORE<SM_TRAITS>::StDmpHashBytes(a1, v12, v21, &v33);
      v22 = v33;
    }
    else
    {
      v22 = -1;
    }
    *(_DWORD *)(v20 + 8) = v22;
    v23 = *(_QWORD *)(a1 + 1400);
    if ( *(_DWORD *)(v23 + 24) )
    {
      v24 = -*(_DWORD *)(v23 + 8) & (*(_DWORD *)(v23 + 8) + v31 - 1);
      ++*(_QWORD *)(a1 + 1408);
      v25 = v34;
      *(_DWORD *)(v20 + 12) = *(_DWORD *)(a1 + 1408);
      *(_WORD *)(v20 + 6) = *(_WORD *)(a1 + 1412);
      LODWORD(v36) = v31;
      HIDWORD(v36) = *(_DWORD *)(v20 + 12);
      FinalCompressedSize = v25;
      v26 = *(_QWORD *)(a1 + 1400);
      v37 = *(unsigned __int16 *)(v20 + 6);
      if ( SmCrAuthEncrypt(
             v26,
             (UCHAR *)v12,
             (UCHAR *)v12,
             v24,
             (__int64)&v36,
             UncompressedChunkSize,
             (__int64)FinalCompressedSize) < 0 )
      {
        Space = -1073741174;
LABEL_44:
        SmHpChunkFree(a1 + 192, v20);
        return (unsigned int)Space;
      }
    }
    else if ( *(_BYTE *)(a1 + 776) )
    {
      v28 = crc32(0, v12, v31);
      *v34 = v28;
    }
    Space = ST_STORE<SM_TRAITS>::StDmpSinglePageInsert(a1, a2, v20);
    if ( Space >= 0 )
    {
      return 0;
    }
    goto LABEL_44;
  }
  return (unsigned int)Space;
}
