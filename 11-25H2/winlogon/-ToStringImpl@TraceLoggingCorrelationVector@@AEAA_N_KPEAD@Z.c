/*
 * XREFs of ?ToStringImpl@TraceLoggingCorrelationVector@@AEAA_N_KPEAD@Z @ 0x1400947A0
 * Callers:
 *     ??0_TlgCVGetter@@QEAA@PEAVTraceLoggingCorrelationVector@@@Z @ 0x14009396C (--0_TlgCVGetter@@QEAA@PEAVTraceLoggingCorrelationVector@@@Z.c)
 * Callees:
 *     sprintf_s @ 0x14006675C (sprintf_s.c)
 *     memcpy_s_0 @ 0x14006BC78 (memcpy_s_0.c)
 */

bool __fastcall TraceLoggingCorrelationVector::ToStringImpl(
        TraceLoggingCorrelationVector *this,
        unsigned __int64 a2,
        char *a3)
{
  unsigned __int64 v4; // rbp
  int v5; // esi
  __int64 v7; // rax
  size_t v8; // rdx
  char *v9; // rcx

  v4 = a2 >> 63;
  v5 = a2;
  if ( a3 )
  {
    *a3 = 0;
    if ( !memcpy_s_0(a3, *((unsigned __int8 *)this + 130), this, WORD2(a2)) )
    {
      if ( (_BYTE)v4 && !v5 )
      {
        a3[*((unsigned __int8 *)this + 129)] = 33;
        a3[*((unsigned __int8 *)this + 129) + 1] = 0;
        return 1;
      }
      v7 = *((unsigned __int8 *)this + 129);
      v8 = *((unsigned __int8 *)this + 130) - v7;
      v9 = &a3[v7];
      if ( !(_BYTE)v4 )
        return sprintf_s(v9, v8, "%u", v5) != -1;
      if ( sprintf_s(v9, v8, "%u!", v5) != -1 )
        return 1;
    }
  }
  return 0;
}
