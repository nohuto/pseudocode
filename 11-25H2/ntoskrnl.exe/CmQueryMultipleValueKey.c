/*
 * XREFs of CmQueryMultipleValueKey
 * Callers:
 *     NtQueryMultipleValueKey
 * Callees:
 *     CmpFindNameInList
 *     CmpFindValueByName
 *     CmpGetValueData
 *     CmpIsKeyDeletedForKeyBody
 *     CmpLockKcbShared
 *     CmpLockRegistry
 *     CmpLockTwoKcbsShared
 *     CmpTransSearchAddTransFromKeyBody
 *     CmpUnlockKcb
 *     CmpUnlockRegistry
 *     CmpUnlockTwoKcbs
 *     CmpUpdateKeyNodeAccessBits
 *     CmQueryMultipleValueForLayeredKey
 *     ExFreePoolWithTag
 *     Feature_2581224761__private_IsEnabledDeviceUsageNoInline
 *     HvLockHiveFlusherShared
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     HvUnlockHiveFlusherShared
 *     memmove
 */

__int64 __fastcall CmQueryMultipleValueKey(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5,
        unsigned int *a6,
        unsigned int *a7)
{
  ULONG_PTR v9; // r14
  ULONG_PTR v10; // r12
  char *v11; // rsi
  ULONG_PTR v12; // r13
  unsigned int MultipleValueForLayeredKey; // ebx
  int v15; // ebx
  int v16; // esi
  int v17; // eax
  char *v18; // rdi
  ULONG_PTR v19; // r15
  ULONG_PTR v20; // rdx
  __int64 CellFlat; // rax
  int v22; // eax
  ULONG_PTR v23; // rcx
  ULONG_PTR v24; // rdx
  unsigned __int64 CellPaged; // rax
  __int64 v26; // r9
  int v27; // r10d
  int v28; // edi
  unsigned int v29; // ecx
  char *v30; // r8
  unsigned __int16 v31; // cx
  __int64 v32; // rdx
  unsigned int ValueByName; // ecx
  char *v34; // rax
  unsigned int v35; // eax
  unsigned int v36; // ecx
  int IsEnabledDeviceUsageNoInline; // eax
  unsigned int v38; // ecx
  unsigned int v39; // r8d
  bool v40; // zf
  int v41; // eax
  unsigned int v42; // edx
  __int64 v43; // rcx
  __int64 v44; // rdx
  __int64 v45; // rcx
  __int64 v46; // rdx
  unsigned int v47; // edx
  char v48; // [rsp+40h] [rbp-F8h]
  int v49; // [rsp+44h] [rbp-F4h] BYREF
  unsigned int v50; // [rsp+48h] [rbp-F0h]
  unsigned int v51; // [rsp+4Ch] [rbp-ECh]
  char *v52; // [rsp+50h] [rbp-E8h] BYREF
  unsigned int v53; // [rsp+58h] [rbp-E0h]
  int v54; // [rsp+5Ch] [rbp-DCh]
  size_t Size; // [rsp+60h] [rbp-D8h] BYREF
  __int64 v56; // [rsp+68h] [rbp-D0h] BYREF
  void *Src; // [rsp+70h] [rbp-C8h] BYREF
  unsigned int v58[2]; // [rsp+78h] [rbp-C0h] BYREF
  unsigned int v59[2]; // [rsp+80h] [rbp-B8h] BYREF
  int v60; // [rsp+88h] [rbp-B0h]
  unsigned int v61; // [rsp+8Ch] [rbp-ACh]
  unsigned int v62; // [rsp+90h] [rbp-A8h]
  unsigned int v63[2]; // [rsp+98h] [rbp-A0h] BYREF
  unsigned int v64; // [rsp+A0h] [rbp-98h]
  unsigned __int64 v65; // [rsp+A8h] [rbp-90h]
  ULONG_PTR v66; // [rsp+B0h] [rbp-88h]
  unsigned int v67; // [rsp+B8h] [rbp-80h]
  ULONG_PTR v68; // [rsp+C0h] [rbp-78h]
  ULONG_PTR v69; // [rsp+C8h] [rbp-70h]
  __int64 v70; // [rsp+D0h] [rbp-68h]
  __int64 v71; // [rsp+D8h] [rbp-60h]
  ULONG_PTR v72; // [rsp+E0h] [rbp-58h]
  ULONG_PTR v73; // [rsp+E8h] [rbp-50h]
  _BYTE *v74; // [rsp+F0h] [rbp-48h]
  __int64 v75; // [rsp+140h] [rbp+8h] BYREF
  __int64 v76; // [rsp+150h] [rbp+18h]
  unsigned int v77; // [rsp+158h] [rbp+20h]

  v77 = a4;
  v76 = a3;
  v69 = 0LL;
  v9 = 0LL;
  v66 = 0LL;
  v58[0] = -1;
  v58[1] = 0;
  v51 = 0;
  v50 = 0;
  v48 = 0;
  v59[0] = -1;
  v59[1] = 0;
  v65 = 0LL;
  v63[0] = -1;
  v63[1] = 0;
  v10 = 0LL;
  v68 = 0LL;
  v11 = 0LL;
  v52 = 0LL;
  LOBYTE(v60) = 0;
  LOBYTE(v54) = 0;
  Src = 0LL;
  LOBYTE(v75) = 0;
  v56 = 0xFFFFFFFFLL;
  CmpLockRegistry();
  v12 = *(_QWORD *)(a1 + 8);
  v73 = v12;
  if ( *(_WORD *)(v12 + 66) )
  {
    MultipleValueForLayeredKey = CmQueryMultipleValueForLayeredKey(a1, v76, v77, a5, a6, a7);
    CmpUnlockRegistry();
    return MultipleValueForLayeredKey;
  }
  if ( *(_QWORD *)(a1 + 56) || *(_QWORD *)(a1 + 64) )
  {
    CmpLockKcbShared(v12);
    if ( CmpIsKeyDeletedForKeyBody((struct _FILE_OBJECT *)a1, 0LL) )
    {
      v15 = (*(_DWORD *)(a1 + 48) & 1) != 0 ? 0x2A9 : 0;
      CmpUnlockKcb(v12);
LABEL_7:
      CmpUnlockRegistry();
      return (unsigned int)(v15 - 1073741444);
    }
    CmpUnlockKcb(v12);
    v16 = CmpTransSearchAddTransFromKeyBody(a1, &v52);
    if ( v16 < 0 )
    {
      CmpUnlockRegistry();
      return (unsigned int)v16;
    }
    v11 = v52;
  }
  if ( a2 )
  {
    v10 = *(_QWORD *)(a2 + 8);
    v68 = v10;
  }
  CmpLockTwoKcbsShared(v10, v12);
  if ( CmpIsKeyDeletedForKeyBody((struct _FILE_OBJECT *)a1, (__int64)v11) )
  {
    v17 = *(_DWORD *)(a1 + 48);
LABEL_15:
    v15 = (v17 & 1) != 0 ? 0x2A9 : 0;
    CmpUnlockTwoKcbs(v10, v12);
    goto LABEL_7;
  }
  v18 = v52;
  if ( a2 && CmpIsKeyDeletedForKeyBody((struct _FILE_OBJECT *)a2, (__int64)v52) )
  {
    v17 = *(_DWORD *)(a2 + 48);
    goto LABEL_15;
  }
  v19 = *(_QWORD *)(v12 + 32);
  v72 = v19;
  HvLockHiveFlusherShared(v19);
  v20 = *(unsigned int *)(v12 + 40);
  v74 = (_BYTE *)(v19 + 140);
  if ( (*(_BYTE *)(v19 + 140) & 1) != 0 )
  {
    CellFlat = HvpGetCellFlat(v19, v20, v59);
  }
  else
  {
    CellFlat = HvpGetCellPaged(v19, v20, (__int64)v59);
  }
  v70 = CellFlat;
  if ( !CellFlat )
  {
    HvUnlockHiveFlusherShared(v19);
LABEL_24:
    CmpUnlockTwoKcbs(v10, v12);
    CmpUnlockRegistry();
    return 3221225626LL;
  }
  CmpUpdateKeyNodeAccessBits(v19, CellFlat, *(_DWORD *)(v12 + 40));
  HvUnlockHiveFlusherShared(v19);
  if ( v18 )
  {
    v22 = (unsigned __int8)v60;
    if ( *(char **)(v12 + 288) == v18 )
    {
      v22 = 1;
    }
    v60 = v22;
  }
  if ( v10 )
  {
    v23 = *(_QWORD *)(v10 + 32);
    v69 = v23;
    v24 = *(unsigned int *)(v10 + 40);
    if ( (*(_BYTE *)(v23 + 140) & 1) != 0 )
    {
      CellPaged = HvpGetCellFlat(v23, v24, v63);
    }
    else
    {
      CellPaged = HvpGetCellPaged(v23, v24, (__int64)v63);
    }
    v26 = CellPaged;
    v65 = CellPaged;
    if ( !CellPaged )
    {
      if ( (*v74 & 1) != 0 )
      {
        HvpReleaseCellFlat(v19, (__int64)v59);
      }
      else
      {
        HvpReleaseCellPaged(v19, v59);
      }
      goto LABEL_24;
    }
    LOBYTE(v27) = v54;
    if ( v18 )
    {
      v27 = (unsigned __int8)v54;
      if ( *(char **)(v10 + 288) == v18 )
      {
        v27 = 1;
      }
      v54 = v27;
    }
  }
  else
  {
    v26 = 0LL;
    LOBYTE(v27) = v54;
  }
  v28 = 0;
  v29 = 0;
  while ( 1 )
  {
    v64 = v29;
    if ( v29 >= v77 )
    {
      break;
    }
    v71 = 3LL * v29;
    v30 = *(char **)(v76 + 24LL * v29);
    v52 = v30;
    v31 = *(_WORD *)v30;
    if ( *(_WORD *)v30 )
    {
      v32 = *((_QWORD *)v30 + 1);
      do
      {
        if ( *(_WORD *)(v32 + 2 * ((unsigned __int64)v31 >> 1) - 2) )
        {
          break;
        }
        v31 -= 2;
        *(_WORD *)v30 = v31;
      }
      while ( v31 );
    }
    ValueByName = -1;
    v53 = -1;
    v49 = -1;
    if ( v10 )
    {
      v9 = v69;
      v66 = v69;
      if ( (_BYTE)v27 )
      {
        CmpFindNameInList(v69, (unsigned int *)(v10 + 280), (unsigned __int16 *)v30, 0, 0LL, &v49);
        ValueByName = v49;
        v53 = v49;
      }
      else
      {
        ValueByName = CmpFindValueByName(v69, v26, (unsigned __int16 *)v30);
        v53 = ValueByName;
        v49 = ValueByName;
      }
      v30 = v52;
    }
    if ( ValueByName == -1 )
    {
      v9 = v19;
      v66 = v19;
      if ( (_BYTE)v60 )
      {
        CmpFindNameInList(v19, (unsigned int *)(v12 + 280), (unsigned __int16 *)v30, 0, 0LL, &v49);
        ValueByName = v49;
        v53 = v49;
      }
      else
      {
        ValueByName = CmpFindValueByName(v19, v70, (unsigned __int16 *)v30);
        v53 = ValueByName;
      }
      if ( ValueByName == -1 )
      {
        v28 = -1073741772;
        break;
      }
    }
    if ( (*(_BYTE *)(v9 + 140) & 1) != 0 )
    {
      v34 = (char *)HvpGetCellFlat(v9, ValueByName, v58);
    }
    else
    {
      v34 = (char *)HvpGetCellPaged(v9, ValueByName, (__int64)v58);
    }
    v52 = v34;
    if ( !v34 )
    {
      v28 = -1073741670;
      goto LABEL_98;
    }
    v35 = *((_DWORD *)v34 + 1);
    v36 = v35 + 0x80000000;
    if ( v35 < 0x80000000 )
    {
      v36 = v35;
    }
    v49 = v36;
    LODWORD(Size) = v36;
    IsEnabledDeviceUsageNoInline = Feature_2581224761__private_IsEnabledDeviceUsageNoInline();
    v38 = (v50 + 3) & 0xFFFFFFFC;
    v61 = v38;
    v67 = (v51 + 3) & 0xFFFFFFFC;
    v39 = *a6;
    v51 = v67;
    v40 = IsEnabledDeviceUsageNoInline == 0;
    v41 = v49;
    v42 = v49 + v38;
    if ( v40 )
    {
      v50 = (v50 + 3) & 0xFFFFFFFC;
      v62 = v38;
      if ( v42 > v39 || v42 < v38 || v48 )
      {
        goto LABEL_87;
      }
      if ( !CmpGetValueData(v9, v53, (__int64)v52, (unsigned int *)&Size, (__int64)&Src, (__int64)&v75, &v56) )
      {
        goto LABEL_70;
      }
      v49 = Size;
      memmove((void *)(a5 + v50), Src, (unsigned int)Size);
      v43 = v71;
      v44 = v76;
      *(_DWORD *)(v76 + 8 * v71 + 16) = *((_DWORD *)v52 + 3);
      *(_DWORD *)(v44 + 8 * v43 + 8) = v49;
      *(_DWORD *)(v44 + 8 * v43 + 12) = v50;
      if ( (_BYTE)v75 )
      {
        ExFreePoolWithTag(Src, 0);
        LOBYTE(v75) = 0;
      }
      else if ( (*(_BYTE *)(v9 + 140) & 1) != 0 )
      {
        HvpReleaseCellFlat(v9, (__int64)&v56);
      }
      else
      {
        HvpReleaseCellPaged(v9, (unsigned int *)&v56);
      }
      Src = 0LL;
      v41 = v49;
      v50 += v49;
    }
    else
    {
      if ( v42 > v39 || v42 < v38 || v48 )
      {
LABEL_87:
        v48 = 1;
        goto LABEL_88;
      }
      v62 = (v50 + 3) & 0xFFFFFFFC;
      if ( !CmpGetValueData(v9, v53, (__int64)v52, (unsigned int *)&Size, (__int64)&Src, (__int64)&v75, &v56) )
      {
LABEL_70:
        v28 = -1073741670;
        v34 = v52;
        goto LABEL_98;
      }
      v49 = Size;
      memmove((void *)(a5 + v61), Src, (unsigned int)Size);
      v45 = v71;
      v46 = v76;
      *(_DWORD *)(v76 + 8 * v71 + 16) = *((_DWORD *)v52 + 3);
      *(_DWORD *)(v46 + 8 * v45 + 8) = v49;
      *(_DWORD *)(v46 + 8 * v45 + 12) = v61;
      if ( (_BYTE)v75 )
      {
        ExFreePoolWithTag(Src, 0);
        LOBYTE(v75) = 0;
      }
      else if ( (*(_BYTE *)(v9 + 140) & 1) != 0 )
      {
        HvpReleaseCellFlat(v9, (__int64)&v56);
      }
      else
      {
        HvpReleaseCellPaged(v9, (unsigned int *)&v56);
      }
      Src = 0LL;
      v41 = v49;
      v50 = v49 + v61;
    }
LABEL_88:
    v51 = v67 + v41;
    if ( (*(_BYTE *)(v9 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(v9, (__int64)v58);
    }
    else
    {
      HvpReleaseCellPaged(v9, v58);
    }
    v29 = v64 + 1;
    v26 = v65;
    LOBYTE(v27) = v54;
  }
  v47 = v51;
  v34 = 0LL;
  if ( v28 >= 0 )
  {
    if ( v48 )
    {
      v28 = -2147483643;
    }
    *a6 = v50;
    if ( a7 )
    {
      *a7 = v47;
    }
  }
LABEL_98:
  if ( v34 )
  {
    if ( (*(_BYTE *)(v9 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(v9, (__int64)v58);
    }
    else
    {
      HvpReleaseCellPaged(v9, v58);
    }
  }
  if ( v65 )
  {
    if ( (*(_BYTE *)(v69 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(v69, (__int64)v63);
    }
    else
    {
      HvpReleaseCellPaged(v69, v63);
    }
  }
  if ( (*v74 & 1) != 0 )
  {
    HvpReleaseCellFlat(v19, (__int64)v59);
  }
  else
  {
    HvpReleaseCellPaged(v19, v59);
  }
  CmpUnlockTwoKcbs(v10, v12);
  CmpUnlockRegistry();
  return (unsigned int)v28;
}
