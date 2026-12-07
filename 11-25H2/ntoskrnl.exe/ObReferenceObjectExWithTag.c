/*
 * XREFs of ObReferenceObjectExWithTag
 * Callers:
 *     MiCreateImageOrDataSection
 *     ObpCreateHandle
 *     PspInsertThread
 * Callees:
 *     KeBugCheckEx
 *     ObpTraceObjectReferenceIfActive
 */

unsigned __int64 __fastcall ObReferenceObjectExWithTag(ULONG_PTR BugCheckParameter2, unsigned int a2, __int64 a3)
{
  unsigned __int64 v3; // rbx
  __int64 v5; // rax

  v3 = (int)a2;
  ObpTraceObjectReferenceIfActive(BugCheckParameter2 - 48, a2, a3);
  v5 = _InterlockedExchangeAdd64((volatile signed __int64 *)(BugCheckParameter2 - 48), v3);
  if ( v5 <= 0 )
  {
    KeBugCheckEx(0x18u, 0LL, BugCheckParameter2, 0x10uLL, v3 + v5);
  }
  return v3 + v5;
}
