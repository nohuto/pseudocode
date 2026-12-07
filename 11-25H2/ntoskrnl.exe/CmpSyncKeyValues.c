/*
 * XREFs of CmpSyncKeyValues
 * Callers:
 *     CmpCopySyncTree2
 *     CmpMergeKeyValues
 * Callees:
 *     CmpAddValueToListEx
 *     CmpCopyCell
 *     CmpCopyValue
 *     CmpDereferenceSecurityNode
 *     CmpFindSecurityCellCacheIndex
 *     CmpFreeKeyValueList
 *     CmpFreeKeyValues
 *     CmpFreeSecurityDescriptor
 *     CmpFreeValue
 *     CmpGetSecurityDescriptorNodeEx
 *     CmpLockTwoSecurityCachesExclusiveShared
 *     CmpUnlockTwoSecurityCaches
 *     HvFreeCell
 *     HvpGetCellContextInitialize
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 */

__int64 __fastcall CmpSyncKeyValues(
        ULONG_PTR BugCheckParameter3,
        __int64 a2,
        __int64 a3,
        ULONG_PTR a4,
        unsigned int a5,
        __int64 a6,
        __int16 a7)
{
  unsigned int v9; // r15d
  int v11; // r8d
  char v12; // r12
  unsigned int v13; // esi
  __int64 v14; // rdx
  int SecurityDescriptorNode; // esi
  int v16; // edx
  unsigned int v17; // esi
  _BYTE *v18; // r14
  ULONG_PTR v19; // rdx
  unsigned __int64 CellFlat; // rax
  __int64 v21; // r12
  unsigned int v22; // r15d
  __int64 v23; // r9
  __int64 v24; // r12
  ULONG_PTR v25; // rdx
  __int64 v26; // rax
  int v27; // eax
  unsigned int v29; // [rsp+40h] [rbp-28h] BYREF
  unsigned int v30; // [rsp+44h] [rbp-24h]
  __int64 v31; // [rsp+48h] [rbp-20h] BYREF
  __int64 v32; // [rsp+50h] [rbp-18h] BYREF
  unsigned __int64 v33; // [rsp+58h] [rbp-10h]
  ULONG_PTR v34; // [rsp+B0h] [rbp+48h] BYREF
  ULONG_PTR BugCheckParameter3a; // [rsp+B8h] [rbp+50h]
  __int64 v36; // [rsp+C0h] [rbp+58h] BYREF
  __int64 v37; // [rsp+C8h] [rbp+60h] BYREF

  v32 = 0LL;
  v29 = 0;
  LODWORD(BugCheckParameter3a) = -1;
  LODWORD(v36) = -1;
  v9 = -1;
  LODWORD(v37) = -1;
  LODWORD(v34) = -1;
  a7 = 0;
  v31 = 0xFFFFFFFF00000000uLL;
  v33 = 0LL;
  HvpGetCellContextInitialize((__int64)&v32);
  v12 = 0;
  v13 = a5 >> 31;
  v30 = a5 >> 31;
  if ( *(_WORD *)(a3 + 74) )
  {
    v14 = *(unsigned int *)(a3 + 48);
    if ( (_DWORD)v14 != v11 )
    {
      SecurityDescriptorNode = CmpCopyCell(BugCheckParameter3, v14, a4, v13, &v36);
      if ( SecurityDescriptorNode < 0 )
      {
        LODWORD(BugCheckParameter3a) = v36;
        goto LABEL_27;
      }
      v13 = v30;
      a7 = *(_WORD *)(a3 + 74);
      LODWORD(BugCheckParameter3a) = v36;
    }
  }
  CmpLockTwoSecurityCachesExclusiveShared(a4, BugCheckParameter3);
  v16 = *(_DWORD *)(a3 + 44);
  v12 = 1;
  LODWORD(v36) = 1;
  if ( CmpFindSecurityCellCacheIndex(BugCheckParameter3, v16, &v29) )
  {
    SecurityDescriptorNode = CmpGetSecurityDescriptorNodeEx(
                               a4,
                               a5,
                               a6,
                               v13,
                               (void *)(*(_QWORD *)(*(_QWORD *)(BugCheckParameter3 + 1888) + 16LL * v29 + 8) + 32LL),
                               0,
                               (unsigned int *)&v37);
    if ( SecurityDescriptorNode >= 0 )
    {
      v17 = *(_DWORD *)(a3 + 36);
      v18 = (_BYTE *)(BugCheckParameter3 + 140);
      v29 = v17;
      if ( v17 )
      {
        v19 = *(unsigned int *)(a3 + 40);
        if ( (*v18 & 1) != 0 )
        {
          CellFlat = HvpGetCellFlat(BugCheckParameter3, v19, &v32);
        }
        else
        {
          CellFlat = HvpGetCellPaged(BugCheckParameter3, v19, (__int64)&v32);
        }
        v33 = CellFlat;
        v21 = 0LL;
        while ( (unsigned int)v21 < v17 )
        {
          v22 = v30;
          SecurityDescriptorNode = CmpCopyValue(
                                     BugCheckParameter3,
                                     *(_DWORD *)(CellFlat + 4 * v21),
                                     a4,
                                     v30,
                                     (unsigned int *)&v34);
          if ( SecurityDescriptorNode < 0 )
          {
            v9 = v34;
            goto LABEL_21;
          }
          v23 = v22;
          v9 = v34;
          SecurityDescriptorNode = CmpAddValueToListEx(a4, v34, v21, v23, (unsigned int *)&v31, v36);
          if ( SecurityDescriptorNode < 0 )
          {
            goto LABEL_21;
          }
          v17 = v29;
          v9 = -1;
          v21 = (unsigned int)(v36 + v21);
          CellFlat = v33;
          LODWORD(v34) = -1;
        }
      }
      v24 = a6;
      SecurityDescriptorNode = CmpFreeKeyValues(a4, a5, a6);
      if ( SecurityDescriptorNode >= 0 )
      {
        v25 = a5;
        *(_DWORD *)(v24 + 48) = BugCheckParameter3a;
        *(_WORD *)(v24 + 74) = a7;
        v26 = v31;
        LODWORD(v31) = 0;
        *(_QWORD *)(v24 + 36) = v26;
        *(_DWORD *)(v24 + 60) = *(_DWORD *)(a3 + 60);
        *(_DWORD *)(v24 + 64) = *(_DWORD *)(a3 + 64);
        LODWORD(BugCheckParameter3a) = -1;
        HIDWORD(v31) = -1;
        CmpFreeSecurityDescriptor(a4, v25);
        v27 = v37;
        LODWORD(v37) = -1;
        SecurityDescriptorNode = 0;
        *(_DWORD *)(v24 + 44) = v27;
      }
LABEL_21:
      v12 = v36;
      if ( v33 )
      {
        if ( ((unsigned __int8)v36 & *v18) != 0 )
        {
          HvpReleaseCellFlat(BugCheckParameter3, (__int64)&v32);
        }
        else
        {
          HvpReleaseCellPaged(BugCheckParameter3, (unsigned int *)&v32);
        }
      }
      if ( v9 != -1 )
      {
        CmpFreeValue(a4, v9);
      }
    }
  }
  else
  {
    SecurityDescriptorNode = -1073741492;
  }
LABEL_27:
  CmpFreeKeyValueList(a4, &v31);
  if ( (_DWORD)BugCheckParameter3a != -1 )
  {
    HvFreeCell(a4, (unsigned int)BugCheckParameter3a);
  }
  if ( (_DWORD)v37 != -1 )
  {
    CmpDereferenceSecurityNode(a4, v37);
  }
  if ( v12 )
  {
    CmpUnlockTwoSecurityCaches(a4, BugCheckParameter3);
  }
  return (unsigned int)SecurityDescriptorNode;
}
