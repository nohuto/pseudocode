/*
 * XREFs of CmpCopyMergeOfLayeredKeyNode
 * Callers:
 *     CmpPartialPromoteSingleKeyFromKeyNodeStacks
 *     CmSaveKey
 * Callees:
 *     CmLockHiveSecurityExclusive
 *     CmpCopyCell
 *     CmpFreeKeyByCell
 *     CmpGetEffectiveKeyNodeSemantics
 *     CmpGetSecurityCellForKeyNodeStack
 *     CmpGetSecurityDescriptorNodeEx
 *     CmpKeyNodeStackGetEntryAtLayerHeight
 *     CmUnlockHiveSecurity
 *     HvAllocateCell
 *     HvpGetCellContextInitialize
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     memmove
 */

__int64 __fastcall CmpCopyMergeOfLayeredKeyNode(
        __int16 *a1,
        ULONG_PTR a2,
        unsigned int a3,
        char a4,
        int a5,
        unsigned int *a6)
{
  __int64 v10; // r8
  int v11; // r9d
  int v12; // r15d
  __int16 v13; // bx
  __int64 v14; // r13
  __int16 i; // dx
  __int64 EntryAtLayerHeight; // rax
  __int16 v17; // dx
  int v18; // r9d
  unsigned int v19; // edi
  int v20; // eax
  char *v21; // rbx
  int SecurityDescriptorNode; // r14d
  __int16 v23; // cx
  ULONG_PTR v24; // r13
  unsigned __int64 CellFlat; // rax
  unsigned __int64 v26; // rdi
  void *Src; // rax
  unsigned int v28; // edi
  __int16 v29; // r12
  __int64 v31; // rax
  int v32; // r10d
  int EffectiveKeyNodeSemantics; // eax
  __int64 v34; // rdx
  ULONG_PTR v35; // rcx
  char v36; // r9
  __int64 v37; // [rsp+40h] [rbp-30h] BYREF
  __int64 v38; // [rsp+48h] [rbp-28h] BYREF
  __int64 v39; // [rsp+50h] [rbp-20h] BYREF
  void *v40; // [rsp+58h] [rbp-18h] BYREF
  ULONG_PTR BugCheckParameter3; // [rsp+60h] [rbp-10h] BYREF
  ULONG_PTR v42; // [rsp+68h] [rbp-8h]
  ULONG_PTR v43; // [rsp+B0h] [rbp+40h] BYREF
  unsigned int v44; // [rsp+B8h] [rbp+48h]
  ULONG_PTR BugCheckParameter4; // [rsp+C8h] [rbp+58h] BYREF

  BugCheckParameter3 = 0LL;
  LODWORD(BugCheckParameter4) = 0;
  v38 = 0LL;
  v39 = 0LL;
  LODWORD(v43) = -1;
  v40 = 0LL;
  HvpGetCellContextInitialize((__int64)&v39);
  HvpGetCellContextInitialize((__int64)&v38);
  v12 = a5;
  LODWORD(v37) = v11;
  if ( a5 == 2 )
  {
    if ( a3 == v11 )
    {
      v12 = v10;
    }
    else
    {
      v12 = a3 >> 31;
    }
  }
  v13 = *a1;
  v14 = v10;
  for ( i = *a1; i >= 0; i = v17 - 1 )
  {
    EntryAtLayerHeight = CmpKeyNodeStackGetEntryAtLayerHeight((__int64)a1, i);
    if ( *(_DWORD *)(EntryAtLayerHeight + 8) != v18 )
    {
      v14 = EntryAtLayerHeight;
      break;
    }
  }
  CmpGetSecurityCellForKeyNodeStack(a1, &BugCheckParameter3, &BugCheckParameter4);
  v42 = 0LL;
  v44 = -1;
  LOWORD(a5) = 0;
  if ( (a4 & 1) != 0 )
  {
    while ( v13 >= 0 )
    {
      v31 = CmpKeyNodeStackGetEntryAtLayerHeight((__int64)a1, v13);
      if ( *(_DWORD *)(v31 + 8) != v32 )
      {
        EffectiveKeyNodeSemantics = CmpGetEffectiveKeyNodeSemantics(*(_QWORD *)v31, *(_QWORD *)(v31 + 16));
        if ( EffectiveKeyNodeSemantics == 1 )
        {
          break;
        }
        if ( *(char *)(v34 + 13) >= v36 )
        {
          v44 = *(_DWORD *)(v34 + 48);
          LOWORD(a5) = *(_WORD *)(v34 + 74);
          v42 = v35;
          break;
        }
        if ( EffectiveKeyNodeSemantics )
        {
          break;
        }
      }
      --v13;
    }
  }
  v19 = *(unsigned __int16 *)(*(_QWORD *)(v14 + 16) + 72LL) + 76;
  v20 = HvAllocateCell(a2, v19, v12, (unsigned int *)&v43, &v40, (__int64)&v39);
  v21 = (char *)v40;
  SecurityDescriptorNode = v20;
  if ( v20 < 0 )
  {
    v28 = v43;
  }
  else
  {
    memmove(v40, *(const void **)(v14 + 16), v19);
    v21[12] = 0;
    v21[13] = v21[13] & 0x7C | 0x80;
    *((_DWORD *)v21 + 4) = a3;
    *(_QWORD *)(v21 + 20) = 0LL;
    *((_DWORD *)v21 + 7) = -1;
    *((_DWORD *)v21 + 8) = -1;
    *((_DWORD *)v21 + 9) = 0;
    *((_DWORD *)v21 + 10) = -1;
    *((_DWORD *)v21 + 11) = -1;
    *((_DWORD *)v21 + 12) = -1;
    *((_WORD *)v21 + 26) = 0;
    *((_QWORD *)v21 + 7) = 0LL;
    *((_QWORD *)v21 + 8) = 0LL;
    *((_WORD *)v21 + 37) = 0;
    v23 = *(_WORD *)(*(_QWORD *)(v14 + 16) + 2LL) & 0xFFBF;
    *((_WORD *)v21 + 1) = v23;
    if ( a3 == -1 )
    {
      *((_WORD *)v21 + 1) = v23 | 0xC;
    }
    v24 = BugCheckParameter3;
    if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
    {
      CellFlat = HvpGetCellFlat(BugCheckParameter3, (unsigned int)BugCheckParameter4, &v38);
    }
    else
    {
      CellFlat = HvpGetCellPaged(BugCheckParameter3, BugCheckParameter4, (__int64)&v38);
    }
    v26 = CellFlat;
    CmLockHiveSecurityExclusive(a2);
    Src = (void *)(v26 + 20);
    v28 = v43;
    SecurityDescriptorNode = CmpGetSecurityDescriptorNodeEx(
                               a2,
                               v43,
                               (__int64)v21,
                               (unsigned int)v43 >> 31,
                               Src,
                               0,
                               (unsigned int *)v21 + 11);
    CmUnlockHiveSecurity(a2);
    if ( (*(_BYTE *)(v24 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(v24, (__int64)&v38);
    }
    else
    {
      HvpReleaseCellPaged(v24, (unsigned int *)&v38);
    }
    if ( SecurityDescriptorNode >= 0 )
    {
      v29 = a5;
      if ( !(_WORD)a5 )
      {
LABEL_16:
        SecurityDescriptorNode = 0;
        *a6 = v28;
        v28 = -1;
        goto LABEL_17;
      }
      SecurityDescriptorNode = CmpCopyCell(v42, v44, a2, v12, &v37);
      if ( SecurityDescriptorNode >= 0 )
      {
        *((_DWORD *)v21 + 12) = v37;
        *((_WORD *)v21 + 37) = v29;
        goto LABEL_16;
      }
    }
  }
LABEL_17:
  if ( v21 )
  {
    if ( (*(_BYTE *)(a2 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(a2, (__int64)&v39);
    }
    else
    {
      HvpReleaseCellPaged(a2, (unsigned int *)&v39);
    }
  }
  if ( v28 != -1 )
  {
    CmpFreeKeyByCell(a2, v28, 0);
  }
  return (unsigned int)SecurityDescriptorNode;
}
