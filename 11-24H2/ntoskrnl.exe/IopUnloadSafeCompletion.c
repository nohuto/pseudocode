/*
 * XREFs of IopUnloadSafeCompletion
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExFreePoolWithTag
 *     KeAreAllApcsDisabled
 *     KeBugCheckEx
 *     ObfReferenceObjectWithTag
 *     OBJECT_HEADER_TO_HANDLE_REVOCATION_INFO
 *     ObpDeferObjectDeletion
 *     ObpDeregisterObject
 *     ObpHandleRevocationBlockRemoveObject
 *     ObpPushStackInfo
 *     ObpRemoveObjectRoutine
 */

__int64 __fastcall IopUnloadSafeCompletion(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // esi
  volatile signed __int64 *v6; // rbp
  signed __int64 v7; // rax
  bool v8; // cc
  signed __int64 BugCheckParameter4; // rax
  BOOLEAN v11; // al
  LIST_ENTRY *v12; // rcx
  __int64 v13; // rax

  v3 = 0;
  if ( *(int *)(a2 + 48) < 0 )
  {
    if ( !*(_BYTE *)(a3 + 24) )
    {
      goto LABEL_5;
    }
LABEL_7:
    v6 = *(volatile signed __int64 **)a3;
    ObfReferenceObjectWithTag(*(PVOID *)a3, 'pCoI');
    v3 = guard_dispatch_icall_no_overrides(a1);
    ExFreePoolWithTag((PVOID)a3, 0);
    if ( ObpTraceFlags )
    {
      ObpPushStackInfo((__int64)(v6 - 6), 0, 1u, 0x70436F49u);
    }
    v7 = _InterlockedExchangeAdd64(v6 - 6, 0xFFFFFFFFFFFFFFFFuLL);
    v8 = v7 <= 1;
    BugCheckParameter4 = v7 - 1;
    if ( v8 )
    {
      if ( *((_QWORD *)v6 - 5) )
      {
        KeBugCheckEx(
          0x18u,
          ObTypeIndexTable[(unsigned __int8)ObHeaderCookie ^ *((unsigned __int8 *)v6 - 24) ^ (unsigned __int64)(unsigned __int8)((unsigned __int16)((_WORD)v6 - 48) >> 8)],
          (ULONG_PTR)v6,
          1uLL,
          *((_QWORD *)v6 - 5));
      }
      if ( BugCheckParameter4 < 0 )
      {
        KeBugCheckEx(0x18u, 0LL, (ULONG_PTR)v6, 2uLL, BugCheckParameter4);
      }
      v11 = KeAreAllApcsDisabled();
      v12 = (LIST_ENTRY *)(v6 - 6);
      if ( v11 )
      {
        ObpDeferObjectDeletion(v12);
      }
      else
      {
        v13 = OBJECT_HEADER_TO_HANDLE_REVOCATION_INFO((__int64)v12);
        if ( v13 )
        {
          ObpHandleRevocationBlockRemoveObject(v13);
        }
        if ( ObpTraceFlags )
        {
          ObpDeregisterObject((__int64)(v6 - 6));
        }
        ObpRemoveObjectRoutine((__int64)(v6 - 6), 0);
      }
    }
    return v3;
  }
  if ( *(_BYTE *)(a3 + 25) )
  {
    goto LABEL_7;
  }
LABEL_5:
  if ( *(_BYTE *)(a2 + 68) && *(_BYTE *)(a3 + 26) )
  {
    goto LABEL_7;
  }
  if ( *(_BYTE *)(a2 + 65) )
  {
    v3 = 259;
    *(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) |= 1u;
  }
  ExFreePoolWithTag((PVOID)a3, 0);
  return v3;
}
