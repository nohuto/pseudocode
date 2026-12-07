/*
 * XREFs of CmpCompareNewValueDataAgainstKCBCache
 * Callers:
 *     CmSetValueKey
 * Callees:
 *     CmpFindNameInListWithStatus
 *     CmpGetValueData
 *     ExFreePoolWithTag
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     RtlCompareMemory
 */

__int64 __fastcall CmpCompareNewValueDataAgainstKCBCache(
        __int64 a1,
        unsigned __int16 *a2,
        int a3,
        const void *a4,
        unsigned int a5)
{
  ULONG_PTR v8; // rcx
  char v9; // r15
  ULONG_PTR v10; // rcx
  unsigned int v11; // edi
  unsigned __int64 CellFlat; // rax
  unsigned int v13; // ebx
  __int64 v14; // r8
  unsigned int v15; // ecx
  unsigned int v16; // r14d
  unsigned int v17; // eax
  void *v18; // rdi
  SIZE_T v19; // r8
  __int64 v20; // rcx
  bool ValueData; // al
  __int64 v23; // rcx
  ULONG_PTR BugCheckParameter4; // [rsp+40h] [rbp-20h] BYREF
  unsigned int v25[2]; // [rsp+48h] [rbp-18h] BYREF
  __int64 v26; // [rsp+50h] [rbp-10h] BYREF
  __int64 v27; // [rsp+58h] [rbp-8h] BYREF
  __int64 v28; // [rsp+90h] [rbp+30h] BYREF

  LOBYTE(v28) = 0;
  v26 = 0xFFFFFFFFLL;
  v25[0] = -1;
  v8 = *(_QWORD *)(a1 + 32);
  v27 = 0LL;
  v9 = 0;
  LODWORD(BugCheckParameter4) = 0;
  v25[1] = 0;
  if ( (int)CmpFindNameInListWithStatus(v8, (unsigned int *)(a1 + 96), a2, 0, 0LL, &BugCheckParameter4) < 0 )
  {
    return 2;
  }
  v10 = *(_QWORD *)(a1 + 32);
  v11 = BugCheckParameter4;
  if ( (*(_BYTE *)(v10 + 140) & 1) != 0 )
  {
    CellFlat = HvpGetCellFlat(v10, (unsigned int)BugCheckParameter4, v25);
  }
  else
  {
    CellFlat = HvpGetCellPaged(v10, BugCheckParameter4, (__int64)v25);
  }
  v13 = 2;
  v14 = CellFlat;
  if ( (*(_BYTE *)(CellFlat + 16) & 2) == 0 && a3 == *(_DWORD *)(CellFlat + 12) )
  {
    v15 = *(_DWORD *)(CellFlat + 4);
    v16 = a5;
    if ( a5 == (v15 & 0x7FFFFFFF) )
    {
      if ( a5 )
      {
        v17 = v15 + 0x80000000;
        if ( v15 < 0x80000000 )
        {
          v17 = v15;
        }
        LODWORD(BugCheckParameter4) = v17;
        if ( v15 < 0x80000000 )
        {
          v9 = 1;
          ValueData = CmpGetValueData(
                        *(_QWORD *)(a1 + 32),
                        v11,
                        v14,
                        (unsigned int *)&BugCheckParameter4,
                        (__int64)&v27,
                        (__int64)&v28,
                        &v26);
          v18 = (void *)v27;
          if ( !ValueData )
          {
            goto LABEL_13;
          }
        }
        else
        {
          v18 = (void *)(v14 + 8);
        }
        v19 = v16;
        LODWORD(v19) = v16 & 0x7FFFFFFF;
        v13 = v16 != (unsigned int)RtlCompareMemory(v18, a4, v19) ? 2 : 0;
LABEL_13:
        if ( v18 && v9 )
        {
          if ( (_BYTE)v28 == 1 )
          {
            ExFreePoolWithTag(v18, 0);
          }
          else
          {
            v23 = *(_QWORD *)(a1 + 32);
            if ( (*(_BYTE *)(v23 + 140) & 1) != 0 )
            {
              HvpReleaseCellFlat(v23, (__int64)&v26);
            }
            else
            {
              HvpReleaseCellPaged(v23, (unsigned int *)&v26);
            }
          }
        }
        goto LABEL_15;
      }
      v13 = 0;
    }
  }
LABEL_15:
  v20 = *(_QWORD *)(a1 + 32);
  if ( (*(_BYTE *)(v20 + 140) & 1) != 0 )
  {
    HvpReleaseCellFlat(v20, (__int64)v25);
  }
  else
  {
    HvpReleaseCellPaged(v20, v25);
  }
  return v13;
}
