/*
 * XREFs of CmpFullPromoteSingleKeyFromKeyNodeStacks
 * Callers:
 *     CmpFullPromoteHiveRootFromKcbStack
 *     CmpPromoteSingleKeyFromKcbStacks
 *     CmpPromoteSingleKeyFromParentKcbAndChildKeyNode
 *     CmpPromoteSubtree
 *     CmSaveKey
 * Callees:
 *     __security_check_cookie
 *     CmpAddValueToListEx
 *     CmpConcatenateValueLists
 *     CmpCopyCell
 *     CmpCopyValue
 *     CmpFreeKeyValueList
 *     CmpKeyNodeStackGetEntryAtLayerHeight
 *     CmpValueEnumStackAdvance
 *     CmpValueEnumStackCleanup
 *     CmpValueEnumStackEntryInitialize
 *     CmpValueEnumStackGetCurrentValueHive
 *     CmpValueEnumStackStartFromKeyNodeStack
 *     HvFreeCell
 *     HvpGetCellContextInitialize
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpMarkCellDirty
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     memset_0
 */

__int64 __fastcall CmpFullPromoteSingleKeyFromKeyNodeStacks(__int64 a1, __int16 *a2)
{
  unsigned int v3; // r12d
  unsigned int v4; // r14d
  char *v6; // rdx
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r11
  __int16 v10; // dx
  __int64 EntryAtLayerHeight; // rdi
  __int16 v12; // r11
  __int64 v13; // r15
  __int64 v14; // rax
  ULONG_PTR v15; // rsi
  __int16 i; // dx
  ULONG_PTR *v17; // rax
  __int16 v18; // dx
  int v19; // r9d
  __int16 v20; // r10
  ULONG_PTR v21; // rcx
  int v22; // ebx
  __int16 v23; // r13
  int v24; // eax
  ULONG_PTR CurrentValueHive; // rax
  int v26; // ebx
  unsigned __int64 CellFlat; // rax
  unsigned __int16 v28; // dx
  unsigned __int16 v29; // cx
  bool v30; // zf
  unsigned int v31; // eax
  unsigned int v32; // edx
  unsigned int v33; // ecx
  int v34; // eax
  int v35; // eax
  unsigned __int16 v36; // r13
  ULONG_PTR v37; // rdx
  __int64 v38; // rcx
  char v39; // al
  __int64 v40; // rax
  ULONG_PTR v41; // rdx
  __int64 v42; // rax
  __int64 v43; // rax
  int v45; // eax
  unsigned __int16 v46; // [rsp+30h] [rbp-89h]
  __int64 v47; // [rsp+34h] [rbp-85h] BYREF
  ULONG_PTR BugCheckParameter3; // [rsp+3Ch] [rbp-7Dh] BYREF
  __int16 v49; // [rsp+44h] [rbp-75h]
  ULONG_PTR *v50; // [rsp+48h] [rbp-71h]
  unsigned int v51; // [rsp+50h] [rbp-69h]
  __int64 v52; // [rsp+58h] [rbp-61h] BYREF
  __int64 v53; // [rsp+60h] [rbp-59h] BYREF
  unsigned int v54; // [rsp+70h] [rbp-49h] BYREF
  _BYTE v55[2]; // [rsp+74h] [rbp-45h] BYREF
  __int16 v56; // [rsp+76h] [rbp-43h]
  char v57; // [rsp+80h] [rbp-39h] BYREF

  v52 = 0LL;
  v47 = 0xFFFFFFFFLL;
  v3 = -1;
  v46 = 0;
  BugCheckParameter3 = -1LL;
  v4 = -1;
  v53 = 0xFFFFFFFF00000000uLL;
  HvpGetCellContextInitialize((__int64)&v52);
  memset_0(v55, 0, 0x54uLL);
  v6 = &v57;
  v54 = -1;
  do
  {
    CmpValueEnumStackEntryInitialize(v6);
    v6 = (char *)(v7 + 32);
  }
  while ( v8 != v9 );
  v49 = *a2;
  EntryAtLayerHeight = CmpKeyNodeStackGetEntryAtLayerHeight((__int64)a2, v49);
  if ( a1 )
  {
    v13 = CmpKeyNodeStackGetEntryAtLayerHeight(a1, v10);
  }
  else
  {
    v13 = 0LL;
  }
  v14 = *(_QWORD *)(EntryAtLayerHeight + 16);
  v15 = *(_QWORD *)EntryAtLayerHeight;
  v51 = *(_DWORD *)(EntryAtLayerHeight + 8) >> 31;
  if ( *(char *)(v14 + 13) < 0 )
  {
    for ( i = v10 - v12; i >= 0; i = v18 - 1 )
    {
      v17 = (ULONG_PTR *)CmpKeyNodeStackGetEntryAtLayerHeight((__int64)a2, i);
      v50 = v17;
      v21 = v17[2];
      if ( v21 && *(char *)(v21 + 13) >= (char)v20 )
      {
        if ( *(_WORD *)(v21 + 74) == v20 )
        {
          break;
        }
        v45 = CmpCopyCell(*v17, *(unsigned int *)(v21 + 48), v15, v19, &v47);
        v3 = v47;
        v22 = v45;
        if ( v45 >= 0 )
        {
          v46 = *(_WORD *)(v50[2] + 74);
          break;
        }
        goto LABEL_53;
      }
    }
  }
  v22 = CmpValueEnumStackStartFromKeyNodeStack((__int64)&v54, a2);
  if ( v22 >= 0 )
  {
    v23 = v49;
    LODWORD(v47) = 0;
    LODWORD(v50) = 0;
    while ( 1 )
    {
      v24 = CmpValueEnumStackAdvance((__int64)&v54);
      v22 = v24;
      if ( v24 == -2147483622 )
      {
        break;
      }
      if ( v24 < 0 )
      {
        goto LABEL_53;
      }
      if ( v56 != v23 )
      {
        CurrentValueHive = CmpValueEnumStackGetCurrentValueHive((__int64)&v54);
        v22 = CmpCopyValue(CurrentValueHive, v54, v15, v51, (unsigned int *)&BugCheckParameter3 + 1);
        if ( v22 < 0 )
        {
          goto LABEL_53;
        }
        v26 = HIDWORD(BugCheckParameter3);
        if ( (*(_BYTE *)(v15 + 140) & 1) != 0 )
        {
          CellFlat = HvpGetCellFlat(v15, HIDWORD(BugCheckParameter3), &v52);
        }
        else
        {
          CellFlat = HvpGetCellPaged(v15, HIDWORD(BugCheckParameter3), (__int64)&v52);
        }
        v28 = *(_WORD *)(CellFlat + 2);
        v29 = 2 * v28;
        v30 = (*(_BYTE *)(CellFlat + 16) & 1) == 0;
        v31 = *(_DWORD *)(CellFlat + 4);
        if ( v30 )
        {
          v29 = v28;
        }
        v32 = v29;
        v33 = v31 + 0x80000000;
        if ( v31 < 0x80000000 )
        {
          v33 = v31;
        }
        v34 = v47;
        if ( v33 > (unsigned int)v47 )
        {
          v34 = v33;
        }
        LODWORD(v47) = v34;
        if ( v32 <= (unsigned int)v50 )
        {
          v32 = (unsigned int)v50;
        }
        v30 = (*(_BYTE *)(v15 + 140) & 1) == 0;
        LODWORD(v50) = v32;
        if ( v30 )
        {
          HvpReleaseCellPaged(v15, (unsigned int *)&v52);
        }
        else
        {
          HvpReleaseCellFlat(v15, (__int64)&v52);
        }
        v22 = CmpAddValueToListEx(v15, v26, HIDWORD(v47), 1LL, (unsigned int *)&v47 + 1, 1);
        if ( v22 < 0 )
        {
          goto LABEL_53;
        }
        HIDWORD(BugCheckParameter3) = -1;
      }
    }
    if ( !HIDWORD(v47)
      || (v35 = CmpConcatenateValueLists(
                  v15,
                  (unsigned int *)(*(_QWORD *)(EntryAtLayerHeight + 16) + 36LL),
                  (unsigned int *)&v47 + 1,
                  v51,
                  (unsigned int *)&v53),
          v4 = HIDWORD(v53),
          v22 = v35,
          v35 >= 0) )
    {
      if ( *(char *)(*(_QWORD *)(EntryAtLayerHeight + 16) + 13LL) >= 0 )
      {
        goto LABEL_68;
      }
      v22 = HvpMarkCellDirty(*(_QWORD *)EntryAtLayerHeight, *(unsigned int *)(EntryAtLayerHeight + 8), 0, 0);
      if ( v22 < 0 )
      {
        goto LABEL_53;
      }
      if ( v13 )
      {
        v36 = v46;
        if ( *(_DWORD *)(*(_QWORD *)(v13 + 16) + 56LL) < (unsigned int)v46 )
        {
          v22 = HvpMarkCellDirty(*(_QWORD *)v13, *(unsigned int *)(v13 + 8), 0, 0);
          if ( v22 < 0 )
          {
            goto LABEL_53;
          }
        }
      }
      else
      {
LABEL_68:
        v36 = v46;
      }
      if ( v4 == -1
        || (v22 = HvpMarkCellDirty(*(_QWORD *)EntryAtLayerHeight, *(unsigned int *)(EntryAtLayerHeight + 8), 0, 0),
            v22 >= 0)
        && ((v37 = *(unsigned int *)(*(_QWORD *)(EntryAtLayerHeight + 16) + 40LL), (_DWORD)v37 == -1)
         || (v22 = HvpMarkCellDirty(*(_QWORD *)EntryAtLayerHeight, v37, 0, 0), v22 >= 0)) )
      {
        v38 = *(_QWORD *)(EntryAtLayerHeight + 16);
        v39 = *(_BYTE *)(v38 + 13);
        if ( v39 < 0 )
        {
          *(_BYTE *)(v38 + 13) = v39 & 0x7F;
          *(_DWORD *)(*(_QWORD *)(EntryAtLayerHeight + 16) + 48LL) = v3;
          v3 = -1;
          *(_WORD *)(*(_QWORD *)(EntryAtLayerHeight + 16) + 74LL) = v36;
          if ( v13 )
          {
            v40 = *(_QWORD *)(v13 + 16);
            if ( *(_DWORD *)(v40 + 56) < (unsigned int)v36 )
            {
              *(_DWORD *)(v40 + 56) = v36;
            }
          }
        }
        if ( v4 != -1 )
        {
          v41 = *(unsigned int *)(*(_QWORD *)(EntryAtLayerHeight + 16) + 40LL);
          if ( (_DWORD)v41 != -1 )
          {
            HvFreeCell(*(_QWORD *)EntryAtLayerHeight, v41);
          }
          v4 = -1;
          *(_QWORD *)(*(_QWORD *)(EntryAtLayerHeight + 16) + 36LL) = v53;
          v42 = *(_QWORD *)(EntryAtLayerHeight + 16);
          if ( *(_DWORD *)(v42 + 64) < (unsigned int)v47 )
          {
            *(_DWORD *)(v42 + 64) = v47;
          }
          v43 = *(_QWORD *)(EntryAtLayerHeight + 16);
          if ( *(_DWORD *)(v43 + 60) < (unsigned int)v50 )
          {
            *(_DWORD *)(v43 + 60) = (_DWORD)v50;
          }
          HvFreeCell(v15, (unsigned int)BugCheckParameter3);
          HIDWORD(v47) = 0;
          LODWORD(BugCheckParameter3) = -1;
        }
        v22 = 0;
      }
    }
  }
LABEL_53:
  CmpValueEnumStackCleanup((__int64)&v54);
  if ( (_DWORD)BugCheckParameter3 != -1 )
  {
    CmpFreeKeyValueList(v15, (_DWORD *)&v47 + 1);
  }
  if ( v4 != -1 )
  {
    HvFreeCell(v15, v4);
  }
  if ( v3 != -1 )
  {
    HvFreeCell(v15, v3);
  }
  return (unsigned int)v22;
}
