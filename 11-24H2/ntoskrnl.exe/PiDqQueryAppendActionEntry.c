/*
 * XREFs of PiDqQueryAppendActionEntry
 * Callers:
 *     PiDqObjectManagerEnumerateAndRegisterQuery
 *     PiDqQueryApplyObjectEvent
 *     PiDqQueryEnumObject
 * Callees:
 *     PiDmGetObjectManagerForObjectType
 *     PiDmObjectManagerAcquireSharedLock
 *     PiDmObjectManagerReleaseLock
 *     PiDqGetPnpObjectType
 *     PiDqQueryFreeActiveData
 *     RtlNumberGenericTableElementsAvl
 */

void __fastcall PiDqQueryAppendActionEntry(__int64 a1, __int64 *a2)
{
  __int64 v2; // rax
  __int64 **v4; // rcx
  unsigned int v5; // eax
  int PnpObjectType; // eax
  _ERESOURCE *ObjectManagerForObjectType; // rdi
  ULONG v8; // ebx

  v2 = a1 + 192;
  v4 = *(__int64 ***)(a1 + 200);
  if ( *v4 != (__int64 *)v2 )
  {
    __fastfail(3u);
  }
  *a2 = v2;
  a2[1] = (__int64)v4;
  *v4 = a2;
  *(_QWORD *)(v2 + 8) = a2;
  v5 = *(_DWORD *)(a1 + 208) + 1;
  *(_DWORD *)(a1 + 208) = v5;
  if ( v5 > 0x3E8 )
  {
    PnpObjectType = PiDqGetPnpObjectType(*(_DWORD *)(*(_QWORD *)(a1 + 24) + 16LL));
    ObjectManagerForObjectType = PiDmGetObjectManagerForObjectType(PnpObjectType);
    PiDmObjectManagerAcquireSharedLock(ObjectManagerForObjectType);
    v8 = RtlNumberGenericTableElementsAvl((PRTL_AVL_TABLE)&ObjectManagerForObjectType[1]);
    PiDmObjectManagerReleaseLock(ObjectManagerForObjectType);
    if ( *(_DWORD *)(a1 + 208) > 2 * v8 )
    {
      *(_DWORD *)(a1 + 216) |= 1u;
      PiDqQueryFreeActiveData(a1);
    }
  }
}
