/*
 * XREFs of ??$ndisInvokeIterativeDatapath@$02$$A6AXPEAXPEAU_NET_BUFFER_LIST@@K@Z@@YAXPEAU_NET_BUFFER_LIST@@KKKPEAU_NDIS_OBJECT_HEADER@@PEAXP6AX20K@Z@Z
 * Callers:
 *     ?ndisMIndicateNetBufferListsToOpen@@YAXPEAU_NDIS_OPEN_BLOCK@@PEAU_NET_BUFFER_LIST@@KKK@Z
 * Callees:
 *     _guard_dispatch_icall
 */

_UNKNOWN **__fastcall ndisInvokeIterativeDatapath<3,void (void *,_NET_BUFFER_LIST *,unsigned long)>(
        struct _NET_BUFFER_LIST *a1,
        __int64 a2,
        __int64 a3,
        int a4,
        struct _NDIS_FILTER_BLOCK *a5,
        __int64 NextReturnNetBufferListsContext,
        __int64 (__fastcall *NextReturnNetBufferListsHandler)(__int64, __int64, __int64))
{
  __int64 v7; // r12
  _UNKNOWN **result; // rax
  __int64 *v10; // rbx
  __int64 v13; // rdx
  struct _NDIS_FILTER_BLOCK *v14; // r15
  _NDIS_ITERATIVE_DATA_PATH_TRACKER_ENTRY *v15; // rdi
  __int64 v16; // rdx
  struct _VF_NDIS_DISPATCH_TABLE *v17; // rax
  __int64 v18; // r8
  __int64 v19; // rbx
  struct _VF_NDIS_DISPATCH_TABLE *v20; // rax
  __int64 v21; // r8
  __int64 v22; // rdi
  __int64 v23; // rdx
  struct _VF_NDIS_DISPATCH_TABLE *v24; // rax
  __int64 v25; // r8
  __int64 v26; // rbx
  _QWORD v27[9]; // [rsp+30h] [rbp-48h] BYREF
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+0h] BYREF

  result = &retaddr;
  v10 = v27;
  LODWORD(v7) = KeGetPcr()->Prcb.Number;
  v27[2] = 0LL;
  v27[0] = a1;
  v27[1] = a1;
  a1->Scratch = 0LL;
  a1->ChildRefCount = a4;
  while ( a5->Header.Type == 5 )
  {
    v13 = *v10;
    if ( !*v10 )
    {
      break;
    }
    v14 = a5;
    v15 = a5->IterativeDataPathTracker[v7];
    if ( v15[3].IterationInProgress )
    {
      *v10 = 0LL;
      do
      {
        v20 = ndisVerifierNdisDispatch;
        v21 = *(unsigned int *)(v13 + 132);
        v22 = *(_QWORD *)(v13 + 112);
        *(_DWORD *)(v13 + 132) = 0;
        if ( v20 && a5->Header.Type == 5 && a5->VerifierContext )
        {
          result = (_UNKNOWN **)(*((__int64 (__fastcall **)(__int64, __int64, __int64))v20 + 17))(
                                  NextReturnNetBufferListsContext,
                                  v13,
                                  v21);
        }
        else
        {
          result = (_UNKNOWN **)NextReturnNetBufferListsHandler(NextReturnNetBufferListsContext, v13, v21);
        }
        v13 = v22;
      }
      while ( v22 );
      break;
    }
    v15[3].IterationInProgress = 1;
    v16 = *v10;
    *v10 = 0LL;
    if ( v16 )
    {
      do
      {
        v17 = ndisVerifierNdisDispatch;
        v18 = *(unsigned int *)(v16 + 132);
        v19 = *(_QWORD *)(v16 + 112);
        *(_DWORD *)(v16 + 132) = 0;
        if ( v17 && a5->Header.Type == 5 && a5->VerifierContext )
        {
          result = (_UNKNOWN **)(*((__int64 (__fastcall **)(__int64, __int64, __int64))v17 + 17))(
                                  NextReturnNetBufferListsContext,
                                  v16,
                                  v18);
        }
        else
        {
          result = (_UNKNOWN **)NextReturnNetBufferListsHandler(NextReturnNetBufferListsContext, v16, v18);
        }
        v16 = v19;
      }
      while ( v19 );
    }
    v15[3].IterationInProgress = 0;
    v10 = (__int64 *)&v15[3];
    a5 = (struct _NDIS_FILTER_BLOCK *)a5->NextReturnNetBufferListsObject;
    NextReturnNetBufferListsHandler = (__int64 (__fastcall *)(__int64, __int64, __int64))v14->NextReturnNetBufferListsHandler;
    NextReturnNetBufferListsContext = (__int64)v14->NextReturnNetBufferListsContext;
  }
  v23 = *v10;
  if ( *v10 )
  {
    *v10 = 0LL;
    do
    {
      v24 = ndisVerifierNdisDispatch;
      v25 = *(unsigned int *)(v23 + 132);
      v26 = *(_QWORD *)(v23 + 112);
      *(_DWORD *)(v23 + 132) = 0;
      if ( v24 && a5->Header.Type == 5 && a5->VerifierContext )
      {
        result = (_UNKNOWN **)(*((__int64 (__fastcall **)(__int64, __int64, __int64))v24 + 17))(
                                NextReturnNetBufferListsContext,
                                v23,
                                v25);
      }
      else
      {
        result = (_UNKNOWN **)NextReturnNetBufferListsHandler(NextReturnNetBufferListsContext, v23, v25);
      }
      v23 = v26;
    }
    while ( v26 );
  }
  return result;
}
