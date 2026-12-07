/*
 * XREFs of CmpValidateHiveSecurityDescriptors
 * Callers:
 *     CmCheckRegistry
 * Callees:
 *     CmpAddSecurityCellToCache
 *     CmpAdjustSecurityCacheSize
 *     CmpCheckSecurityCellAccess
 *     CmpDestroySecurityCache
 *     CmpFindSecurityCellCacheIndex
 *     CmpInitSecurityCache
 *     HvIsCellAllocated
 *     HvpGetCellContextInitialize
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpMarkCellDirty
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     RtlValidRelativeSecurityDescriptor
 *     SetFailureLocation
 */

__int64 __fastcall CmpValidateHiveSecurityDescriptors(
        ULONG_PTR BugCheckParameter3,
        int a2,
        _BYTE *a3,
        __int64 a4,
        __int64 a5)
{
  _DWORD *v6; // r14
  ULONG_PTR v7; // rdx
  unsigned __int64 CellFlat; // rax
  unsigned __int64 v9; // r13
  unsigned int v10; // r15d
  unsigned int v11; // esi
  unsigned int v12; // r14d
  char IsCellAllocated; // al
  __int64 v14; // r12
  unsigned __int64 CellPaged; // rax
  unsigned int v16; // eax
  ULONG v17; // edx
  __int64 v18; // r9
  int v19; // eax
  unsigned int v20; // esi
  unsigned __int64 v21; // rax
  __int64 v23; // rcx
  int v24; // r9d
  __int64 v25; // rcx
  unsigned int i; // edi
  int v27; // eax
  ULONG_PTR v28; // rdx
  unsigned __int64 v29; // rax
  unsigned int v30; // ecx
  ULONG v31; // edx
  int v32; // eax
  __int64 v33; // rdx
  int v34; // [rsp+20h] [rbp-38h]
  int v35; // [rsp+20h] [rbp-38h]
  int v36; // [rsp+20h] [rbp-38h]
  unsigned int v37; // [rsp+30h] [rbp-28h]
  int v38; // [rsp+34h] [rbp-24h]
  __int64 v39; // [rsp+38h] [rbp-20h] BYREF
  unsigned int v40[6]; // [rsp+40h] [rbp-18h] BYREF
  unsigned int v41; // [rsp+A0h] [rbp+48h] BYREF
  int v42; // [rsp+A8h] [rbp+50h]
  _BYTE *v43; // [rsp+B0h] [rbp+58h]
  __int64 v44; // [rsp+B8h] [rbp+60h]

  v44 = a4;
  v43 = a3;
  v42 = a2;
  *(_QWORD *)v40 = 0LL;
  v39 = 0LL;
  HvpGetCellContextInitialize((__int64)v40);
  v6 = 0LL;
  HvpGetCellContextInitialize((__int64)&v39);
  v38 = *(_DWORD *)(BugCheckParameter3 + 1872);
  if ( !HvIsCellAllocated(BugCheckParameter3, *(unsigned int *)(*(_QWORD *)(BugCheckParameter3 + 64) + 36LL)) )
  {
    v23 = a5;
    if ( a5 )
    {
      *(_DWORD *)(a5 + 240) = *(_DWORD *)(*(_QWORD *)(BugCheckParameter3 + 64) + 36LL);
    }
    v34 = 0;
    goto LABEL_43;
  }
  v7 = *(unsigned int *)(*(_QWORD *)(BugCheckParameter3 + 64) + 36LL);
  if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
  {
    CellFlat = HvpGetCellFlat(BugCheckParameter3, v7, v40);
  }
  else
  {
    CellFlat = HvpGetCellPaged(BugCheckParameter3, v7, (__int64)v40);
  }
  v9 = CellFlat;
  if ( !CellFlat )
  {
    v23 = a5;
    if ( a5 )
    {
      *(_DWORD *)(a5 + 240) = *(_DWORD *)(*(_QWORD *)(BugCheckParameter3 + 64) + 36LL);
    }
    v34 = 16;
LABEL_43:
    v20 = -1073741492;
    SetFailureLocation(v23, 0, 9, -1073741492, v34);
    return v20;
  }
  if ( -4 - *(_DWORD *)(CellFlat - 4) < 76 )
  {
    v25 = a5;
    if ( a5 )
    {
      *(_DWORD *)(a5 + 240) = *(_DWORD *)(*(_QWORD *)(BugCheckParameter3 + 64) + 36LL);
    }
    v35 = 24;
LABEL_50:
    v20 = -1073741492;
    v24 = -1073741492;
LABEL_51:
    SetFailureLocation(v25, 0, 9, v24, v35);
    goto LABEL_32;
  }
  v10 = *(_DWORD *)(CellFlat + 44);
  v11 = 0;
  v12 = v10;
  v37 = v10;
  while ( 1 )
  {
    IsCellAllocated = HvIsCellAllocated(BugCheckParameter3, v10);
    v14 = a5;
    if ( !IsCellAllocated )
    {
      if ( v12 != v10 )
      {
        v6 = 0LL;
        goto LABEL_83;
      }
      v20 = -1073741492;
      SetFailureLocation(a5, 0, 9, -1073741492, 128);
      v6 = 0LL;
      goto LABEL_32;
    }
    if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
    {
      CellPaged = HvpGetCellFlat(BugCheckParameter3, v10, &v39);
    }
    else
    {
      CellPaged = HvpGetCellPaged(BugCheckParameter3, v10, (__int64)&v39);
    }
    v6 = (_DWORD *)CellPaged;
    if ( !CellPaged )
    {
      v35 = 144;
      goto LABEL_49;
    }
    v16 = -4 - *(_DWORD *)(CellPaged - 4);
    if ( v16 < 0x14 )
    {
      break;
    }
    v17 = v6[4];
    if ( v17 + 20 < v17 || v17 + 20 > v16 )
    {
      break;
    }
    if ( v10 != v37 && v6[2] != v11 )
    {
      v35 = 160;
      goto LABEL_49;
    }
    if ( !RtlValidRelativeSecurityDescriptor(v6 + 5, v17, 0) )
    {
      if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
      {
        HvpReleaseCellFlat(BugCheckParameter3, (__int64)&v39);
      }
      else
      {
        HvpReleaseCellPaged(BugCheckParameter3, (unsigned int *)&v39);
      }
      v36 = 168;
      goto LABEL_81;
    }
    if ( v38 )
    {
      v41 = 0;
      if ( !CmpFindSecurityCellCacheIndex(BugCheckParameter3, v10, &v41) )
      {
        v20 = -1073741275;
        v35 = 184;
        v24 = -1073741275;
        goto LABEL_46;
      }
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(BugCheckParameter3 + 1888) + 16LL * v41 + 8) + 28LL) = 0;
    }
    else
    {
      v19 = CmpAddSecurityCellToCache(BugCheckParameter3, v10, 1, v18);
      v20 = v19;
      if ( v19 < 0 )
      {
        v35 = 176;
        goto LABEL_45;
      }
    }
    v11 = v10;
    v10 = v6[1];
    if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(BugCheckParameter3, (__int64)&v39);
    }
    else
    {
      HvpReleaseCellPaged(BugCheckParameter3, (unsigned int *)&v39);
    }
    v12 = v37;
    if ( v10 == v37 )
    {
      if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
      {
        v21 = HvpGetCellFlat(BugCheckParameter3, v10, &v39);
      }
      else
      {
        v21 = HvpGetCellPaged(BugCheckParameter3, v10, (__int64)&v39);
      }
      v6 = (_DWORD *)v21;
      if ( *(_DWORD *)(v21 + 8) != v11 )
      {
        v35 = 200;
        goto LABEL_49;
      }
      if ( !v38 )
      {
        CmpAdjustSecurityCacheSize(BugCheckParameter3);
      }
      if ( (v42 & 0x2000000) != 0 && *(_DWORD *)(BugCheckParameter3 + 1872) > 1u )
      {
        for ( i = 0; i < *(_DWORD *)(BugCheckParameter3 + 1872); ++i )
        {
          v27 = CmpCheckSecurityCellAccess(
                  BugCheckParameter3,
                  *(unsigned int *)(*(_QWORD *)(BugCheckParameter3 + 1888) + 16LL * i),
                  1,
                  0x20019u,
                  0);
          v20 = v27;
          if ( v27 < 0 )
          {
            SetFailureLocation(v14, 0, 9, v27, 208);
            if ( v20 != -1073741670 )
            {
              v20 = -1073741492;
            }
            goto LABEL_32;
          }
        }
      }
      v20 = 0;
      goto LABEL_32;
    }
  }
  if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
  {
    HvpReleaseCellFlat(BugCheckParameter3, (__int64)&v39);
  }
  else
  {
    HvpReleaseCellPaged(BugCheckParameter3, (unsigned int *)&v39);
  }
  v36 = 152;
