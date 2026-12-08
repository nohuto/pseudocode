/*
 * XREFs of ObDereferenceObjectEx
 * Callers:
 *     PspClearProcessThreadCidRefs
 * Callees:
 *     KeBugCheckEx
 *     ObpDeferObjectDeletion
 *     ObpPushStackInfo
 */

__int64 __fastcall ObDereferenceObjectEx(ULONG_PTR BugCheckParameter2, int a2)
{
  ULONG_PTR v2; // rdi
  __int64 v3; // rsi
  __int64 BugCheckParameter4; // rbx

  v2 = BugCheckParameter2 - 48;
  v3 = a2;
  if ( ObpTraceFlags )
  {
    ObpPushStackInfo((LIST_ENTRY *)(BugCheckParameter2 - 48), 0, a2, 0x746C6644u);
  }
  BugCheckParameter4 = _InterlockedExchangeAdd64((volatile signed __int64 *)v2, -(int)v3) - v3;
  if ( BugCheckParameter4 <= 0 )
  {
    if ( *(_QWORD *)(v2 + 8) )
    {
      KeBugCheckEx(
        0x18u,
        ObTypeIndexTable[(unsigned __int8)ObHeaderCookie ^ *(unsigned __int8 *)(v2 + 24) ^ (unsigned __int64)BYTE1(v2)],
        BugCheckParameter2,
        6uLL,
        *(_QWORD *)(v2 + 8));
    }
    if ( BugCheckParameter4 < 0 )
    {
      KeBugCheckEx(0x18u, 0LL, BugCheckParameter2, 5uLL, BugCheckParameter4);
    }
    ObpDeferObjectDeletion((LIST_ENTRY *)v2);
  }
  return BugCheckParameter4;
}
