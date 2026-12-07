/*
 * XREFs of CmpLightWeightPrepareSetValueKeyUoW
 * Callers:
 *     CmpProcessLightWeightUOW
 * Callees:
 *     CmpAddValueKeyNew
 *     CmpAddValueToListEx
 *     CmpAllocatePool
 *     CmpFindNameInListWithStatus
 *     CmpFreeTransientPoolWithTag
 *     CmpFreeValue
 *     CmpGetValueData
 *     CmpInitializeValueNameString
 *     CmpLightWeightCreateSetValueData
 *     CmpLightWeightUpdateSharedSetValueData
 *     CmpMarkValueDataDirty
 *     CmpSwapValueInList
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpMarkCellDirty
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 */

__int64 __fastcall CmpLightWeightPrepareSetValueKeyUoW(__int64 a1)
{
  _DWORD *v1; // rsi
  __int64 v2; // rax
  ULONG_PTR v4; // rdi
  unsigned int *Pool; // rax
  unsigned int *v6; // r15
  ULONG_PTR v7; // rdx
  unsigned __int64 CellFlat; // rax
  ULONG_PTR v9; // r13
  unsigned int v10; // eax
  unsigned int v11; // r12d
  void *v12; // rax
  int v13; // ebx
  unsigned int v15; // r12d
  unsigned int v16; // esi
  int v17; // eax
  __int64 v18; // r13
  unsigned int v19; // eax
  __int64 v20; // rax
  __int64 v21; // r9
  ULONG_PTR v22; // rdx
  __int64 CellPaged; // rax
  PVOID Pool2; // rax
  unsigned int *v25; // rsi
  int NameInListWithStatus; // ecx
  unsigned int *Sizea; // [rsp+20h] [rbp-69h]
  size_t Size; // [rsp+20h] [rbp-69h]
  unsigned int v29[2]; // [rsp+40h] [rbp-49h] BYREF
  unsigned int v30[2]; // [rsp+48h] [rbp-41h] BYREF
  unsigned int v31[2]; // [rsp+50h] [rbp-39h] BYREF
  ULONG_PTR BugCheckParameter4; // [rsp+58h] [rbp-31h] BYREF
  _DWORD *v33; // [rsp+60h] [rbp-29h] BYREF
  __int64 v34; // [rsp+68h] [rbp-21h] BYREF
  __int64 v35; // [rsp+70h] [rbp-19h] BYREF
  PVOID v36; // [rsp+78h] [rbp-11h] BYREF
  PVOID P; // [rsp+80h] [rbp-9h]
  __int128 v38; // [rsp+88h] [rbp-1h] BYREF
  __int64 v39; // [rsp+98h] [rbp+Fh]
  char v40; // [rsp+F0h] [rbp+67h]
  __int64 v41; // [rsp+F8h] [rbp+6Fh] BYREF
  ULONG_PTR BugCheckParameter3; // [rsp+100h] [rbp+77h] BYREF
  __int64 v43; // [rsp+108h] [rbp+7Fh] BYREF

  v1 = *(_DWORD **)(a1 + 104);
  v2 = *(_QWORD *)(a1 + 48);
  v31[0] = -1;
  v31[1] = 0;
  v30[0] = -1;
  v4 = *(_QWORD *)(v2 + 32);
  v30[1] = 0;
  v34 = 0xFFFFFFFFLL;
  LODWORD(v43) = 0;
  LODWORD(BugCheckParameter4) = 0;
  v29[0] = -1;
  v29[1] = 0;
  P = 0LL;
  v35 = 0LL;
  v40 = 0;
  LODWORD(BugCheckParameter3) = -1;
  LOBYTE(v41) = 0;
  v39 = 0LL;
  v33 = v1;
  v38 = 0LL;
  if ( !v1 )
  {
    v13 = CmpLightWeightCreateSetValueData(a1, &v33);
    if ( v13 < 0 )
    {
      return (unsigned int)v13;
    }
    v1 = v33;
    CmpLightWeightUpdateSharedSetValueData((__int64)v33, *(_QWORD *)(a1 + 48));
    --*v1;
  }
  Pool = (unsigned int *)CmpAllocatePool(POOL_FLAG_PAGED, 0x10uLL, 0x77554D43u);
  v6 = Pool;
  if ( !Pool )
  {
    return (unsigned int)-1073741670;
  }
  *Pool = -1;
  Pool[1] = -1;
  v7 = *(unsigned int *)(a1 + 92);
  if ( (*(_BYTE *)(v4 + 140) & 1) != 0 )
  {
    CellFlat = HvpGetCellFlat(v4, v7, v31);
  }
  else
  {
    CellFlat = HvpGetCellPaged(v4, v7, (__int64)v31);
  }
  v9 = CellFlat;
  if ( !CellFlat )
  {
    v13 = -1073741670;
LABEL_63:
    CmpFreeTransientPoolWithTag(v6, 0x77554D43u);
    return (unsigned int)v13;
  }
  v10 = *(_DWORD *)(CellFlat + 4);
  v11 = v10 + 0x80000000;
  if ( v10 < 0x80000000 )
  {
    v11 = v10;
  }
  LODWORD(v33) = v11;
  LODWORD(v36) = v11;
  if ( v11 )
  {
    if ( v10 < 0x80000000 )
    {
      if ( !CmpGetValueData(
              v4,
              *(unsigned int *)(a1 + 92),
              v9,
              (unsigned int *)&v36,
              (__int64)&v35,
              (__int64)&v41,
              &v34) )
      {
        v13 = -1073741670;
        goto LABEL_14;
      }
      v11 = (unsigned int)v36;
      v12 = (void *)v35;
      LODWORD(v33) = (_DWORD)v36;
      v40 = 1;
    }
    else
    {
      v12 = (void *)(v9 + 8);
    }
    P = v12;
  }
  v13 = HvpMarkCellDirty(v4, *(unsigned int *)(*(_QWORD *)(a1 + 48) + 40LL), 0, 0);
  if ( v13 >= 0 )
  {
    v22 = *(unsigned int *)(*(_QWORD *)(a1 + 48) + 40LL);
    if ( (*(_BYTE *)(v4 + 140) & 1) != 0 )
    {
      CellPaged = HvpGetCellFlat(v4, v22, v30);
    }
    else
    {
      CellPaged = HvpGetCellPaged(v4, v22, (__int64)v30);
    }
    v35 = CellPaged;
    *(_DWORD *)(a1 + 72) = *(_DWORD *)(*(_QWORD *)(a1 + 48) + 40LL) >> 31;
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x8000uLL, 'bSMC');
    v36 = Pool2;
    if ( !Pool2 )
    {
      v13 = -1073741670;
LABEL_40:
      if ( v35 )
      {
        if ( (*(_BYTE *)(v4 + 140) & 1) != 0 )
        {
          HvpReleaseCellFlat(v4, (__int64)v30);
        }
        else
        {
          HvpReleaseCellPaged(v4, v30);
        }
      }
      goto LABEL_13;
    }
    CmpInitializeValueNameString(v9, (__int64)&v38, (unsigned __int64)Pool2);
    v25 = v1 + 1;
    NameInListWithStatus = CmpFindNameInListWithStatus(
                             v4,
                             v25,
                             (unsigned __int16 *)&v38,
                             0,
                             (unsigned int *)&v43,
                             &BugCheckParameter4);
    if ( (int)(NameInListWithStatus + 0x80000000) >= 0 && NameInListWithStatus != -1073741772 )
    {
      v13 = -1073741670;
LABEL_39:
      ExFreePoolWithTag(v36, 0);
      goto LABEL_40;
    }
    LODWORD(Size) = v11;
    v13 = CmpAddValueKeyNew(
            v4,
            (const void **)&v38,
            *(_DWORD *)(v9 + 12),
            P,
            Size,
            *(_DWORD *)(a1 + 72),
            &BugCheckParameter3);
    if ( v13 < 0 )
    {
      goto LABEL_57;
    }
    v15 = BugCheckParameter4;
    if ( (_DWORD)BugCheckParameter4 == -1 )
    {
      Sizea = v25;
      v16 = BugCheckParameter3;
      v17 = CmpAddValueToListEx(v4, BugCheckParameter3, v43, *(unsigned int *)(a1 + 72), Sizea, 1);
      v18 = v39;
      goto LABEL_32;
    }
    v13 = HvpMarkCellDirty(v4, (unsigned int)BugCheckParameter4, 0, 0);
    if ( v13 >= 0 )
    {
      if ( (*(_BYTE *)(v4 + 140) & 1) != 0 )
      {
        v20 = HvpGetCellFlat(v4, v15, v29);
      }
      else
      {
        v20 = HvpGetCellPaged(v4, v15, (__int64)v29);
      }
      v18 = v20;
      if ( v20 )
      {
        v13 = CmpMarkValueDataDirty(v4, v20);
        if ( v13 < 0 )
        {
          v16 = BugCheckParameter3;
LABEL_35:
          if ( (*(_BYTE *)(v4 + 140) & 1) != 0 )
          {
            HvpReleaseCellFlat(v4, (__int64)v29);
          }
          else
          {
            HvpReleaseCellPaged(v4, v29);
          }
LABEL_37:
          if ( v16 != -1 )
          {
            CmpFreeValue(v4, v16);
          }
          goto LABEL_39;
        }
        v21 = (__int64)v25;
        v16 = BugCheckParameter3;
        v17 = CmpSwapValueInList(v4, BugCheckParameter3, v43, v21);
LABEL_32:
        v13 = v17;
        if ( v17 >= 0 )
        {
          v13 = 0;
          *((_WORD *)v6 + 4) = v38;
          v19 = (unsigned int)v33;
          *v6 = v16;
          v6[3] = v19;
          v6[1] = v15;
          *(_QWORD *)(a1 + 112) = v6;
          v6 = 0LL;
          v16 = -1;
        }
        if ( !v18 )
        {
          goto LABEL_37;
        }
        goto LABEL_35;
      }
      v13 = -1073741670;
    }
LABEL_57:
    v16 = BugCheckParameter3;
    goto LABEL_37;
  }
LABEL_13:
  if ( v40 && P )
  {
    if ( (_BYTE)v41 )
    {
      ExFreePoolWithTag(P, 0);
    }
    else if ( (*(_BYTE *)(v4 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(v4, (__int64)&v34);
    }
    else
    {
      HvpReleaseCellPaged(v4, (unsigned int *)&v34);
    }
  }
LABEL_14:
  if ( (*(_BYTE *)(v4 + 140) & 1) != 0 )
  {
    HvpReleaseCellFlat(v4, (__int64)v31);
  }
  else
  {
    HvpReleaseCellPaged(v4, v31);
  }
  if ( v6 )
  {
    goto LABEL_63;
  }
  return (unsigned int)v13;
}
