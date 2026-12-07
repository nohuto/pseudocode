/*
 * XREFs of CmpFindSubKeyByNumberEx
 * Callers:
 *     CmEnumerateKey
 *     CmpFindSubKeyByNumberFromMergedView
 * Callees:
 *     CmEqualTrans
 *     CmListGetNextElement
 *     CmpDoFindSubKeyByNumber
 *     CmpDoQueueLateUnloadWorker
 *     CmpFindSubkeyInHashByChildCell
 *     CmpIsKeyDeleted
 *     CmpReferenceKeyControlBlock
 *     CmRmIsKCBVisible
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     KeBugCheckEx
 */

__int64 __fastcall CmpFindSubKeyByNumberEx(
        ULONG_PTR BugCheckParameter3,
        ULONG_PTR a2,
        unsigned int a3,
        int *a4,
        ULONG_PTR a5,
        ULONG_PTR a6,
        __int64 a7,
        __int64 a8,
        ULONG_PTR *a9)
{
  unsigned int v9; // r15d
  bool v10; // zf
  int SubkeyInHashByChildCell; // r14d
  ULONG_PTR v15; // rdi
  _DWORD *CellPaged; // rax
  _DWORD *v17; // rsi
  unsigned int v18; // edx
  ULONG_PTR v19; // rdx
  ULONG_PTR v20; // rcx
  _WORD *CellFlat; // rax
  _WORD *v22; // r14
  int v23; // r14d
  int *v24; // r15
  ULONG_PTR BugCheckParameter4; // r11
  __int64 v26; // rdx
  unsigned __int64 v27; // rcx
  ULONG_PTR v28; // r8
  _QWORD *v29; // rax
  unsigned __int64 v30; // r8
  bool v31; // r10
  int v32; // eax
  ULONG_PTR v34; // rdx
  unsigned __int64 v35; // rax
  _WORD *v36; // rcx
  unsigned int v37; // eax
  _QWORD *v38; // rcx
  unsigned int v39; // ecx
  int v40; // eax
  unsigned int v41; // ecx
  unsigned int v42; // edi
  char v43; // al
  _WORD *v44; // rax
  int SubKeyByNumber; // eax
  unsigned int *v46; // rdx
  ULONG_PTR v47; // r9
  __int64 v48; // r8
  unsigned __int64 v49; // rcx
  _QWORD *v50; // rax
  _QWORD *v51; // rcx
  unsigned __int64 v52; // rdx
  bool v53; // r10
  _WORD *v54; // rax
  _QWORD **v55; // rax
  char *NextElement; // rax
  ULONG_PTR BugCheckParameter2; // [rsp+30h] [rbp-50h] BYREF
  unsigned int v58[2]; // [rsp+38h] [rbp-48h] BYREF
  unsigned int v59[2]; // [rsp+40h] [rbp-40h] BYREF
  unsigned int v60[2]; // [rsp+48h] [rbp-38h] BYREF
  _QWORD **v61; // [rsp+50h] [rbp-30h]
  _DWORD v62[2]; // [rsp+58h] [rbp-28h] BYREF
  _DWORD v63[2]; // [rsp+60h] [rbp-20h] BYREF
  ULONG_PTR v64; // [rsp+68h] [rbp-18h]
  ULONG_PTR v65; // [rsp+70h] [rbp-10h] BYREF
  int v66; // [rsp+C0h] [rbp+40h]

  v9 = 0;
  v60[0] = -1;
  v10 = (*(_BYTE *)(BugCheckParameter3 + 140) & 1) == 0;
  v60[1] = 0;
  BugCheckParameter2 = 0LL;
  SubkeyInHashByChildCell = 0;
  v15 = 0LL;
  if ( v10 )
  {
    CellPaged = (_DWORD *)HvpGetCellPaged(BugCheckParameter3, a2, (__int64)v60);
  }
  else
  {
    CellPaged = (_DWORD *)HvpGetCellFlat(BugCheckParameter3, a2, v60);
  }
  v17 = CellPaged;
  if ( !CellPaged )
  {
    return (unsigned int)-1073741670;
  }
  *a4 = -1;
  if ( a9 )
  {
    *a9 = 0LL;
  }
  if ( !a5 || *(_QWORD *)(a5 + 208) == a5 + 208 )
  {
    v59[0] = -1;
    v59[1] = 0;
    v18 = CellPaged[5];
    if ( a3 >= v18 )
    {
      if ( *(_DWORD *)(BugCheckParameter3 + 216) <= 1u || (a3 -= v18, a3 >= CellPaged[6]) )
      {
LABEL_142:
        v24 = a4;
        goto LABEL_16;
      }
      v19 = (unsigned int)CellPaged[8];
      v20 = BugCheckParameter3;
      if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
      {
        goto LABEL_9;
      }
    }
    else
    {
      v19 = (unsigned int)CellPaged[7];
      v20 = BugCheckParameter3;
      if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
      {
LABEL_9:
        CellFlat = (_WORD *)HvpGetCellFlat(v20, v19, v59);
LABEL_10:
        v22 = CellFlat;
        if ( CellFlat )
        {
          v58[0] = -1;
          v58[1] = 0;
          if ( *CellFlat == 26994 )
          {
            while ( v9 < (unsigned __int16)v22[1] )
            {
              v34 = *(unsigned int *)&v22[2 * v9 + 2];
              if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
              {
                v35 = HvpGetCellFlat(BugCheckParameter3, v34, v58);
              }
              else
              {
                v35 = HvpGetCellPaged(BugCheckParameter3, v34, (__int64)v58);
              }
              v36 = (_WORD *)v35;
              if ( !v35 )
              {
                v23 = -1;
                goto LABEL_14;
              }
              v37 = *(unsigned __int16 *)(v35 + 2);
              if ( a3 < v37 )
              {
                if ( ((*v36 - 26220) & 0xFDFF) != 0 )
                {
                  v23 = *(_DWORD *)&v36[2 * a3 + 2];
                }
                else
                {
                  v23 = *(_DWORD *)&v36[4 * a3 + 2];
                }
                if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
                {
                  HvpReleaseCellFlat(BugCheckParameter3, (__int64)v58);
                }
                else
                {
                  HvpReleaseCellPaged(BugCheckParameter3, v58);
                }
                goto LABEL_14;
              }
              a3 -= v37;
              if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
              {
                HvpReleaseCellFlat(BugCheckParameter3, (__int64)v58);
              }
              else
              {
                HvpReleaseCellPaged(BugCheckParameter3, v58);
              }
              ++v9;
            }
          }
          if ( ((*v22 - 26220) & 0xFDFF) != 0 )
          {
            v23 = *(_DWORD *)&v22[2 * a3 + 2];
          }
          else
          {
            v23 = *(_DWORD *)&v22[4 * a3 + 2];
          }
LABEL_14:
          v24 = a4;
          *a4 = v23;
          SubkeyInHashByChildCell = 0;
          if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
          {
            HvpReleaseCellFlat(BugCheckParameter3, (__int64)v59);
          }
          else
          {
            HvpReleaseCellPaged(BugCheckParameter3, v59);
          }
          goto LABEL_16;
        }
        SubkeyInHashByChildCell = -1073741670;
        goto LABEL_142;
      }
    }
    CellFlat = (_WORD *)HvpGetCellPaged(v20, v19, (__int64)v59);
    goto LABEL_10;
  }
  v39 = CellPaged[5];
  v66 = 0;
  v62[0] = -1;
  v62[1] = 0;
  v63[0] = -1;
  v63[1] = 0;
  v58[0] = v39;
  if ( v39 )
  {
    LODWORD(v64) = CellPaged[7];
  }
  else
  {
    LODWORD(v64) = -1;
  }
  v40 = CellPaged[6];
  if ( v40 )
  {
    LODWORD(v65) = v17[8];
  }
  else
  {
    LODWORD(v65) = -1;
  }
  v10 = (*(_BYTE *)(BugCheckParameter3 + 140) & 1) == 0;
  v59[0] = v40 + v39;
  if ( v10 )
  {
    HvpReleaseCellPaged(BugCheckParameter3, v60);
  }
  else
  {
    HvpReleaseCellFlat(BugCheckParameter3, (__int64)v60);
  }
  v17 = 0LL;
  v41 = 0;
  v24 = a4;
  while ( 1 )
  {
    LODWORD(v61) = v41;
    if ( v41 >= v59[0] )
    {
      break;
    }
    v42 = v58[0];
    BugCheckParameter2 = 0LL;
    v43 = *(_BYTE *)(BugCheckParameter3 + 140) & 1;
    if ( v41 >= v58[0] )
    {
      if ( v43 )
      {
        v54 = (_WORD *)HvpGetCellFlat(BugCheckParameter3, (unsigned int)v65, v63);
      }
      else
      {
        v54 = (_WORD *)HvpGetCellPaged(BugCheckParameter3, v65, (__int64)v63);
      }
      if ( !v54 )
      {
        return (unsigned int)-1073741670;
      }
      SubKeyByNumber = CmpDoFindSubKeyByNumber(BugCheckParameter3, v54, (unsigned int)v61 - v42);
      v46 = v63;
    }
    else
    {
      if ( v43 )
      {
        v44 = (_WORD *)HvpGetCellFlat(BugCheckParameter3, (unsigned int)v64, v62);
      }
      else
      {
        v44 = (_WORD *)HvpGetCellPaged(BugCheckParameter3, v64, (__int64)v62);
      }
      if ( !v44 )
      {
        return (unsigned int)-1073741670;
      }
      SubKeyByNumber = CmpDoFindSubKeyByNumber(BugCheckParameter3, v44, (unsigned int)v61);
      v46 = v62;
    }
    v10 = (*(_BYTE *)(BugCheckParameter3 + 140) & 1) == 0;
    *a4 = SubKeyByNumber;
    if ( v10 )
    {
      HvpReleaseCellPaged(BugCheckParameter3, v46);
    }
    else
    {
      HvpReleaseCellFlat(BugCheckParameter3, (__int64)v46);
    }
    v47 = (unsigned int)*a4;
    if ( (_DWORD)v47 == -1 )
    {
      return (unsigned int)-1073741670;
    }
    SubkeyInHashByChildCell = CmpFindSubkeyInHashByChildCell(a5, a6, BugCheckParameter3, v47, &BugCheckParameter2);
    if ( SubkeyInHashByChildCell < 0 )
    {
      return (unsigned int)SubkeyInHashByChildCell;
    }
    v15 = BugCheckParameter2;
    if ( !BugCheckParameter2 || CmRmIsKCBVisible(BugCheckParameter2, a7) && !CmpIsKeyDeleted(v15, a7) )
    {
      ++v66;
    }
    if ( v66 == a3 + 1 )
    {
      goto LABEL_16;
    }
    if ( !v15 )
    {
      goto LABEL_105;
    }
    v48 = *(_QWORD *)(v15 + 32);
    v49 = *(_QWORD *)v15;
    do
    {
      if ( v49 <= 1 )
      {
        v15 = BugCheckParameter2;
        v50 = (_QWORD *)(BugCheckParameter2 + 224);
        if ( (_QWORD *)*v50 != v50 )
        {
          KeBugCheckEx(0x51u, 0x34uLL, BugCheckParameter2, 1uLL, 0LL);
        }
        v51 = *(_QWORD **)(a8 + 8);
        if ( *v51 == a8 )
        {
          *v50 = a8;
          v50[1] = v51;
          *v51 = v50;
          *(_QWORD *)(a8 + 8) = v50;
          *(_BYTE *)(v15 + 64) |= 1u;
          goto LABEL_105;
        }
        goto LABEL_54;
      }
      v52 = v49 - 1;
      v53 = v49 == 3 && (*(_DWORD *)(BugCheckParameter2 + 184) & 0x40000) != 0 && *(_BYTE *)(v48 + 2944) == 1;
      v49 = _InterlockedCompareExchange64((volatile signed __int64 *)BugCheckParameter2, v52, v49);
    }
    while ( v49 != v52 + 1 );
    if ( v49 < v52 )
    {
      KeBugCheckEx(0x51u, 0x25uLL, BugCheckParameter2, 0LL, 0LL);
    }
    if ( v53 )
    {
      CmpDoQueueLateUnloadWorker(v48);
    }
    v15 = BugCheckParameter2;
LABEL_105:
    v41 = (_DWORD)v61 + 1;
  }
  if ( v41 == v59[0] )
  {
    v55 = (_QWORD **)(a5 + 208);
    v65 = 0LL;
    v61 = (_QWORD **)(a5 + 208);
    *a4 = -1;
    while ( 1 )
    {
      NextElement = CmListGetNextElement(v55, (_QWORD **)&v65, 32);
      v64 = (ULONG_PTR)NextElement;
      if ( !NextElement )
      {
        goto LABEL_17;
      }
      if ( CmEqualTrans(*((_QWORD *)NextElement + 7), a7) )
      {
        if ( *(_DWORD *)(v64 + 68) == 1 )
        {
          BugCheckParameter2 = *(_QWORD *)(v64 + 88);
          v15 = BugCheckParameter2;
          if ( CmRmIsKCBVisible(BugCheckParameter2, a7) )
          {
            if ( !CmpIsKeyDeleted(v15, a7) )
            {
              if ( v66 == a3 )
              {
                *a4 = *(_DWORD *)(v15 + 40);
                CmpReferenceKeyControlBlock(v15);
                break;
              }
              ++v66;
            }
          }
        }
      }
      v55 = v61;
      v15 = 0LL;
      BugCheckParameter2 = 0LL;
    }
  }
LABEL_16:
  BugCheckParameter4 = 0LL;
LABEL_17:
  if ( a9 && *v24 != -1 )
  {
    if ( !v15 )
    {
      if ( v17 )
      {
        if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
        {
          HvpReleaseCellFlat(BugCheckParameter3, (__int64)v60);
        }
        else
        {
          HvpReleaseCellPaged(BugCheckParameter3, v60);
        }
        v17 = 0LL;
      }
      v32 = CmpFindSubkeyInHashByChildCell(a5, a6, BugCheckParameter3, (unsigned int)*v24, &BugCheckParameter2);
      v15 = BugCheckParameter2;
      SubkeyInHashByChildCell = v32;
      if ( v32 < 0 )
      {
        *v24 = -1;
      }
    }
    *a9 = v15;
    goto LABEL_39;
  }
  if ( !v15 )
  {
    goto LABEL_39;
  }
  v26 = *(_QWORD *)(v15 + 32);
  v27 = *(_QWORD *)v15;
  do
  {
    if ( v27 <= 1 )
    {
      v28 = BugCheckParameter2;
      v29 = (_QWORD *)(BugCheckParameter2 + 224);
      if ( (_QWORD *)*v29 != v29 )
      {
        KeBugCheckEx(0x51u, 0x34uLL, BugCheckParameter2, 1uLL, BugCheckParameter4);
      }
      v38 = *(_QWORD **)(a8 + 8);
      if ( *v38 == a8 )
      {
        *v29 = a8;
        v29[1] = v38;
        *v38 = v29;
        *(_QWORD *)(a8 + 8) = v29;
        *(_BYTE *)(v28 + 64) |= 1u;
        goto LABEL_39;
      }
LABEL_54:
      __fastfail(3u);
    }
    v30 = v27 - 1;
    v31 = v27 == 3 && (*(_DWORD *)(BugCheckParameter2 + 184) & 0x40000) != 0 && *(_BYTE *)(v26 + 2944) == 1;
    v27 = _InterlockedCompareExchange64((volatile signed __int64 *)BugCheckParameter2, v30, v27);
  }
  while ( v27 != v30 + 1 );
  if ( v27 < v30 )
  {
    KeBugCheckEx(0x51u, 0x25uLL, BugCheckParameter2, 0LL, BugCheckParameter4);
  }
  if ( v31 )
  {
    CmpDoQueueLateUnloadWorker(v26);
  }
LABEL_39:
  if ( v17 )
  {
    if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(BugCheckParameter3, (__int64)v60);
    }
    else
    {
      HvpReleaseCellPaged(BugCheckParameter3, v60);
    }
  }
  return (unsigned int)SubkeyInHashByChildCell;
}
