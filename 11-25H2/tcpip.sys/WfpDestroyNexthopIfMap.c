/*
 * XREFs of WfpDestroyNexthopIfMap
 * Callers:
 *     WfpUnregisterIfAddrChangeCallbacks
 * Callees:
 *     IppDereferenceInterface
 *     WfpAcquireSmallWriteLock
 *     WfpPoolFree
 *     WfpReleaseSmallWriteLock
 */

void __fastcall WfpDestroyNexthopIfMap(__int64 a1)
{
  PVOID *v1; // rcx
  __int64 v2; // rax
  _BYTE v3[32]; // [rsp+20h] [rbp-28h] BYREF
  PVOID *v4; // [rsp+50h] [rbp+8h] BYREF

  memset(v3, 0, sizeof(v3));
  WfpAcquireSmallWriteLock(a1, (_KLOCK_QUEUE_HANDLE *)v3);
  while ( 1 )
  {
    v1 = (PVOID *)gWfpNexthopIfMap;
    if ( gWfpNexthopIfMap == &gWfpNexthopIfMap )
    {
      break;
    }
    if ( *((PVOID **)gWfpNexthopIfMap + 1) != &gWfpNexthopIfMap
      || (v2 = *(_QWORD *)gWfpNexthopIfMap, *(PVOID *)(*(_QWORD *)gWfpNexthopIfMap + 8LL) != gWfpNexthopIfMap) )
    {
      __fastfail(3u);
    }
    gWfpNexthopIfMap = *(PVOID *)gWfpNexthopIfMap;
    *(_QWORD *)(v2 + 8) = &gWfpNexthopIfMap;
    v4 = v1;
    IppDereferenceInterface(v1[5]);
    WfpPoolFree((void **)&v4);
  }
  WfpReleaseSmallWriteLock((__int64)gWfpNexthopIfMap, (_KLOCK_QUEUE_HANDLE *)v3);
}
