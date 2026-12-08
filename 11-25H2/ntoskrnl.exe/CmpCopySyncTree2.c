/*
 * XREFs of CmpCopySyncTree2
 * Callers:
 *     CmpCopySyncTree
 * Callees:
 *     CmpAddSubKeyEx
 *     CmpCopyKeyPartial
 *     CmpFindSubKeyByNameWithStatus
 *     CmpFindSubKeyByNumber
 *     CmpInitializeKeyNameString
 *     CmpMarkKeyParentDirty
 *     CmpMergeKeyValues
 *     CmpSyncKeyValues
 *     CmpSyncSubKeysAfterDelete
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpMarkCellDirty
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     memmove
 */

__int64 __fastcall CmpCopySyncTree2(
        struct _PRIVILEGE_SET *a1,
        __int64 a2,
        __int64 a3,
        ULONG_PTR a4,
        ULONG_PTR BugCheckParameter3,
        __int16 a6,
        int a7)
{
  struct _PRIVILEGE_SET *v8; // rdi
  __int64 v9; // r14
  __int64 v10; // r13
  struct _PRIVILEGE_SET *v11; // r12
  ULONG_PTR PrivilegeCount; // rdx
  _DWORD *CellFlat; // rax
  unsigned int LowPart; // r8d
  int SubKeyByNumber; // edi
  unsigned int v16; // esi
  char v17; // di
  unsigned __int64 v18; // rax
  char v19; // al
  int v20; // ecx
  char v21; // dl
  unsigned int v22; // r9d
  unsigned int v23; // r13d
  ULONG_PTR v24; // rdx
  unsigned __int64 v25; // rax
  unsigned __int64 v26; // rdi
  unsigned __int64 v27; // rax
  unsigned __int16 v28; // cx
  unsigned int v29; // eax
  __int64 v30; // rsi
  char v31; // dl
  __int64 v32; // r14
  __int64 v33; // rax
  __int64 v34; // rcx
  ULONG v35; // eax
  unsigned int v36; // edx
  _BYTE *v37; // r13
  int v38; // esi
  struct _PRIVILEGE_SET *v39; // rdi
  bool v40; // zf
  __int64 v41; // rax
  int v42; // edx
  size_t v43; // r8
  int v44; // eax
  ULONG_PTR CellPaged; // rax
  ULONG_PTR Control; // rdx
  __int64 v47; // rax
  int v48; // edx
  __int64 v49; // rdx
  unsigned int v50; // esi
  PVOID Pool2; // rdi
  unsigned int v52; // eax
  __int64 v53; // rcx
  ULONG_PTR v54; // rdx
  _DWORD *v55; // rax
  int v56; // ecx
  unsigned __int64 v57; // rax
  __int64 v58; // rdx
  int v60; // eax
  ULONG_PTR v61; // rdx
  unsigned __int64 v62; // rax
  unsigned int v63; // ecx
  ULONG_PTR v64; // [rsp+30h] [rbp-A9h]
  __int16 v65; // [rsp+38h] [rbp-A1h]
  int v66; // [rsp+4Ch] [rbp-8Dh]
  _BYTE *Src; // [rsp+50h] [rbp-89h]
  ULONG_PTR v68; // [rsp+58h] [rbp-81h] BYREF
  unsigned int v69[2]; // [rsp+60h] [rbp-79h] BYREF
  unsigned int v70[2]; // [rsp+68h] [rbp-71h] BYREF
  unsigned int v71[2]; // [rsp+70h] [rbp-69h] BYREF
  int v72; // [rsp+78h] [rbp-61h]
  int v73; // [rsp+7Ch] [rbp-5Dh]
  ULONG_PTR BugCheckParameter4; // [rsp+80h] [rbp-59h] BYREF
  unsigned int v75[2]; // [rsp+88h] [rbp-51h] BYREF
  unsigned int v76[2]; // [rsp+90h] [rbp-49h] BYREF
  unsigned int v77; // [rsp+98h] [rbp-41h]
  _DWORD *v78; // [rsp+A0h] [rbp-39h]
  unsigned int v79[2]; // [rsp+A8h] [rbp-31h] BYREF
  unsigned int v80[2]; // [rsp+B0h] [rbp-29h] BYREF
  unsigned int v81[2]; // [rsp+B8h] [rbp-21h] BYREF
  int v82; // [rsp+C0h] [rbp-19h]
  int v83; // [rsp+C4h] [rbp-15h]
  PVOID P; // [rsp+C8h] [rbp-11h]
  unsigned __int16 v85[36]; // [rsp+D0h] [rbp-9h] BYREF
  char v87; // [rsp+130h] [rbp+57h]
  bool v88; // [rsp+138h] [rbp+5Fh]

  v73 = 0;
  v82 = a6 & 1;
  v8 = a1;
  LODWORD(BugCheckParameter4) = 0;
  LODWORD(v68) = 0;
  v87 = 0;
  v71[0] = -1;
  v71[1] = 0;
  LODWORD(v9) = 0;
  v76[0] = -1;
  v10 = 0LL;
  v76[1] = 0;
  v75[0] = -1;
  v75[1] = 0;
  v69[0] = -1;
  v69[1] = 0;
  v79[0] = -1;
  v79[1] = 0;
  v83 = -1;
  P = 0LL;
  v88 = (unsigned int)(a7 - 1) <= 1;
  v70[0] = -1;
  v70[1] = 0;
  Src = 0LL;
  v77 = 0;
  v66 = -1;
  v72 = 1;
  *(_OWORD *)v85 = 0LL;
  if ( (unsigned int)(a7 - 1) <= 1 )
  {
    P = ExAllocatePool2(POOL_FLAG_PAGED, 0x200uLL, 'nZmC');
    if ( !P )
    {
      return 3221225626LL;
    }
  }
LABEL_2:
  v11 = &v8[(unsigned int)v9];
  v11->Privilege[0].Luid.LowPart = 0;
  while ( 1 )
  {
    while ( 1 )
    {
      if ( v10 )
      {
        if ( (*(_BYTE *)(a4 + 140) & 1) != 0 )
        {
          HvpReleaseCellFlat(a4, (__int64)v75);
        }
        else
        {
          HvpReleaseCellPaged(a4, v75);
        }
      }
      PrivilegeCount = v11->PrivilegeCount;
      if ( (*(_BYTE *)(a4 + 140) & 1) != 0 )
      {
        CellFlat = (_DWORD *)HvpGetCellFlat(a4, PrivilegeCount, v75);
      }
      else
      {
        CellFlat = (_DWORD *)HvpGetCellPaged(a4, PrivilegeCount, (__int64)v75);
      }
      LowPart = v11->Privilege[0].Luid.LowPart;
      v78 = CellFlat;
      v10 = (__int64)CellFlat;
      SubKeyByNumber = CmpFindSubKeyByNumber(a4, CellFlat, LowPart, (int *)&BugCheckParameter4);
      if ( SubKeyByNumber < 0 )
      {
        goto LABEL_123;
      }
      ++v11->Privilege[0].Luid.LowPart;
      v16 = BugCheckParameter4;
      v17 = v82;
      if ( (_DWORD)BugCheckParameter4 == -1 || !(_BYTE)v82 && (BugCheckParameter4 & 0x80000000) != 0LL )
      {
        break;
      }
      if ( v88 )
      {
        if ( (*(_BYTE *)(a4 + 140) & 1) != 0 )
        {
          CellPaged = HvpGetCellFlat(a4, (unsigned int)BugCheckParameter4, v71);
        }
        else
        {
          CellPaged = HvpGetCellPaged(a4, BugCheckParameter4, (__int64)v71);
        }
        v30 = CellPaged;
        CmpInitializeKeyNameString(CellPaged, (__int64)v85, (unsigned __int64)P);
        Control = v11->Control;
        if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
        {
          v47 = HvpGetCellFlat(BugCheckParameter3, Control, v79);
        }
        else
        {
          v47 = HvpGetCellPaged(BugCheckParameter3, Control, (__int64)v79);
        }
        LODWORD(v68) = 0;
        CmpFindSubKeyByNameWithStatus(BugCheckParameter3, v47, v85, &v68);
        v23 = v68;
        if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
        {
          HvpReleaseCellFlat(BugCheckParameter3, (__int64)v79);
        }
        else
        {
          HvpReleaseCellPaged(BugCheckParameter3, v79);
        }
        if ( v23 != -1 )
        {
          if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
          {
            v57 = HvpGetCellFlat(BugCheckParameter3, v23, v76);
          }
          else
          {
            v57 = HvpGetCellPaged(BugCheckParameter3, v23, (__int64)v76);
          }
          v32 = v57;
          if ( a7 == 2 || *(_QWORD *)(v57 + 4) < *(_QWORD *)(v30 + 4) )
          {
            if ( (v11->Privilege[0].Attributes & 2) == 0 && *(_WORD *)(v30 + 74) > *(_WORD *)(v57 + 74) )
            {
              SubKeyByNumber = HvpMarkCellDirty(BugCheckParameter3, v11->Control, 0, 0);
              if ( SubKeyByNumber < 0 )
              {
                goto LABEL_125;
              }
              LOBYTE(v11->Privilege[0].Attributes) |= 2u;
            }
            if ( a7 == 2 )
            {
              v60 = CmpMergeKeyValues(a4, v58, (_DWORD *)v30, BugCheckParameter3, v23, v32);
            }
            else
            {
              v60 = CmpSyncKeyValues(a4, v58, v30, BugCheckParameter3, v23, v32, v65);
            }
            SubKeyByNumber = v60;
            if ( v60 < 0 )
            {
              goto LABEL_125;
            }
            v61 = v11->Control;
            if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
            {
              v62 = HvpGetCellFlat(BugCheckParameter3, v61, v69);
            }
            else
            {
              v62 = HvpGetCellPaged(BugCheckParameter3, v61, (__int64)v69);
            }
            v63 = *(unsigned __int16 *)(v32 + 74);
            if ( v63 > *(_DWORD *)(v62 + 56) )
            {
              *(_DWORD *)(v62 + 56) = v63;
            }
            if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
            {
              HvpReleaseCellFlat(BugCheckParameter3, (__int64)v69);
            }
            else
            {
              HvpReleaseCellPaged(BugCheckParameter3, v69);
            }
            *(_QWORD *)(v32 + 4) = *(_QWORD *)(v30 + 4);
          }
          if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
          {
            HvpReleaseCellFlat(BugCheckParameter3, (__int64)v76);
          }
          else
          {
            HvpReleaseCellPaged(BugCheckParameter3, v76);
          }
          if ( (*(_BYTE *)(a4 + 140) & 1) != 0 )
          {
            HvpReleaseCellFlat(a4, (__int64)v71);
          }
          else
          {
            HvpReleaseCellPaged(a4, v71);
          }
          v30 = 0LL;
          v31 = 0;
          goto LABEL_41;
        }
        if ( (*(_BYTE *)(a4 + 140) & 1) != 0 )
        {
          HvpReleaseCellFlat(a4, (__int64)v71);
        }
        else
        {
          HvpReleaseCellPaged(a4, v71);
        }
        v16 = BugCheckParameter4;
        v10 = (__int64)v78;
        v87 = 1;
      }
      if ( (a6 & 0x40) == 0 )
      {
        goto LABEL_22;
      }
      if ( (*(_BYTE *)(a4 + 140) & 1) != 0 )
      {
        v18 = HvpGetCellFlat(a4, v16, v70);
      }
      else
      {
        v18 = HvpGetCellPaged(a4, v16, (__int64)v70);
      }
      v19 = *(_BYTE *)(v18 + 12);
      if ( (v19 & 2) != 0 )
      {
        v20 = 1;
      }
      else
      {
        v20 = ((v19 & 1) == 0) | 2;
      }
      if ( v20 > v72 )
      {
        LOBYTE(v11->Privilege[0].Attributes) |= 1u;
        v40 = (*(_BYTE *)(a4 + 140) & 1) == 0;
      }
      else
      {
        v21 = *(_BYTE *)(a4 + 140) & 1;
        if ( v20 > v11->Privilege[0].Luid.HighPart << 29 >> 29 )
        {
          if ( v21 )
          {
            HvpReleaseCellFlat(a4, (__int64)v70);
          }
          else
          {
            HvpReleaseCellPaged(a4, v70);
          }
LABEL_22:
          SubKeyByNumber = CmpCopyKeyPartial(
                             a4,
                             v16,
                             BugCheckParameter3,
                             v11->Control,
                             a6 | 4u,
                             v64,
                             2,
                             (unsigned int *)&v68);
          if ( SubKeyByNumber < 0 )
          {
            goto LABEL_123;
          }
          if ( (v11->Privilege[0].Attributes & 2) == 0 )
          {
            SubKeyByNumber = HvpMarkCellDirty(BugCheckParameter3, v11->Control, 0, 0);
            if ( SubKeyByNumber < 0 )
            {
              goto LABEL_123;
            }
            LOBYTE(v11->Privilege[0].Attributes) |= 2u;
          }
          v22 = *(_DWORD *)(v10 + 4 * ((unsigned __int64)v16 >> 31) + 20);
          v23 = v68;
          SubKeyByNumber = CmpAddSubKeyEx(BugCheckParameter3, v11->Control, v68, v22);
          if ( SubKeyByNumber >= 0 )
          {
            v24 = v11->Control;
            v81[1] = 0;
            v40 = (*(_BYTE *)(BugCheckParameter3 + 140) & 1) == 0;
            v81[0] = -1;
            v80[0] = -1;
            v80[1] = 0;
            if ( v40 )
            {
              v25 = HvpGetCellPaged(BugCheckParameter3, v24, (__int64)v81);
            }
            else
            {
              v25 = HvpGetCellFlat(BugCheckParameter3, v24, v81);
            }
            v26 = v25;
            if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
            {
              v27 = HvpGetCellFlat(BugCheckParameter3, v23, v80);
            }
            else
            {
              v27 = HvpGetCellPaged(BugCheckParameter3, v23, (__int64)v80);
            }
            v28 = 2 * *(_WORD *)(v27 + 72);
            if ( (*(_BYTE *)(v27 + 2) & 0x20) == 0 )
            {
              v28 = *(_WORD *)(v27 + 72);
            }
            if ( (unsigned __int16)*(_DWORD *)(v26 + 52) < (unsigned int)v28 )
            {
              *(_WORD *)(v26 + 52) = v28;
            }
            v29 = *(unsigned __int16 *)(v27 + 74);
            if ( *(_DWORD *)(v26 + 56) < v29 )
            {
              *(_DWORD *)(v26 + 56) = v29;
            }
            if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
            {
              HvpReleaseCellFlat(BugCheckParameter3, (__int64)v80);
            }
            else
            {
              HvpReleaseCellPaged(BugCheckParameter3, v80);
            }
            if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
            {
              HvpReleaseCellFlat(BugCheckParameter3, (__int64)v81);
            }
            else
            {
              HvpReleaseCellPaged(BugCheckParameter3, v81);
            }
            v30 = 0LL;
            if ( !v88 || !v87 )
            {
              goto LABEL_40;
            }
            SubKeyByNumber = CmpMarkKeyParentDirty(BugCheckParameter3, v23);
            if ( SubKeyByNumber >= 0 )
            {
              v83 = v9;
              v88 = 0;
LABEL_40:
              v31 = 1;
LABEL_41:
              v32 = 0LL;
              v33 = (unsigned int)(v73 + 1);
              v73 = v33;
              if ( (unsigned int)v33 < 0x200 )
              {
                v8 = a1;
                v34 = v33;
                LODWORD(v9) = v33;
                v35 = BugCheckParameter4;
                a1[v34].Privilege[0].Luid.HighPart &= 0xFFFFFFF8;
                a1[v34].PrivilegeCount = v35;
                LOBYTE(v35) = a1[v34].Privilege[0].Attributes & 0xFC;
                a1[v34].Control = v23;
                v10 = (__int64)v78;
                LOBYTE(a1[v34].Privilege[0].Attributes) = (2 * v31) | v35;
                goto LABEL_2;
              }
              SubKeyByNumber = -1073741670;
              goto LABEL_125;
            }
            goto LABEL_124;
          }
LABEL_123:
          v30 = 0LL;
LABEL_124:
          v32 = 0LL;
LABEL_125:
          v37 = Src;
          goto LABEL_126;
        }
        v40 = v21 == 0;
      }
      if ( v40 )
      {
        HvpReleaseCellPaged(a4, v70);
      }
      else
      {
        HvpReleaseCellFlat(a4, (__int64)v70);
      }
    }
    if ( v88 && a7 != 2 )
    {
      v54 = v11->Control;
      if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
      {
        v55 = (_DWORD *)HvpGetCellFlat(BugCheckParameter3, v54, v69);
      }
      else
      {
        v55 = (_DWORD *)HvpGetCellPaged(BugCheckParameter3, v54, (__int64)v69);
      }
      if ( v17 )
      {
        v56 = *(_DWORD *)(v10 + 24);
      }
      else
      {
        v56 = 0;
      }
      if ( v55[5] + v55[6] > (unsigned int)(*(_DWORD *)(v10 + 20) + v56) )
      {
        CmpSyncSubKeysAfterDelete(a4, v10, BugCheckParameter3, v55, (unsigned __int64)P);
      }
      if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
      {
        HvpReleaseCellFlat(BugCheckParameter3, (__int64)v69);
      }
      else
      {
        HvpReleaseCellPaged(BugCheckParameter3, v69);
      }
    }
    v36 = v66;
    if ( (v11->Privilege[0].Attributes & 1) == 0 )
    {
      v37 = Src;
      v38 = v72;
      goto LABEL_46;
    }
    v36 = v66 + 1;
    v66 = v36;
    if ( v36 >= v77 )
    {
      break;
    }
    v37 = Src;
LABEL_87:
    v38 = v72;
    v11->Privilege[0].Luid.LowPart = 0;
    v52 = v38 ^ (v11->Privilege[0].Luid.HighPart ^ v38) & 0xFFFFFFF8;
    LOBYTE(v11->Privilege[0].Attributes) &= ~1u;
    v11->Privilege[0].Luid.HighPart = v52;
    v53 = 5LL * v36;
    *(_OWORD *)&v37[4 * v53] = *(_OWORD *)&v11->PrivilegeCount;
    *(_DWORD *)&v37[4 * v53 + 16] = v11->Privilege[0].Attributes;
LABEL_46:
    if ( (_DWORD)v9 )
    {
      v39 = a1;
    }
    else
    {
      if ( v36 == -1 )
      {
        if ( (a6 & 0x40) != 0 )
        {
          *(_DWORD *)(BugCheckParameter3 + 4760) = *(_DWORD *)(BugCheckParameter3 + 280);
        }
        SubKeyByNumber = 0;
        goto LABEL_167;
      }
      v39 = a1;
      v41 = v36;
      v42 = v36 - 1;
      v66 = v42;
      v43 = 20 * v41;
      if ( ((v37[12] ^ v37[20 * v41 + 12]) & 7) != 0 )
      {
        *(_OWORD *)&a1->PrivilegeCount = *(_OWORD *)v37;
        a1->Privilege[0].Attributes = *((_DWORD *)v37 + 4);
        memmove(v37, v37 + 20, v43);
        v42 = v66;
      }
      else
      {
        *(_OWORD *)&a1->PrivilegeCount = *(_OWORD *)&v37[v43];
        a1->Privilege[0].Attributes = *(_DWORD *)&v37[v43 + 16];
      }
      LODWORD(v9) = 1;
      if ( v38 == a1->Privilege[0].Luid.HighPart << 29 >> 29 )
      {
        v44 = *(_DWORD *)(BugCheckParameter3 + 280);
        v72 = v38 + 1;
        v66 = v42;
        if ( v38 == 1 )
        {
          *(_DWORD *)(BugCheckParameter3 + 4752) = v44;
        }
        else
        {
          *(_DWORD *)(BugCheckParameter3 + 4756) = v44;
        }
      }
    }
    v10 = (__int64)v78;
    v9 = (unsigned int)(v9 - 1);
    v73 = v9;
    v11 = &v39[v9];
    if ( v87 && (_DWORD)v9 == v83 )
    {
      v88 = 1;
      v87 = 0;
    }
  }
  v48 = 1;
  if ( v77 + 1 <= (v77 >> 1) + v77 )
  {
    v48 = v77 >> 1;
  }
  v49 = v77 + v48;
  v50 = v49;
  v37 = Src;
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 20 * v49, '  MC');
  if ( Pool2 )
  {
    memmove(Pool2, Src, 20LL * v77);
    if ( Src )
    {
      ExFreePoolWithTag(Src, 0);
    }
    v36 = v66;
    v37 = Pool2;
    Src = Pool2;
    v77 = v50;
    goto LABEL_87;
  }
  SubKeyByNumber = -1073741670;
LABEL_167:
  v32 = 0LL;
  v30 = 0LL;
LABEL_126:
  if ( v78 )
  {
    if ( (*(_BYTE *)(a4 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(a4, (__int64)v75);
    }
    else
    {
      HvpReleaseCellPaged(a4, v75);
    }
  }
  if ( v30 )
  {
    if ( (*(_BYTE *)(a4 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(a4, (__int64)v71);
    }
    else
    {
      HvpReleaseCellPaged(a4, v71);
    }
  }
  if ( v32 )
  {
    if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(BugCheckParameter3, (__int64)v76);
    }
    else
    {
      HvpReleaseCellPaged(BugCheckParameter3, v76);
    }
  }
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  if ( v37 )
  {
    ExFreePoolWithTag(v37, 0);
  }
  return (unsigned int)SubKeyByNumber;
}
