/*
 * XREFs of CmpSetValueKeyExisting
 * Callers:
 *     CmpPreserveSystemHiveData
 *     CmSetValueKey
 * Callees:
 *     CmpFreeValueData
 *     CmpMarkValueDataDirty
 *     CmpSetValueDataExisting
 *     CmpSetValueDataNew
 *     HvAllocateCell
 *     HvFreeCell
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpMarkCellDirty
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     HvReallocateCell
 *     memmove
 */

__int64 __fastcall CmpSetValueKeyExisting(
        ULONG_PTR BugCheckParameter2,
        ULONG_PTR a2,
        __int64 a3,
        int a4,
        char *Src,
        size_t Size,
        int a7)
{
  __int64 result; // rax
  unsigned int v10; // eax
  unsigned int v11; // r14d
  __int16 v12; // r13
  __int16 v13; // r15
  unsigned int *v14; // r14
  unsigned int v15; // esi
  unsigned __int64 CellFlat; // rax
  void *v17; // rcx
  unsigned int v18; // r15d
  _DWORD *v19; // rsi
  unsigned int *v20; // rax
  ULONG_PTR BugCheckParameter4; // [rsp+20h] [rbp-40h]
  unsigned int v22; // [rsp+40h] [rbp-20h] BYREF
  unsigned int v23; // [rsp+44h] [rbp-1Ch]
  __int64 v24; // [rsp+48h] [rbp-18h] BYREF
  __int64 v25[2]; // [rsp+50h] [rbp-10h] BYREF

  v24 = 0xFFFFFFFFLL;
  v25[0] = 0LL;
  v22 = 0;
  result = HvpMarkCellDirty(BugCheckParameter2, a2, 0, 0);
  if ( (int)result >= 0 )
  {
    v10 = *(_DWORD *)(a3 + 4);
    v11 = v10 + 0x80000000;
    if ( v10 < 0x80000000 )
    {
      v11 = *(_DWORD *)(a3 + 4);
    }
    v23 = v11;
    if ( v10 >= 0x80000000 )
    {
      v12 = 0;
    }
    else
    {
      v12 = *(_DWORD *)(BugCheckParameter2 + 220) >= 4u && v11 - 16345 <= 0x7FFFC026 ? 2 : 1;
    }
    if ( (unsigned int)Size <= 4 )
    {
      v13 = 0;
    }
    else
    {
      v13 = *(_DWORD *)(BugCheckParameter2 + 220) >= 4u && (unsigned int)(Size - 16345) <= 0x7FFFC026 ? 2 : 1;
    }
    result = CmpMarkValueDataDirty(BugCheckParameter2, a3);
    if ( (int)result >= 0 )
    {
      if ( v13 )
      {
        v14 = (unsigned int *)(a3 + 8);
        v15 = *(_DWORD *)(a3 + 8);
        if ( v13 != 1 )
        {
          if ( v12 == 2 )
          {
            LODWORD(BugCheckParameter4) = *(_DWORD *)(a3 + 8);
            result = CmpSetValueDataExisting(BugCheckParameter2, Src, Size, a7, BugCheckParameter4);
            if ( (int)result < 0 )
            {
              return result;
            }
            v20 = (unsigned int *)(a3 + 8);
          }
          else
          {
            result = CmpSetValueDataNew(BugCheckParameter2, Src, (unsigned int)Size, a7, &v22);
            if ( (int)result < 0 )
            {
              return result;
            }
            v20 = (unsigned int *)(a3 + 8);
            if ( v12 && v23 )
            {
              HvFreeCell(BugCheckParameter2, *v14);
              v20 = (unsigned int *)(a3 + 8);
            }
            v15 = v22;
          }
          *v20 = v15;
          *(_DWORD *)(a3 + 12) = a4;
          *(_WORD *)(a3 + 16) &= ~2u;
          *(_DWORD *)(a3 + 4) = Size;
          return 0LL;
        }
        if ( v12 == 1 && v23 )
        {
          if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
          {
            CellFlat = HvpGetCellFlat(BugCheckParameter2, v15, &v24);
          }
          else
          {
            CellFlat = HvpGetCellPaged(BugCheckParameter2, v15, (__int64)&v24);
          }
          v17 = (void *)CellFlat;
          if ( !CellFlat )
          {
            return 3221225626LL;
          }
          if ( (unsigned int)Size <= -4 - *(_DWORD *)(CellFlat - 4) )
          {
            v18 = v15;
LABEL_22:
            v14 = (unsigned int *)(a3 + 8);
LABEL_23:
            memmove(v17, Src, (unsigned int)Size);
            if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
            {
              HvpReleaseCellFlat(BugCheckParameter2, (__int64)&v24);
            }
            else
            {
              HvpReleaseCellPaged(BugCheckParameter2, (unsigned int *)&v24);
            }
            *(_DWORD *)(a3 + 12) = a4;
            *(_WORD *)(a3 + 16) &= ~2u;
            *v14 = v18;
            *(_DWORD *)(a3 + 4) = Size;
            if ( v12 == 2 )
            {
              CmpFreeValueData(BugCheckParameter2, v15, v23);
            }
            return 0LL;
          }
          if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
          {
            HvpReleaseCellFlat(BugCheckParameter2, (__int64)&v24);
          }
          else
          {
            HvpReleaseCellPaged(BugCheckParameter2, (unsigned int *)&v24);
          }
          v25[0] = 0LL;
          result = HvReallocateCell(BugCheckParameter2, v15, Size, 1, &v22, (unsigned __int64 *)v25, (__int64)&v24);
          if ( (int)result >= 0 )
          {
            v18 = v22;
            v17 = (void *)v25[0];
            *(_DWORD *)(a3 + 8) = v22;
            goto LABEL_22;
          }
        }
        else
        {
          result = HvAllocateCell(BugCheckParameter2, Size, a7, &v22, v25, (__int64)&v24);
          if ( (int)result >= 0 )
          {
            v17 = (void *)v25[0];
            v18 = v22;
            goto LABEL_23;
          }
        }
      }
      else
      {
        if ( v12 == 1 && v11 || v12 == 2 )
        {
          v19 = (_DWORD *)(a3 + 8);
          CmpFreeValueData(BugCheckParameter2, *(unsigned int *)(a3 + 8), v11);
        }
        else
        {
          v19 = (_DWORD *)(a3 + 8);
        }
        *(_DWORD *)(a3 + 4) = Size + 0x80000000;
        *v19 = 0;
        memmove(v19, Src, (unsigned int)Size);
        *(_DWORD *)(a3 + 12) = a4;
        *(_WORD *)(a3 + 16) &= ~2u;
        return 0LL;
      }
    }
  }
  return result;
}
