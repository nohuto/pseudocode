/*
 * XREFs of CmpSetSecurityDescriptorInfo
 * Callers:
 *     CmpSetKeySecurity
 * Callees:
 *     CmAddLogForAction
 *     CmGetKCBCacheSecurity
 *     CmpAddSecurityCellToCache
 *     CmpAllocatePool
 *     CmpFindMatchingDescriptorCell
 *     CmpFindSecurityCellCacheIndex
 *     CmpKeySecurityDecrementReferenceCount
 *     CmpKeySecurityIncrementReferenceCount
 *     CmpKeySecurityMarkDirtyForReferenceCountDecrement
 *     CmpRemoveSecurityCellList
 *     CmpTraceSecurityChanging
 *     CmpUpdateKeyNodeAccessBits
 *     CmSiFreeMemory
 *     ExFreePoolWithTag
 *     HvAllocateCell
 *     HvFreeCell
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpMarkCellDirty
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     KeBugCheckEx
 *     memmove
 *     RtlLengthSecurityDescriptorStrict
 *     RtlpSetSecurityObject
 */

__int64 __fastcall CmpSetSecurityDescriptorInfo(
        ULONG_PTR a1,
        unsigned int *a2,
        size_t a3,
        ULONG_PTR a4,
        int a5,
        _DWORD *a6,
        __int64 a7,
        __int64 a8,
        __int64 *a9)
{
  ULONG_PTR v10; // rdi
  unsigned int v12; // r15d
  __int64 v13; // r14
  bool v14; // zf
  __int64 CellPaged; // rax
  unsigned int v16; // r12d
  unsigned __int64 CellFlat; // rax
  unsigned int *v18; // r13
  struct _PRIVILEGE_SET *Pool; // rax
  int v20; // esi
  int v21; // eax
  __int64 v22; // r14
  int v23; // r15d
  ULONG_PTR v24; // r15
  __int64 v25; // rdx
  int *v26; // rax
  int v27; // eax
  unsigned __int64 v28; // rbx
  struct _PRIVILEGE_SET *v29; // rax
  int *v31; // rcx
  __int64 v32; // rdx
  __int64 v33; // rax
  bool v34; // al
  ULONG_PTR v35; // r15
  size_t *v36; // r12
  __int64 v37; // rax
  ULONG_PTR BugCheckParameter4; // r15
  size_t v39; // rax
  ULONG_PTR v40; // rdx
  unsigned __int64 v41; // rax
  unsigned int v42; // eax
  __int64 v43; // r9
  bool v44; // r15
  __int64 v45; // rax
  ULONG_PTR v46; // r12
  __int64 v47; // rcx
  _DWORD *v48; // rax
  int v49; // eax
  bool v50; // bl
  unsigned __int64 v51; // [rsp+48h] [rbp-71h]
  unsigned int v52[2]; // [rsp+50h] [rbp-69h] BYREF
  PVOID P; // [rsp+58h] [rbp-61h] BYREF
  __int64 v54; // [rsp+60h] [rbp-59h] BYREF
  __int64 v55; // [rsp+68h] [rbp-51h] BYREF
  unsigned int v56[2]; // [rsp+70h] [rbp-49h] BYREF
  unsigned int v57[2]; // [rsp+78h] [rbp-41h] BYREF
  ULONG_PTR v58; // [rsp+80h] [rbp-39h] BYREF
  __int64 v59; // [rsp+88h] [rbp-31h]
  PPRIVILEGE_SET Privileges; // [rsp+90h] [rbp-29h]
  ULONG_PTR v61; // [rsp+98h] [rbp-21h]
  int *v62; // [rsp+A0h] [rbp-19h] BYREF
  __int128 v63; // [rsp+A8h] [rbp-11h]
  ULONG_PTR BugCheckParameter3; // [rsp+108h] [rbp+4Fh] BYREF
  unsigned int *v65; // [rsp+110h] [rbp+57h]
  size_t Size; // [rsp+118h] [rbp+5Fh] BYREF
  ULONG_PTR v67; // [rsp+120h] [rbp+67h]

  v67 = a4;
  Size = a3;
  v65 = a2;
  BugCheckParameter3 = a1;
  P = 0LL;
  v52[0] = -1;
  v63 = 0LL;
  v10 = *(_QWORD *)(a1 + 32);
  v12 = *(_DWORD *)(a1 + 40);
  v54 = 0xFFFFFFFFLL;
  v13 = 0LL;
  v56[0] = -1;
  v14 = (*(_BYTE *)(v10 + 140) & 1) == 0;
  v57[0] = -1;
  v58 = 0LL;
  LODWORD(v67) = 0;
  v52[1] = 0;
  v56[1] = 0;
  v57[1] = 0;
  v62 = 0LL;
  v51 = 0LL;
  v55 = 0LL;
  Privileges = 0LL;
  LODWORD(v61) = v12;
  if ( v14 )
  {
    CellPaged = HvpGetCellPaged(v10, v12, (__int64)v57);
  }
  else
  {
    CellPaged = HvpGetCellFlat(v10, v12, v57);
  }
  v59 = CellPaged;
  if ( !CellPaged )
  {
    return 3221225626LL;
  }
  CmpUpdateKeyNodeAccessBits(v10, CellPaged, v12);
  v16 = *(_DWORD *)CmGetKCBCacheSecurity(a1, a7);
  if ( (*(_BYTE *)(v10 + 140) & 1) != 0 )
  {
    CellFlat = HvpGetCellFlat(v10, v16, v52);
  }
  else
  {
    CellFlat = HvpGetCellPaged(v10, v16, (__int64)v52);
  }
  v18 = (unsigned int *)CellFlat;
  if ( !CellFlat
    || (Pool = (struct _PRIVILEGE_SET *)CmpAllocatePool(POOL_FLAG_PAGED, *(unsigned int *)(CellFlat + 16), 0x36384D43u),
        (Privileges = Pool) == 0LL) )
  {
    v20 = -1073741670;
    goto LABEL_82;
  }
  memmove(Pool, v18 + 5, v18[4]);
  P = Privileges;
  v20 = RtlpSetSecurityObject(0LL, *v65, a3, (__int64 *)&P, 0, a5, a6, a9);
  if ( v20 >= 0 )
  {
    v20 = CmpTraceSecurityChanging(a1, (__int64)Privileges, *v65, Size, (__int64)P);
    if ( v20 >= 0 )
    {
      v21 = RtlLengthSecurityDescriptorStrict((__int64)P);
      v22 = a7;
      LODWORD(Size) = v21;
      if ( a7 )
      {
        v23 = 1;
      }
      else
      {
        v23 = v12 >> 31;
      }
      if ( a7 )
      {
        v20 = HvpMarkCellDirty(v10, v16, 0, 0);
        if ( v20 < 0 )
        {
          goto LABEL_23;
        }
        v45 = a8;
        *(_DWORD *)(a8 + 96) = -1;
        *(_QWORD *)(v45 + 88) = 0LL;
        *(_DWORD *)(v45 + 68) = 9;
        *(_BYTE *)(v45 + 100) = 0;
      }
      else
      {
        v20 = HvpMarkCellDirty(v10, (unsigned int)v61, 0, 0);
        if ( v20 < 0 )
        {
          goto LABEL_23;
        }
        v20 = HvpMarkCellDirty(v10, v16, 0, 0);
        if ( v20 < 0 )
        {
          goto LABEL_23;
        }
      }
      if ( CmpFindMatchingDescriptorCell(v10, P, v23, &v58, &v62) )
      {
        v24 = (unsigned int)v58;
        if ( (_DWORD)v58 == v16 )
        {
          if ( v22 )
          {
            v20 = CmpKeySecurityIncrementReferenceCount((__int64)v18, v10, v58, 0);
            if ( v20 >= 0 )
            {
              v25 = a8;
              v26 = v62;
              *(_DWORD *)(a8 + 96) = v24;
              *(_QWORD *)(v25 + 88) = v26;
            }
          }
          else
          {
            v46 = BugCheckParameter3;
            *(_QWORD *)(v59 + 4) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
            *(_QWORD *)(v46 + 168) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
          }
          goto LABEL_23;
        }
        v20 = HvpMarkCellDirty(v10, (unsigned int)v58, 0, 0);
        if ( v20 >= 0 )
        {
          if ( v22 )
          {
            v31 = v62;
            v32 = a8;
            *(_DWORD *)(a8 + 96) = *v62;
            *(_QWORD *)(v32 + 88) = v31;
LABEL_44:
            if ( (*(_BYTE *)(v10 + 140) & 1) != 0 )
            {
              v33 = HvpGetCellFlat(v10, (unsigned int)v24, &v54);
            }
            else
            {
              v33 = HvpGetCellPaged(v10, v24, (__int64)&v54);
            }
            v13 = v33;
            if ( v33 )
            {
              v20 = CmpKeySecurityIncrementReferenceCount(v33, v10, v24, 0);
              if ( v20 < 0 )
              {
                goto LABEL_24;
              }
              if ( !a7 )
              {
                v34 = CmpKeySecurityDecrementReferenceCount((__int64)v18, v10, v16);
                v14 = (*(_BYTE *)(v10 + 140) & 1) == 0;
                LOBYTE(Size) = v34;
                if ( v14 )
                {
                  HvpReleaseCellPaged(v10, v52);
                }
                else
                {
                  HvpReleaseCellFlat(v10, (__int64)v52);
                }
                v18 = 0LL;
                if ( (_BYTE)Size )
                {
                  CmpRemoveSecurityCellList(v10, v16);
                  HvFreeCell(v10, v16);
                }
                *(_DWORD *)(v59 + 44) = v24;
              }
              v51 = 0LL;
              LODWORD(v35) = v16;
              if ( !a7 )
              {
LABEL_55:
                v36 = (size_t *)BugCheckParameter3;
                v37 = v59;
                LODWORD(BugCheckParameter3) = 0;
                *(_QWORD *)(v59 + 4) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
                ++v36[38];
                v36[21] = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
                BugCheckParameter4 = *(unsigned int *)(v37 + 44);
                if ( (_DWORD)BugCheckParameter4 == -1 )
                {
                  v39 = 0LL;
                }
                else
                {
                  Size = v36[4];
                  if ( !CmpFindSecurityCellCacheIndex(Size, BugCheckParameter4, &BugCheckParameter3) )
                  {
                    v36[11] = 0LL;
                    KeBugCheckEx(0x51u, 4uLL, 1uLL, (ULONG_PTR)v36, BugCheckParameter4);
                  }
                  v39 = *(_QWORD *)(*(_QWORD *)(Size + 1888) + 16LL * (unsigned int)BugCheckParameter3 + 8);
                }
                v36[11] = v39;
                LODWORD(v67) = 0;
                goto LABEL_24;
              }
              v47 = a8;
              goto LABEL_103;
            }
            if ( !a7 )
            {
              KeBugCheckEx(0x51u, 4uLL, 5uLL, v10, v24);
            }
LABEL_98:
            v20 = -1073741670;
            goto LABEL_24;
          }
          v20 = CmpKeySecurityMarkDirtyForReferenceCountDecrement(v18, v10, v16);
          if ( v20 >= 0 )
          {
            goto LABEL_44;
          }
        }
LABEL_23:
        v13 = v55;
LABEL_24:
        v28 = v51;
        goto LABEL_25;
      }
      v27 = RtlLengthSecurityDescriptorStrict((__int64)P);
      v20 = HvAllocateCell(v10, v27 + 20, v23, (unsigned int *)&v58 + 1, &v55, (__int64)&v54);
      if ( v20 < 0 )
      {
        goto LABEL_23;
      }
      v35 = HIDWORD(v58);
      LODWORD(v67) = HIDWORD(v58);
      if ( v22 )
      {
        v13 = v55;
        *(_DWORD *)(v55 + 8) = HIDWORD(v58);
        *(_DWORD *)(v13 + 4) = v35;
      }
      else
      {
        v20 = HvpMarkCellDirty(v10, v18[1], 0, 0);
        if ( v20 < 0 )
        {
          goto LABEL_23;
        }
        v20 = CmpKeySecurityMarkDirtyForReferenceCountDecrement(v18, v10, v16);
        if ( v20 < 0 )
        {
          goto LABEL_23;
        }
        v40 = v18[1];
        if ( (*(_BYTE *)(v10 + 140) & 1) != 0 )
        {
          v41 = HvpGetCellFlat(v10, v40, v56);
        }
        else
        {
          v41 = HvpGetCellPaged(v10, v40, (__int64)v56);
        }
        v13 = v55;
        v51 = v41;
        if ( !v41 )
        {
          goto LABEL_98;
        }
        *(_DWORD *)(v55 + 4) = v18[1];
        *(_DWORD *)(v13 + 8) = v16;
        v18[1] = v35;
        *(_DWORD *)(v41 + 8) = v35;
      }
      v42 = Size;
      *(_WORD *)v13 = 27507;
      *(_DWORD *)(v13 + 12) = 1;
      *(_DWORD *)(v13 + 16) = v42;
      memmove((void *)(v13 + 20), P, v42);
      v20 = CmpAddSecurityCellToCache(v10, (unsigned int)v35, 0, v43);
      if ( v20 >= 0 )
      {
        if ( !a7 )
        {
          *(_DWORD *)(v59 + 44) = v35;
          v44 = CmpKeySecurityDecrementReferenceCount((__int64)v18, v10, v16);
          if ( (*(_BYTE *)(v10 + 140) & 1) != 0 )
          {
            HvpReleaseCellFlat(v10, (__int64)v52);
          }
          else
          {
            HvpReleaseCellPaged(v10, v52);
          }
          v18 = 0LL;
          if ( v44 )
          {
            CmpRemoveSecurityCellList(v10, v16);
            HvFreeCell(v10, v16);
          }
          goto LABEL_55;
        }
        LODWORD(Size) = 0;
        if ( !CmpFindSecurityCellCacheIndex(v10, v35, &Size) )
        {
          KeBugCheckEx(0x51u, 4uLL, 3uLL, BugCheckParameter3, v35);
        }
        v47 = a8;
        v48 = *(_DWORD **)(*(_QWORD *)(v10 + 1888) + 16LL * (unsigned int)Size + 8);
        *(_QWORD *)(a8 + 88) = v48;
        *(_DWORD *)(v47 + 96) = *v48;
LABEL_103:
        v49 = CmAddLogForAction(v47, 1u);
        LODWORD(v67) = 0;
        v20 = v49;
        if ( v49 < 0 )
        {
          v50 = CmpKeySecurityDecrementReferenceCount(v13, v10, v35);
          if ( (*(_BYTE *)(v10 + 140) & 1) != 0 )
          {
            HvpReleaseCellFlat(v10, (__int64)&v54);
          }
          else
          {
            HvpReleaseCellPaged(v10, (unsigned int *)&v54);
          }
          v13 = 0LL;
          LODWORD(v67) = 0;
          if ( v50 )
          {
            CmpRemoveSecurityCellList(v10, (unsigned int)v35);
            HvFreeCell(v10, (unsigned int)v35);
            LODWORD(v67) = 0;
          }
        }
        goto LABEL_24;
      }
      v28 = v51;
      if ( !a7 )
      {
        v18[1] = *(_DWORD *)(v13 + 4);
        *(_DWORD *)(v51 + 8) = *(_DWORD *)(v13 + 8);
      }
LABEL_25:
      if ( P )
      {
        ExFreePoolWithTag(P, 0);
      }
      v29 = Privileges;
      if ( !Privileges )
      {
        goto LABEL_29;
      }
      goto LABEL_28;
    }
LABEL_82:
    v28 = 0LL;
    goto LABEL_25;
  }
  P = 0LL;
  v28 = 0LL;
  v29 = Privileges;
LABEL_28:
  CmSiFreeMemory(v29);
LABEL_29:
  if ( (_DWORD)v67 )
  {
    HvFreeCell(v10, (unsigned int)v67);
  }
  if ( v28 )
  {
    if ( (*(_BYTE *)(v10 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(v10, (__int64)v56);
    }
    else
    {
      HvpReleaseCellPaged(v10, v56);
    }
  }
  if ( v13 )
  {
    if ( (*(_BYTE *)(v10 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(v10, (__int64)&v54);
    }
    else
    {
      HvpReleaseCellPaged(v10, (unsigned int *)&v54);
    }
  }
  if ( v18 )
  {
    if ( (*(_BYTE *)(v10 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(v10, (__int64)v52);
    }
    else
    {
      HvpReleaseCellPaged(v10, v52);
    }
  }
  if ( (*(_BYTE *)(v10 + 140) & 1) != 0 )
  {
    HvpReleaseCellFlat(v10, (__int64)v57);
  }
  else
  {
    HvpReleaseCellPaged(v10, v57);
  }
  return (unsigned int)v20;
}
