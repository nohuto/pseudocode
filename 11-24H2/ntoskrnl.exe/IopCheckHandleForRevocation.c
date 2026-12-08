/*
 * XREFs of IopCheckHandleForRevocation
 * Callers:
 *     <none>
 * Callees:
 *     ExUnlockHandleTableEntry
 *     IopCancelIrpsInFileObjectList
 *     IopCancelIrpsInThreadListForCurrentProcess
 *     IopSetFileObjectExtensionFlag
 */

char __fastcall IopCheckHandleForRevocation(__int64 a1, volatile signed __int64 *a2, __int64 a3, _QWORD *a4)
{
  struct _FILE_OBJECT *v6; // rdi
  __int64 v7; // rbx

  if ( (POBJECT_TYPE *)ObTypeIndexTable[(unsigned __int8)ObHeaderCookie ^ *(unsigned __int8 *)(((*(__int64 *)a2 >> 16) & 0xFFFFFFFFFFFFFFF0uLL)
                                                                                             + 0x18) ^ (unsigned __int64)(unsigned __int8)((unsigned __int16)(WORD1(*a2) & 0xFFF0) >> 8)] == IoFileObjectType )
  {
    v6 = (struct _FILE_OBJECT *)(((*(__int64 *)a2 >> 16) & 0xFFFFFFFFFFFFFFF0uLL) + 48);
    if ( *(_QWORD *)(((*(__int64 *)a2 >> 16) & 0xFFFFFFFFFFFFFFF0uLL) + 0x38) == *a4 )
    {
      v7 = a4[1];
      IopSetFileObjectExtensionFlag(v6, 4u);
      IopCancelIrpsInFileObjectList((__int64)v6, v7, 0LL, 0LL, 0, 0);
      IopCancelIrpsInThreadListForCurrentProcess((__int64)v6, 0LL);
    }
  }
  ExUnlockHandleTableEntry(a1, a2);
  return 0;
}
