/*
 * XREFs of TxfInsertNamesIntoParentIsoTree @ 0x14019C160
 * Callers:
 *     TxfSetShortNameInfo @ 0x140105EA4 (TxfSetShortNameInfo.c)
 *     TxfRebuildNamespaceIsolationDuringRecovery @ 0x140116884 (TxfRebuildNamespaceIsolationDuringRecovery.c)
 *     TxfRemoveLink @ 0x14019B3B0 (TxfRemoveLink.c)
 *     TxfUpdateDupInfo @ 0x14019BFBC (TxfUpdateDupInfo.c)
 *     TxfAddLink @ 0x1401DB17C (TxfAddLink.c)
 *     TxfNewFileCreate @ 0x1401DB8CC (TxfNewFileCreate.c)
 * Callees:
 *     memmove @ 0x14005AC40 (memmove.c)
 *     memset @ 0x14005AF40 (memset.c)
 *     TxfSetUpNtfsPtrs @ 0x140184760 (TxfSetUpNtfsPtrs.c)
 *     TxfTransAddTxfScbToPendingList @ 0x14019C4D4 (TxfTransAddTxfScbToPendingList.c)
 *     TxfInsertIsoNames @ 0x14019C5A4 (TxfInsertIsoNames.c)
 *     TxfRestoreIsoSnapshots @ 0x1402A6F9C (TxfRestoreIsoSnapshots.c)
 */

_QWORD *__fastcall TxfInsertNamesIntoParentIsoTree(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        char a6,
        unsigned __int16 *a7,
        unsigned __int16 *a8,
        __int64 a9,
        __int16 **a10,
        __int16 **a11,
        _DWORD *a12,
        _DWORD *a13,
        _QWORD *a14)
{
  _DWORD *v18; // rbx
  __int64 v19; // rdx
  int v20; // eax
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int16 *v23; // rdi
  __int16 v24; // ax
  __int16 v25; // ax
  const void *v26; // rdx
  __int16 v27; // ax
  _QWORD *result; // rax
  __int16 v29; // ax
  __int16 *v30; // rcx
  __int16 *v31; // rax
  __int16 *v32; // [rsp+58h] [rbp-50h] BYREF
  __int16 *v33; // [rsp+60h] [rbp-48h] BYREF
  __int16 *v34; // [rsp+68h] [rbp-40h]
  _DWORD *v35; // [rsp+70h] [rbp-38h]

  v32 = 0LL;
  v33 = 0LL;
  v35 = 0LL;
  if ( !*(_QWORD *)(a4 + 528) )
    TxfSetUpNtfsPtrs(a4, 0LL, 0);
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a4 + 528) + 64LL) + 136LL), 1u);
  v18 = ExAllocateFromLookasideListEx(&TxfIsoSnapshotLookasideList);
  v35 = v18;
  memset(v18, 0, 0x40uLL);
  if ( a8 )
  {
    v19 = *a8;
    if ( (unsigned __int16)v19 <= *a7 )
      v19 = *a7;
  }
  else
  {
    v19 = *a7;
  }
  *((_QWORD *)v18 + 2) = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 2 * v19, 0x69667854u);
  if ( a8 )
    v20 = *a8 >> 1;
  else
    v20 = 0;
  v21 = 0LL;
  if ( a8 )
    v21 = *((_QWORD *)a8 + 1);
  TxfInsertIsoNames(a1, a4, *((_QWORD *)a7 + 1), *a7 >> 1, v21, v20, 0, &v32, &v33);
  v22 = *(_QWORD *)(a4 + 528);
  *((_QWORD *)v18 + 5) = v22;
  ++*(_DWORD *)(v22 + 28);
  v23 = v32;
  *a10 = v32;
  *a11 = 0LL;
  *a13 = 0;
  *a12 = 0;
  v24 = *v23;
  if ( (*v23 & 2) != 0 )
  {
    v29 = *v23 & 3;
    if ( v29 == 2 )
    {
      v30 = v23;
    }
    else if ( v29 == 1 )
    {
      v30 = (__int16 *)*((_QWORD *)v23 + 1);
    }
    else
    {
      v30 = 0LL;
    }
    v34 = v23;
    *a10 = v23;
    if ( *v23 >= 0 )
    {
      *v18 |= 2u;
      *v23 |= 0x8000u;
      *((_QWORD *)v30 + 3) = a2;
      *((_BYTE *)v30 + 101) = a6;
      *(_OWORD *)(v30 + 22) = *(_OWORD *)a5;
      *(_OWORD *)(v30 + 30) = *(_OWORD *)(a5 + 16);
      *(_OWORD *)(v30 + 38) = *(_OWORD *)(a5 + 32);
      *(_QWORD *)(v30 + 46) = *(_QWORD *)(a5 + 48);
      *((_QWORD *)v30 + 2) = *(_QWORD *)(a3 + 8);
      *a12 = 1;
    }
    else
    {
      *((_WORD *)v18 + 13) = *v23;
      *v18 |= 8u;
    }
    v31 = v33;
    if ( v33 && a8 )
    {
      *a11 = v33;
      v23 = v31;
      v34 = v31;
      if ( *v31 >= 0 )
      {
        if ( (*v18 & 2) == 0 )
          *v18 |= 1u;
        *v31 |= 0x8000u;
        *a13 = 1;
      }
      else
      {
        *((_WORD *)v18 + 12) = *v31;
        *v18 |= 4u;
      }
    }
  }
  else
  {
    v34 = v23;
    *((_WORD *)v18 + 12) = v24;
    *v18 |= 4u;
  }
  v25 = *v23 & 3;
  if ( v25 )
  {
    if ( v25 == 1 )
    {
      v26 = v23 + 8;
    }
    else
    {
      v26 = v23 + 51;
      if ( v25 != 2 )
        v26 = 0LL;
    }
  }
  else
  {
    v26 = (const void *)*((_QWORD *)v23 + 1);
  }
  memmove(*((void **)v18 + 2), v26, 2LL * *((unsigned __int8 *)v23 + 2));
  v27 = 2 * *((unsigned __int8 *)v23 + 2);
  *((_WORD *)v18 + 4) = v27;
  *((_WORD *)v18 + 5) = v27;
  if ( !(unsigned __int8)TxfTransAddTxfScbToPendingList(a2, *(_QWORD *)(a4 + 528), 0LL) )
    ++*(_DWORD *)(*(_QWORD *)(a4 + 528) + 28LL);
  *((_QWORD *)v18 + 4) = *(_QWORD *)(a1 + 416);
  *(_QWORD *)(a1 + 416) = v18;
  result = a14;
  if ( a14 )
    *a14 = v18;
  return result;
}
