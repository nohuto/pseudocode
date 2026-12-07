/*
 * XREFs of ObFastReferenceObject
 * Callers:
 *     IopQueueIrpToFileObject
 *     PspReferenceSystemDll
 * Callees:
 *     KeBugCheckEx
 *     ObpTraceObjectReferenceIfActive
 */

ULONG_PTR __fastcall ObFastReferenceObject(signed __int64 *a1, unsigned int a2)
{
  signed __int64 v2; // r9
  signed __int64 v3; // rax
  signed __int64 v4; // rbx
  unsigned int v5; // r9d
  ULONG_PTR v6; // rbx
  __int64 v8; // rax
  signed __int64 v9; // rax
  signed __int64 v10; // rtt

  _m_prefetchw(a1);
  v2 = *a1;
  if ( (*a1 & 0xF) != 0 )
  {
    do
    {
      v3 = _InterlockedCompareExchange64(a1, v2 - 1, v2);
      if ( v2 == v3 )
      {
        break;
      }
      v2 = v3;
    }
    while ( (v3 & 0xF) != 0 );
  }
  v4 = v2;
  v5 = v2 & 0xF;
  v6 = v4 & 0xFFFFFFFFFFFFFFF0uLL;
  if ( v5 > 1 )
  {
LABEL_5:
    ObpTraceObjectReferenceIfActive(v6 - 48, 1LL, a2);
    return v6;
  }
  if ( v5 )
  {
    v8 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v6 - 48), 0xFuLL);
    if ( v8 <= 0 )
    {
      KeBugCheckEx(0x18u, 0LL, v6, 0x10uLL, v8 + 15);
    }
    _m_prefetchw(a1);
    v9 = *a1;
    while ( (v9 & 0xF) == 0 && v6 == (v9 & 0xFFFFFFFFFFFFFFF0uLL) )
    {
      v10 = v9;
      v9 = _InterlockedCompareExchange64(a1, v9 + 15, v9);
      if ( v10 == v9 )
      {
        goto LABEL_5;
      }
    }
    _InterlockedAdd64((volatile signed __int64 *)(v6 - 48), 0xFFFFFFFFFFFFFFF1uLL);
    goto LABEL_5;
  }
  return 0LL;
}
