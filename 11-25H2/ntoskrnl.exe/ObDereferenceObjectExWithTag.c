/*
 * XREFs of ObDereferenceObjectExWithTag
 * Callers:
 *     ExTimerRundown
 *     IopCompleteIrpInFileObjectList
 *     IopDropIrp
 *     MiCreateImageOrDataSection
 *     ObpCreateHandle
 * Callees:
 *     KeBugCheckEx
 *     ObpDeferObjectDeletion
 *     ObpPushStackInfo
 */

__int64 __fastcall ObDereferenceObjectExWithTag(ULONG_PTR BugCheckParameter2, int a2)
{
  __int64 v3; // rsi
  signed __int64 BugCheckParameter4; // rbx

  v3 = a2;
  if ( ObpTraceFlags )
  {
    ObpPushStackInfo(BugCheckParameter2 - 48);
  }
  BugCheckParameter4 = _InterlockedExchangeAdd64((volatile signed __int64 *)(BugCheckParameter2 - 48), -(int)v3) - v3;
  if ( BugCheckParameter4 <= 0 )
  {
    if ( *(_QWORD *)(BugCheckParameter2 - 40) )
    {
      KeBugCheckEx(
        0x18u,
        ObTypeIndexTable[(unsigned __int8)ObHeaderCookie ^ *(unsigned __int8 *)(BugCheckParameter2 - 24) ^ (unsigned __int64)(unsigned __int8)((unsigned __int16)(BugCheckParameter2 - 48) >> 8)],
        BugCheckParameter2,
        6uLL,
        *(_QWORD *)(BugCheckParameter2 - 40));
    }
    if ( BugCheckParameter4 < 0 )
    {
      KeBugCheckEx(0x18u, 0LL, BugCheckParameter2, 5uLL, BugCheckParameter4);
    }
    ObpDeferObjectDeletion(BugCheckParameter2 - 48);
  }
  return BugCheckParameter4;
}