LABEL_81:
  v6 = 0LL;
  SetFailureLocation(v14, 1, 9, -1073741492, v36);
LABEL_83:
  if ( (v42 & 0x20000) != 0 || !BYTE2(NlsMbOemCodePageTag) && (CmpBootType & 6) == 0 )
  {
    v35 = 112;
    goto LABEL_49;
  }
  if ( !HvIsCellAllocated(BugCheckParameter3, *(unsigned int *)(v9 + 44)) )
  {
    v35 = 32;
    goto LABEL_49;
  }
  v28 = *(unsigned int *)(v9 + 44);
  if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
  {
    v29 = HvpGetCellFlat(BugCheckParameter3, v28, &v39);
  }
  else
  {
    v29 = HvpGetCellPaged(BugCheckParameter3, v28, (__int64)&v39);
  }
  v6 = (_DWORD *)v29;
  if ( !v29 )
  {
    v35 = 48;
    goto LABEL_49;
  }
  v30 = -4 - *(_DWORD *)(v29 - 4);
  if ( v30 < 0x14 || (v31 = *(_DWORD *)(v29 + 16), v31 + 20 < v31) || v31 + 20 > v30 )
  {
    v35 = 80;
LABEL_49:
    v25 = v14;
    goto LABEL_50;
  }
  if ( !RtlValidRelativeSecurityDescriptor((PSECURITY_DESCRIPTOR)(v29 + 20), v31, 0) )
  {
    v35 = 64;
    goto LABEL_49;
  }
  v19 = HvpMarkCellDirty(BugCheckParameter3, *(unsigned int *)(v9 + 44), 0, 0);
  v20 = v19;
  if ( v19 < 0 )
  {
    v35 = 96;
LABEL_45:
    v24 = v19;
LABEL_46:
    v25 = v14;
    goto LABEL_51;
  }
  v32 = *(_DWORD *)(v9 + 44);
  v6[2] = v32;
  v6[1] = v32;
  CmpDestroySecurityCache(BugCheckParameter3);
  CmpInitSecurityCache(BugCheckParameter3);
  v20 = -1073741267;
  v33 = *(_QWORD *)(BugCheckParameter3 + 64);
  *v43 = 1;
  *(_DWORD *)(v33 + 4088) |= 4u;
LABEL_32:
  if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
  {
    HvpReleaseCellFlat(BugCheckParameter3, (__int64)v40);
  }
  else
  {
    HvpReleaseCellPaged(BugCheckParameter3, v40);
  }
  if ( v6 )
  {
    if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(BugCheckParameter3, (__int64)&v39);
    }
    else
    {
      HvpReleaseCellPaged(BugCheckParameter3, (unsigned int *)&v39);
    }
  }
  return v20;
}
