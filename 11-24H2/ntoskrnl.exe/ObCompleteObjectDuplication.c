/*
 * XREFs of ObCompleteObjectDuplication
 * Callers:
 *     AlpcpExposeHandleAttribute
 *     AlpcpQueryHandleInformationMessage
 * Callees:
 *     EtwTraceDuplicateHandle
 *     ExCreateHandleEx
 *     ExReleaseRundownProtection_0
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 *     ObpCallPostOperationCallbacks
 *     ObpDecrementHandleCount
 *     ObpFilterOperation
 *     ObpIncrementHandleCountEx
 *     ObpPreInterceptHandleDuplicate
 *     ObReferenceProcessHandleTable
 *     SeAuditHandleDuplication
 *     SeAuditingWithTokenForSubcategory
 */

__int64 __fastcall ObCompleteObjectDuplication(
        __int64 a1,
        __int64 a2,
        unsigned __int8 a3,
        unsigned __int64 *a4,
        int *a5)
{
  unsigned __int64 v9; // rax
  unsigned int *v10; // r15
  __int64 v11; // r9
  unsigned __int8 v12; // r12
  int v13; // esi
  __int64 v14; // r10
  __int64 v15; // r14
  __int64 v16; // rax
  __int64 v17; // r10
  unsigned __int64 Handle; // r15
  unsigned __int64 v19; // r14
  __int64 v20; // rdx
  __int64 v21; // rax
  int *v22; // rcx
  int v23; // eax
  __int64 v25; // r9
  int v26; // [rsp+48h] [rbp-21h] BYREF
  __int64 v27; // [rsp+50h] [rbp-19h]
  _QWORD v28[2]; // [rsp+58h] [rbp-11h] BYREF
  _DWORD v29[2]; // [rsp+68h] [rbp-1h] BYREF
  __int64 v30; // [rsp+70h] [rbp+7h]
  __int64 v31; // [rsp+78h] [rbp+Fh]
  __int64 v32; // [rsp+80h] [rbp+17h]
  int v33; // [rsp+88h] [rbp+1Fh]
  int v34; // [rsp+8Ch] [rbp+23h]
  int *v35; // [rsp+90h] [rbp+27h]
  int v36; // [rsp+E0h] [rbp+77h] BYREF

  *a4 = 0LL;
  v9 = ObReferenceProcessHandleTable((_EX_RUNDOWN_REF *)a2);
  v10 = (unsigned int *)v9;
  if ( v9 )
  {
    v11 = *(_QWORD *)(a1 + 16);
    v12 = v9 == ObpKernelHandleTable;
    v36 = *(_DWORD *)(a1 + 24);
    v13 = ObpIncrementHandleCountEx(2u, &v36, a2, v11, a3, *(_DWORD *)(a1 + 36), 0LL);
    if ( v13 >= 0 )
    {
      v14 = *(_QWORD *)(a1 + 16);
      v15 = v14 - 48;
      v16 = ObTypeIndexTable[(unsigned __int8)ObHeaderCookie ^ *(unsigned __int8 *)(v14 - 48 + 24) ^ (unsigned __int64)(unsigned __int8)((unsigned __int16)(v14 - 48) >> 8)];
      v28[1] = v28;
      v28[0] = v28;
      v27 = v16;
      if ( !ObpFilterOperation(v16) )
      {
LABEL_4:
        ObfReferenceObjectWithTag(*(PVOID *)(a1 + 16), 'nHbO');
        Handle = ExCreateHandleEx(v10, v15, v36, *(_DWORD *)(a1 + 36), (_DWORD *)(a1 + 28));
        if ( Handle )
        {
          if ( (*(_DWORD *)(a1 + 36) & 4) != 0 && SeAuditingWithTokenForSubcategory(124, 0LL) )
          {
            SeAuditHandleDuplication(*(_QWORD *)(a1 + 8), Handle, *(_QWORD *)a1, a2);
          }
        }
        else
        {
          ObfDereferenceObjectWithTag(*(PVOID *)(a1 + 16), 'nHbO');
          ObpDecrementHandleCount((PRKPROCESS)a2, v15);
          v13 = -1073741670;
        }
        v19 = Handle | 0xFFFFFFFF80000000uLL;
        if ( v12 != 1 )
        {
          v19 = Handle;
        }
        ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)(a2 + 488));
        if ( (_QWORD *)v28[0] != v28 )
        {
          v20 = *(_QWORD *)(a1 + 16);
          v32 = 0LL;
          v34 = 0;
          v35 = &v26;
          v30 = v20;
          v29[1] = v12;
          v21 = *(unsigned __int8 *)(v20 - 24);
          v29[0] = 2;
          v33 = v13;
          v31 = ObTypeIndexTable[(unsigned __int8)ObHeaderCookie ^ v21 ^ (unsigned __int8)((unsigned __int16)(v20 - 48) >> 8)];
          v26 = v36;
          ObpCallPostOperationCallbacks((__int64)v29, v28);
        }
        if ( v13 >= 0 )
        {
          v22 = a5;
          v23 = v36;
          *a4 = v19;
          *v22 = v23;
        }
        if ( (xmmword_140FC7B10 & 0x40) != 0 && v13 >= 0 )
        {
          EtwTraceDuplicateHandle(
            *(_QWORD *)(a1 + 8),
            v19,
            *(_QWORD *)(a1 + 16),
            *(_DWORD *)(*(_QWORD *)a1 + 464LL),
            *(_DWORD *)(a2 + 464),
            v27);
        }
        return (unsigned int)v13;
      }
      v25 = *(_QWORD *)a1;
      v26 = v36;
      v13 = ObpPreInterceptHandleDuplicate(v17, v12, &v26, v25, a2, v28);
      if ( v13 >= 0 )
      {
        if ( !v12 )
        {
          v36 = v26;
        }
        goto LABEL_4;
      }
      ObpDecrementHandleCount((PRKPROCESS)a2, v15);
    }
    ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)(a2 + 488));
    return (unsigned int)v13;
  }
  return 3221225738LL;
}
