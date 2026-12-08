/*
 * XREFs of CcMapAndCopyFromCache
 * Callers:
 *     CcCompleteAsyncRead
 *     CcCopyReadEx
 *     CcPerformReadAhead
 * Callees:
 *     CcCopyBytesToUserBuffer
 *     CcFetchDataForRead
 *     CcFreeVirtualAddress
 *     CcGetVirtualAddress
 *     CcUpdateSharedCacheMapFlag
 *     RtlRaiseStatus
 */

char __fastcall CcMapAndCopyFromCache(
        PFILE_OBJECT a1,
        __int64 a2,
        unsigned int a3,
        char a4,
        char *a5,
        _DWORD *a6,
        unsigned int a7,
        __int64 a8,
        LARGE_INTEGER *a9)
{
  PSECTION_OBJECT_POINTERS SectionObjectPointer; // rax
  __int64 v11; // rbx
  _DWORD *v12; // r13
  NTSTATUS v13; // edi
  char *v14; // r12
  __int64 SharedCacheMap; // rsi
  int v16; // r14d
  __int64 v17; // r9
  char *VirtualAddress; // r10
  bool v19; // zf
  ULONG v20; // r14d
  int v22; // [rsp+50h] [rbp-28h] BYREF
  _SLIST_ENTRY **v23; // [rsp+58h] [rbp-20h] BYREF
  char *v24; // [rsp+60h] [rbp-18h]
  __int64 v26; // [rsp+C8h] [rbp+50h] BYREF
  unsigned int v27; // [rsp+D0h] [rbp+58h] BYREF
  char v28; // [rsp+D8h] [rbp+60h]

  v28 = a4;
  v26 = a2;
  SectionObjectPointer = a1->SectionObjectPointer;
  v23 = 0LL;
  v11 = a2;
  v12 = a6;
  v13 = 0;
  v14 = a5;
  SharedCacheMap = (__int64)SectionObjectPointer->SharedCacheMap;
  while ( a3 )
  {
    v27 = 0;
    v16 = 0;
    v22 = 0;
    VirtualAddress = (char *)CcGetVirtualAddress(SharedCacheMap, v11, &v23, &v27, 0, v14 == 0LL);
    v24 = VirtualAddress;
    if ( (*(_DWORD *)(SharedCacheMap + 152) & 8) != 0 )
    {
      if ( !v28 )
      {
        goto LABEL_26;
      }
    }
    else
    {
      LOBYTE(v17) = v28;
      if ( !CcFetchDataForRead((__int64)a1, &v26, a3, v17, &v22, v23, a7, a8, a9) )
      {
LABEL_26:
        v13 = STATUS_CANT_WAIT;
LABEL_14:
        if ( v23 )
        {
          CcFreeVirtualAddress((__int64)v23);
        }
        break;
      }
      v16 = v22;
      *v12 |= v22;
      VirtualAddress = v24;
    }
    v11 += v27;
    if ( v14 )
    {
      v19 = v22 == 0;
      *(_QWORD *)(*(_QWORD *)(SharedCacheMap + 512) + 344LL) += v27;
      if ( !v19 )
      {
        *(_QWORD *)(*(_QWORD *)(SharedCacheMap + 512) + 352LL) += v27;
      }
    }
    else if ( v16 )
    {
      *(_QWORD *)(*(_QWORD *)(SharedCacheMap + 512) + 360LL) += v27;
    }
    v20 = v27;
    if ( v27 > a3 )
    {
      v20 = a3;
    }
    if ( v14 )
    {
      v13 = CcCopyBytesToUserBuffer(v14, VirtualAddress, v20, (*(_DWORD *)(SharedCacheMap + 152) & 0x1000) != 0);
      if ( v13 < 0 )
      {
        goto LABEL_14;
      }
      v14 += v20;
    }
    a3 -= v20;
    CcFreeVirtualAddress((__int64)v23);
    v23 = 0LL;
    v26 = v11;
  }
  if ( v13 == STATUS_CANT_WAIT )
  {
    return 0;
  }
  if ( v13 < 0 )
  {
    CcUpdateSharedCacheMapFlag(SharedCacheMap, 8, 1);
    RtlRaiseStatus(v13);
  }
  if ( (*(_DWORD *)(SharedCacheMap + 152) & 8) != 0 )
  {
    CcUpdateSharedCacheMapFlag(SharedCacheMap, 8, 0);
  }
  return 1;
}
