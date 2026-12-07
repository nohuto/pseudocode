/*
 * XREFs of CmosConfigSpaceHandler
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     AMLIDereferenceHandleEx
 *     AMLIGetParent
 *     AMLIReferenceHandleEx
 *     CmosConfigSpaceHandlerWorker
 *     CmosGetOpRegionType
 */

__int64 __fastcall CmosConfigSpaceHandler(
        int a1,
        __int64 a2,
        int a3,
        int a4,
        __int64 a5,
        int a6,
        __int64 a7,
        __int64 a8)
{
  _QWORD *Pool2; // rax
  __int64 v13; // rbx
  __int64 v14; // rcx
  __int64 v15; // rdx
  int OpRegionType; // esi
  __int64 result; // rax

  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x48uLL, 'FpcA');
  v13 = (__int64)Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  *(_DWORD *)Pool2 = a1;
  Pool2[1] = a2;
  AMLIReferenceHandleEx(a2);
  *(_QWORD *)(v13 + 24) = a5;
  *(_DWORD *)(v13 + 32) = a6;
  *(_QWORD *)(v13 + 40) = a7;
  *(_QWORD *)(v13 + 48) = a8;
  *(_DWORD *)(v13 + 16) = a3;
  *(_DWORD *)(v13 + 20) = a4;
  *(_QWORD *)(v13 + 56) = AMLIGetParent(v14);
  if ( *(_QWORD *)(*(_QWORD *)a2 + 104LL) )
  {
    return CmosConfigSpaceHandlerWorker(a2, 0LL, 0LL, (unsigned int *)v13);
  }
  OpRegionType = CmosGetOpRegionType(a2, v15, v13);
  result = 259LL;
  if ( OpRegionType != 259 )
  {
    if ( OpRegionType < 0 )
    {
      (*(void (__fastcall **)(_QWORD))(v13 + 40))(*(_QWORD *)(v13 + 48));
      AMLIDereferenceHandleEx(*(volatile signed __int32 **)(v13 + 8));
      AMLIDereferenceHandleEx(*(volatile signed __int32 **)(v13 + 56));
      ExFreePoolWithTag((PVOID)v13, 0);
      return (unsigned int)OpRegionType;
    }
    return CmosConfigSpaceHandlerWorker(a2, 0LL, 0LL, (unsigned int *)v13);
  }
  return result;
}
