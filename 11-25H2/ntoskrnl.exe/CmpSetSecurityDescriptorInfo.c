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
  __int64 v34; // r8
  bool v35; // al
  ULONG_PTR v36; // r15
  size_t *v37; // r12
  __int64 v38; // rax
  ULONG_PTR BugCheckParameter4; // r15
  size_t v40; // rax
  ULONG_PTR v41; // rdx
  unsigned __int64 v42; // rax
  unsigned int v43; // eax
  __int64 v44; // r9
  bool v45; // r15
  __int64 v46; // rax
  ULONG_PTR v47; // r12
  __int64 v48; // rcx
  _DWORD *v49; // rax
  int v50; // eax
  bool v51; // bl
  unsigned __int64 v52; // [rsp+48h] [rbp-71h]
  unsigned int v53[2]; // [rsp+50h] [rbp-69h] BYREF
  PVOID P; // [rsp+58h] [rbp-61h] BYREF
  __int64 v55; // [rsp+60h] [rbp-59h] BYREF
  __int64 v56; // [rsp+68h] [rbp-51h] BYREF
  unsigned int v57[2]; // [rsp+70h] [rbp-49h] BYREF
  unsigned int v58[2]; // [rsp+78h] [rbp-41h] BYREF
  ULONG_PTR v59; // [rsp+80h] [rbp-39h] BYREF
  __int64 v60; // [rsp+88h] [rbp-31h]
  PPRIVILEGE_SET Privileges; // [rsp+90h] [rbp-29h]
  ULONG_PTR v62; // [rsp+98h] [rbp-21h]
  int *v63; // [rsp+A0h] [rbp-19h] BYREF
  __int128 v64; // [rsp+A8h] [rbp-11h]
  ULONG_PTR BugCheckParameter3; // [rsp+108h] [rbp+4Fh] BYREF
  unsigned int *v66; // [rsp+110h] [rbp+57h]
  size_t Size; // [rsp+118h] [rbp+5Fh] BYREF
  ULONG_PTR v68; // [rsp+120h] [rbp+67h]

  v68 = a4;
  Size = a3;
  v66 = a2;
  BugCheckParameter3 = a1;
  P = 0LL;
  v53[0] = -1;
  v64 = 0LL;
  v10 = *(_QWORD *)(a1 + 32);
  v12 = *(_DWORD *)(a1 + 40);
  v55 = 0xFFFFFFFFLL;
  v13 = 0LL;
  v57[0] = -1;
  v14 = (*(_BYTE *)(v10 + 140) & 1) == 0;
  v58[0] = -1;
  v59 = 0LL;
  LODWORD(v68) = 0;
  v53[1] = 0;
  v57[1] = 0;
  v58[1] = 0;
  v63 = 0LL;
  v52 = 0LL;
  v56 = 0LL;
  Privileges = 0LL;
  LODWORD(v62) = v12;
  if ( v14 )
  {
    CellPaged = HvpGetCellPaged(v10, v12, (__int64)v58);
  }
  else
  {
    CellPaged = HvpGetCellFlat(v10, v12, v58);
  }
  v60 = CellPaged;
  if ( !CellPaged )
  {
    return 3221225626LL;
  }
  CmpUpdateKeyNodeAccessBits(v10, CellPaged, v12);
  v16 = *(_DWORD *)CmGetKCBCacheSecurity(a1, a7);
  if ( (*(_BYTE *)(v10 + 140) & 1) != 0 )
  {
    CellFlat = HvpGetCellFlat(v10, v16, v53);
  }
  else
  {
    CellFlat = HvpGetCellPaged(v10, v16, (__int64)v53);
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
  v20 = RtlpSetSecurityObject(0LL, *v66, a3, (__int64 *)&P, 0, a5, a6, a9);
  if ( v20 >= 0 )
  {
    v20 = CmpTraceSecurityChanging(a1, (__int64)Privileges, *v66, Size, (__int64)P);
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
        v46 = a8;
        *(_DWORD *)(a8 + 96) = -1;
        *(_QWORD *)(v46 + 88) = 0LL;
        *(_DWORD *)(v46 + 68) = 9;
        *(_BYTE *)(v46 + 100) = 0;
      }
      else
      {
        v20 = HvpMarkCellDirty(v10, (unsigned int)v62, 0, 0);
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
      if ( CmpFindMatchingDescriptorCell(v10, P, v23, &v59, &v63) )
      {
        v24 = (unsigned int)v59;
        if ( (_DWORD)v59 == v16 )
        {
          if ( v22 )
          {
            v20 = CmpKeySecurityIncrementReferenceCount((__int64)v18, v10, v59, 0);
            if ( v20 >= 0 )
            {
              v25 = a8;
              v26 = v63;
              *(_DWORD *)(a8 + 96) = v24;
              *(_QWORD *)(v25 + 88) = v26;
            }
          }
          else
          {
            v47 = BugCheckParameter3;
            *(_QWORD *)(v60 + 4) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
            *(_QWORD *)(v47 + 168) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
          }
          goto LABEL_23;
        }
        v20 = HvpMarkCellDirty(v10, (unsigned int)v59, 0, 0);
        if ( v20 >= 0 )
        {
          if ( v22 )
          {
            v31 = v63;
            v32 = a8;
            *(_DWORD *)(a8 + 96) = *v63;
            *(_QWORD *)(v32 + 88) = v31;
LABEL_44:
            if ( (*(_BYTE *)(v10 + 140) & 1) != 0 )
            {
              v33 = HvpGetCellFlat(v10, (unsigned int)v24, &v55);
            }
            else
            {
              v33 = HvpGetCellPaged(v10, v24, (__int64)&v55);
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
                v35 = CmpKeySecurityDecrementReferenceCount((__int64)v18, v10, v16);
                v14 = (*(_BYTE *)(v10 + 140) & 1) == 0;
                LOBYTE(Size) = v35;
                if ( v14 )
                {
                  HvpReleaseCellPaged(v10, v53);
                }
                else
                {
                  HvpReleaseCellFlat(v10, (__int64)v53);
                }
                v18 = 0LL;
                if ( (_BYTE)Size )
                {
                  CmpRemoveSecurityCellList(v10, v16);
                  HvFreeCell(v10, v16);
                }
                *(_DWORD *)(v60 + 44) = v24;
              }
              v52 = 0LL;
              LODWORD(v36) = v16;
              if ( !a7 )
              {
LABEL_55:
                v37 = (size_t *)BugCheckParameter3;
                v38 = v60;
                LODWORD(BugCheckParameter3) = 0;
                *(_QWORD *)(v60 + 4) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
                ++v37[38];
                v37[21] = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
                BugCheckParameter4 = *(unsigned int *)(v38 + 44);
                if ( (_DWORD)BugCheckParameter4 == -1 )
                {
                  v40 = 0LL;
                }
                else
                {
                  Size = v37[4];
                  if ( !CmpFindSecurityCellCacheIndex(Size, BugCheckParameter4, &BugCheckParameter3) )
                  {
                    v37[11] = 0LL;
                    KeBugCheckEx(0x51u, 4uLL, 1uLL, (ULONG_PTR)v37, BugCheckParameter4);
                  }
                  v40 = *(_QWORD *)(*(_QWORD *)(Size + 1888) + 16LL * (unsigned int)BugCheckParameter3 + 8);
                }
                v37[11] = v40;
                LODWORD(v68) = 0;
                goto LABEL_24;
              }
              v48 = a8;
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
        v13 = v56;
LABEL_24:
        v28 = v52;
        goto LABEL_25;
      }
      v27 = RtlLengthSecurityDescriptorStrict((__int64)P);
      v20 = HvAllocateCell(v10, v27 + 20, v23, (unsigned int *)&v59 + 1, &v56, (__int64)&v55);
      if ( v20 < 0 )
      {
        goto LABEL_23;
      }
      v36 = HIDWORD(v59);
      LODWORD(v68) = HIDWORD(v59);
      if ( v22 )
      {
        v13 = v56;
        *(_DWORD *)(v56 + 8) = HIDWORD(v59);
        *(_DWORD *)(v13 + 4) = v36;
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
        v41 = v18[1];
        if ( (*(_BYTE *)(v10 + 140) & 1) != 0 )
        {
          v42 = HvpGetCellFlat(v10, v41, v57);
        }
        else
        {
          v42 = HvpGetCellPaged(v10, v41, (__int64)v57);
        }
        v13 = v56;
        v52 = v42;
        if ( !v42 )
        {
          goto LABEL_98;
        }
        *(_DWORD *)(v56 + 4) = v18[1];
        *(_DWORD *)(v13 + 8) = v16;
        v18[1] = v36;
        *(_DWORD *)(v42 + 8) = v36;
      }
      v43 = Size;
      *(_WORD *)v13 = 27507;
      *(_DWORD *)(v13 + 12) = 1;
      *(_DWORD *)(v13 + 16) = v43;
      memmove((void *)(v13 + 20), P, v43);
      v20 = CmpAddSecurityCellToCache(v10, (unsigned int)v36, 0, v44);
      if ( v20 >= 0 )
      {
        if ( !a7 )
        {
          *(_DWORD *)(v60 + 44) = v36;
          v45 = CmpKeySecurityDecrementReferenceCount((__int64)v18, v10, v16);
          if ( (*(_BYTE *)(v10 + 140) & 1) != 0 )
          {
            HvpReleaseCellFlat(v10, (__int64)v53);
          }
          else
          {
            HvpReleaseCellPaged(v10, v53);
          }
          v18 = 0LL;
          if ( v45 )
          {
            CmpRemoveSecurityCellList(v10, v16);
            HvFreeCell(v10, v16);
          }
          goto LABEL_55;
        }
        LODWORD(Size) = 0;
        if ( !CmpFindSecurityCellCacheIndex(v10, v36, &Size) )
        {
          KeBugCheckEx(0x51u, 4uLL, 3uLL, BugCheckParameter3, v36);
        }
        v48 = a8;
        v49 = *(_DWORD **)(*(_QWORD *)(v10 + 1888) + 16LL * (unsigned int)Size + 8);
        *(_QWORD *)(a8 + 88) = v49;
        *(_DWORD *)(v48 + 96) = *v49;
LABEL_103:
        v50 = CmAddLogForAction(v48, 1u, v34);
        LODWORD(v68) = 0;
        v20 = v50;
        if ( v50 < 0 )
        {
          v51 = CmpKeySecurityDecrementReferenceCount(v13, v10, v36);
          if ( (*(_BYTE *)(v10 + 140) & 1) != 0 )
          {
            HvpReleaseCellFlat(v10, (__int64)&v55);
          }
          else
          {
            HvpReleaseCellPaged(v10, (unsigned int *)&v55);
          }
          v13 = 0LL;
          LODWORD(v68) = 0;
          if ( v51 )
          {
            CmpRemoveSecurityCellList(v10, (unsigned int)v36);
            HvFreeCell(v10, (unsigned int)v36);
            LODWORD(v68) = 0;
          }
        }
        goto LABEL_24;
      }
      v28 = v52;
      if ( !a7 )
      {
        v18[1] = *(_DWORD *)(v13 + 4);
        *(_DWORD *)(v52 + 8) = *(_DWORD *)(v13 + 8);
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
  if ( (_DWORD)v68 )
  {
    HvFreeCell(v10, (unsigned int)v68);
  }
  if ( v28 )
  {
    if ( (*(_BYTE *)(v10 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(v10, (__int64)v57);
    }
    else
    {
      HvpReleaseCellPaged(v10, v57);
    }
  }
  if ( v13 )
  {
    if ( (*(_BYTE *)(v10 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(v10, (__int64)&v55);
    }
    else
    {
      HvpReleaseCellPaged(v10, (unsigned int *)&v55);
    }
  }
  if ( v18 )
  {
    if ( (*(_BYTE *)(v10 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(v10, (__int64)v53);
    }
    else
    {
      HvpReleaseCellPaged(v10, v53);
    }
  }
  if ( (*(_BYTE *)(v10 + 140) & 1) != 0 )
  {
    HvpReleaseCellFlat(v10, (__int64)v58);
  }
  else
  {
    HvpReleaseCellPaged(v10, v58);
  }
  return (unsigned int)v20;
}
