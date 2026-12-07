/*
 * XREFs of ?CurrentTime@CDebugFrameCounter@@IEAA_KXZ
 * Callers:
 *     ?ProcessComposition@CComposition@@QEAAXXZ
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall CDebugFrameCounter::CurrentTime(CDebugFrameCounter *this)
{
  LARGE_INTEGER PerformanceCount; // [rsp+30h] [rbp+8h] BYREF

  if ( *((_BYTE *)this + 8) )
  {
    PerformanceCount.QuadPart = 0LL;
    QueryPerformanceCounter(&PerformanceCount);
  }
  return 0LL;
}
