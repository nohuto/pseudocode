/*
 * XREFs of CmpCheckRegistry2
 * Callers:
 *     CmCheckRegistry
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     CmpCheckAndFixSecurityCellsRefcount
 *     CmpCheckKey
 *     CmpCheckLexicographicalOrder
 *     CmpRemoveSubKeyCellNoCellRef
 *     HvpGetCellContextInitialize
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     SetFailureLocation
 */

__int64 __fastcall CmpCheckRegistry2(
        ULONG_PTR BugCheckParameter2,
        int a2,
        int a3,
        __int64 a4,
        char a5,
        __int64 a6,
        __int64 a7,
        int *a8)
{
  int v10; // edi
  __int64 v11; // rax
  __int64 v12; // rdx
  int *v13; // rcx
  unsigned int *v14; // r13
  int v15; // r14d
  __int64 v16; // r12
  unsigned int *v17; // rbx
  int v18; // eax
  int v19; // eax
  unsigned int v20; // edi
  ULONG_PTR v21; // rdx
  int v22; // eax
  ULONG_PTR v23; // rdx
  unsigned __int64 CellFlat; // rax
  unsigned int v25; // r15d
  ULONG_PTR v26; // rdx
  unsigned int v27; // r14d
  bool v28; // zf
  _WORD *v29; // rax
  _WORD *v30; // rdi
  int v31; // edi
  ULONG_PTR v32; // rdx
  _WORD *CellPaged; // rax
  unsigned int v34; // ecx
  int v35; // eax
  __int64 v36; // r14
  int v38; // eax
  int v39; // r12d
  _BOOL8 v40; // r15
  int v41; // eax
  __int64 v42; // rax
  int v43; // eax
  unsigned int v44[2]; // [rsp+40h] [rbp-30h] BYREF
  __int64 v45; // [rsp+48h] [rbp-28h]
  __int64 v46; // [rsp+50h] [rbp-20h] BYREF
  unsigned int v47[2]; // [rsp+58h] [rbp-18h] BYREF
  int v48; // [rsp+A0h] [rbp+30h]
  char v50; // [rsp+B8h] [rbp+48h]

  v46 = 0LL;
  v50 = 0;
  v10 = a2;
  HvpGetCellContextInitialize((__int64)&v46);
  v11 = guard_dispatch_icall_no_overrides(10240LL, 0LL, 1935887683LL);
  v45 = v11;
  if ( !v11 )
  {
    v20 = -1073741670;
    SetFailureLocation(a7, 0, 13, -1073741670, 0);
    return v20;
  }
  v12 = a7;
  if ( a7 )
  {
    *(_QWORD *)(a7 + 232) = v11;
  }
  v13 = a8;
  v14 = (unsigned int *)(v11 - 20);
  *(_DWORD *)v11 = a3;
  v15 = 0;
  *(_QWORD *)(v11 + 4) = -1LL;
  v16 = 0LL;
  *(_DWORD *)(v11 + 12) = 0;
  v17 = (unsigned int *)v11;
  *a8 = 0;
  *(_BYTE *)(v11 + 16) = 0;
  v48 = 0;
  while ( 1 )
  {
    if ( v16 < 0 )
    {
      if ( (v10 & 0x20000) == 0 )
      {
        v35 = CmpCheckAndFixSecurityCellsRefcount(BugCheckParameter2);
        v20 = v35;
        if ( v35 < 0 )
        {
          SetFailureLocation(a7, 0, 13, v35, 112);
          goto LABEL_65;
        }
      }
      v36 = v45;
      if ( v50 )
      {
        v20 = -2147483606;
      }
      else
      {
        v20 = 0;
      }
      goto LABEL_61;
    }
    if ( *((_BYTE *)v17 + 16) )
    {
      goto LABEL_16;
    }
    v18 = *v13;
    *((_BYTE *)v17 + 16) = 1;
    if ( v18 != -1 )
    {
      *v13 = v18 + 1;
    }
    v19 = CmpCheckKey(BugCheckParameter2, v10, *v17, v17[1], a5, a6, v12);
    v20 = v19;
    if ( v19 != -2147483606 )
    {
      if ( v19 >= 0 )
      {
        goto LABEL_11;
      }
      if ( v19 != -1073741492 )
      {
        goto LABEL_65;
      }
      v39 = a2 & 0x20000;
      if ( (a2 & 0x20000) != 0 )
      {
        LODWORD(v40) = 0;
      }
      else if ( BYTE2(NlsMbOemCodePageTag) )
      {
        LODWORD(v40) = 1;
      }
      else
      {
        v40 = (CmpBootType & 6) != 0;
      }
      v38 = 16;
LABEL_82:
      SetFailureLocation(a7, v40, 13, v20, v38);
      if ( v39 || !BYTE2(NlsMbOemCodePageTag) && (CmpBootType & 6) == 0 || !v15 )
      {
        v20 = -1073741492;
        SetFailureLocation(a7, 0, 13, -1073741492, 24);
        goto LABEL_65;
      }
      v42 = v15;
      v36 = v45;
      v43 = CmpRemoveSubKeyCellNoCellRef(
              BugCheckParameter2,
              *(unsigned int *)(v45 + 20 * v42 + 4),
              *(_DWORD *)(v45 + 20 * v42));
      v20 = v43;
      if ( v43 >= 0 )
      {
        v20 = -1073741267;
        *(_DWORD *)(*(_QWORD *)(BugCheckParameter2 + 64) + 4088LL) |= 4u;
      }
      else
      {
        SetFailureLocation(a7, 0, 13, v43, 32);
      }
LABEL_61:
      guard_dispatch_icall_no_overrides(v36, 10240LL);
      return v20;
    }
    v50 = 1;
LABEL_11:
    if ( (a2 & 0x100000) == 0 || v16 <= 0 )
    {
      goto LABEL_16;
    }
    v21 = v14[2];
    if ( (_DWORD)v21 != -1 )
    {
      v22 = CmpCheckLexicographicalOrder(BugCheckParameter2, v21, *v17);
      v20 = v22;
      if ( v22 < 0 )
      {
        if ( v22 != -1073741492 )
        {
          SetFailureLocation(a7, 0, 13, v22, 37);
          goto LABEL_65;
        }
        v38 = 48;
        v39 = a2 & 0x20000;
        LODWORD(v40) = 0;
        goto LABEL_82;
      }
    }
    v14[2] = *v17;
LABEL_16:
    v23 = *v17;
    if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
    {
      CellFlat = HvpGetCellFlat(BugCheckParameter2, v23, &v46);
    }
    else
    {
      CellFlat = HvpGetCellPaged(BugCheckParameter2, v23, (__int64)&v46);
    }
    if ( !CellFlat )
    {
      v20 = -1073741492;
      SetFailureLocation(a7, 0, 13, -1073741492, 64);
      goto LABEL_65;
    }
    v25 = v17[3];
    if ( v25 >= *(_DWORD *)(CellFlat + 20) )
    {
      --v15;
      --v16;
      v14 -= 5;
      v48 = v15;
      v17 -= 5;
      goto LABEL_31;
    }
    v26 = *(unsigned int *)(CellFlat + 28);
    v27 = 0;
    v47[0] = -1;
    v28 = (*(_BYTE *)(BugCheckParameter2 + 140) & 1) == 0;
    v47[1] = 0;
    v29 = (_WORD *)(v28
                  ? HvpGetCellPaged(BugCheckParameter2, v26, (__int64)v47)
                  : HvpGetCellFlat(BugCheckParameter2, v26, v47));
    v30 = v29;
    if ( !v29 )
    {
      break;
    }
    v44[0] = -1;
    v44[1] = 0;
    if ( *v29 == 26994 )
    {
      while ( v27 < (unsigned __int16)v30[1] )
      {
        v32 = *(unsigned int *)&v30[2 * v27 + 2];
        if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
        {
          CellPaged = (_WORD *)HvpGetCellFlat(BugCheckParameter2, v32, v44);
        }
        else
        {
          CellPaged = (_WORD *)HvpGetCellPaged(BugCheckParameter2, v32, (__int64)v44);
        }
        if ( !CellPaged )
        {
          v31 = -1;
          goto LABEL_26;
        }
        v34 = (unsigned __int16)CellPaged[1];
        if ( v25 < v34 )
        {
          if ( ((*CellPaged - 26220) & 0xFDFF) != 0 )
          {
            v31 = *(_DWORD *)&CellPaged[2 * v25 + 2];
          }
          else
          {
            v31 = *(_DWORD *)&CellPaged[4 * v25 + 2];
          }
          if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
          {
            HvpReleaseCellFlat(BugCheckParameter2, (__int64)v44);
          }
          else
          {
            HvpReleaseCellPaged(BugCheckParameter2, v44);
          }
          goto LABEL_26;
        }
        v25 -= v34;
        if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
        {
          HvpReleaseCellFlat(BugCheckParameter2, (__int64)v44);
        }
        else
        {
          HvpReleaseCellPaged(BugCheckParameter2, v44);
        }
        ++v27;
      }
    }
    if ( ((*v30 - 26220) & 0xFDFF) != 0 )
    {
      v31 = *(_DWORD *)&v30[2 * v25 + 2];
    }
    else
    {
      v31 = *(_DWORD *)&v30[4 * v25 + 2];
    }
LABEL_26:
    if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(BugCheckParameter2, (__int64)v47);
    }
    else
    {
      HvpReleaseCellPaged(BugCheckParameter2, v47);
    }
    if ( v31 == -1 )
    {
      v41 = 88;
      goto LABEL_90;
    }
    ++v16;
    ++v17[3];
    v15 = v48 + 1;
    v14 += 5;
    ++v48;
    v17 += 5;
    if ( v16 == 512 )
    {
      v20 = -1073741492;
      v41 = 96;
      goto LABEL_91;
    }
    v17[1] = *v14;
    *v17 = v31;
    v17[2] = -1;
    v17[3] = 0;
    *((_BYTE *)v17 + 16) = 0;
LABEL_31:
    if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(BugCheckParameter2, (__int64)&v46);
    }
    else
    {
      HvpReleaseCellPaged(BugCheckParameter2, (unsigned int *)&v46);
    }
    v13 = a8;
    v12 = a7;
    v10 = a2;
  }
  v41 = 80;
LABEL_90:
  v20 = -1073741670;
LABEL_91:
  SetFailureLocation(a7, 0, 13, v20, v41);
  if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
  {
    HvpReleaseCellFlat(BugCheckParameter2, (__int64)&v46);
  }
  else
  {
    HvpReleaseCellPaged(BugCheckParameter2, (unsigned int *)&v46);
  }
LABEL_65:
  guard_dispatch_icall_no_overrides(v45, 10240LL);
  return v20;
}
