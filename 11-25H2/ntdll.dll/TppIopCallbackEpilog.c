/*
 * XREFs of TppIopCallbackEpilog
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     RtlFreeHeap
 *     TppAlpcpFree
 *     TppCleanupGroupMemberDestroy
 *     TppFreeWait
 */

signed __int32 __fastcall TppIopCallbackEpilog(__int64 a1)
{
  signed __int32 result; // eax
  __int64 (__fastcall *v3)(__int64); // rax

  result = _InterlockedExchangeAdd((volatile signed __int32 *)a1, 0xFFFFFFFF);
  if ( result == 1 )
  {
    v3 = **(__int64 (__fastcall ***)(__int64))(a1 + 8);
    if ( (char *)v3 == (char *)TppSimplepFree )
    {
      TppCleanupGroupMemberDestroy((_QWORD *)a1);
      return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, TppHeapTag + 0x200000, (PVOID)a1);
    }
    else if ( (char *)v3 == (char *)TppFreeWait )
    {
      return TppFreeWait(a1);
    }
    else if ( (char *)v3 == (char *)TppAlpcpFree )
    {
      return TppAlpcpFree(a1);
    }
    else
    {
      return v3(a1);
    }
  }
  return result;
}
