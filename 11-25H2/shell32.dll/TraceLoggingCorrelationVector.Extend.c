/*
 * XREFs of ?Extend@TraceLoggingCorrelationVector@@SAPEAV1@PEBD_N@Z
 * Callers:
 *     ?Make@TelemetryCorrelationVector@@SA?AV?$unique_ptr@VTraceLoggingCorrelationVector@@U?$default_delete@VTraceLoggingCorrelationVector@@@wistd@@@wistd@@PEBD@Z
 *     ?Make@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@PEAUIUnknown@@@Z
 * Callees:
 *     ??0TraceLoggingCorrelationVector@@QEAA@UTraceLoggingCorrelationVectorV2_t@@@Z
 *     ??0TraceLoggingCorrelationVector@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?ValidateImpl@TraceLoggingCorrelationVector@@CA?AW4CvVersion@1@PEBD_N@Z
 */

struct TraceLoggingCorrelationVector *__fastcall TraceLoggingCorrelationVector::Extend(const char *a1)
{
  char v2; // al
  __int64 v3; // rbp
  unsigned __int64 v4; // rdi
  struct TraceLoggingCorrelationVector *result; // rax
  TraceLoggingCorrelationVector *v6; // rax
  __int64 v7; // rbx
  TraceLoggingCorrelationVector *v8; // rax
  _BYTE *v9; // rsi
  LPVOID v10; // rax

  v2 = TraceLoggingCorrelationVector::ValidateImpl(a1, 1);
  if ( !v2 )
  {
    return 0LL;
  }
  v3 = 65LL;
  if ( v2 != 1 )
  {
    v3 = 129LL;
  }
  v4 = -1LL;
  do
  {
    ++v4;
  }
  while ( a1[v4] );
  if ( v4 >= v3 - 1 && (v4 != v3 - 1 || a1[v4 - 1] != 33) )
  {
    return 0LL;
  }
  if ( v2 == 1 )
  {
    v6 = (TraceLoggingCorrelationVector *)operator new(0x90uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( !v6 )
    {
LABEL_11:
      v7 = 0LL;
      goto LABEL_14;
    }
    v8 = TraceLoggingCorrelationVector::TraceLoggingCorrelationVector(v6);
  }
  else
  {
    if ( v2 != 2 )
    {
      return 0LL;
    }
    v10 = operator new(0x90uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( !v10 )
    {
      goto LABEL_11;
    }
    v8 = (TraceLoggingCorrelationVector *)TraceLoggingCorrelationVector::TraceLoggingCorrelationVector((__int64)v10);
  }
  v7 = (__int64)v8;
LABEL_14:
  if ( !v7 )
  {
    return 0LL;
  }
  if ( v4 && a1[v4 - 1] == 33 )
  {
    _o_strncpy_s(v7, 129LL, (__int64)a1, v4 - 1);
    v9 = (_BYTE *)(v7 + 129);
    *(_BYTE *)(v7 + 129) = v4 - 1;
    *(_QWORD *)(v7 + 136) = (v4 + 1) << 32;
LABEL_25:
    *(_QWORD *)(v7 + 136) |= 0x8000000000000000uLL;
    goto LABEL_19;
  }
  v9 = (_BYTE *)(v7 + 129);
  if ( v4 == v3 - 2 )
  {
    _o_strncpy_s(v7, 129LL, (__int64)a1, v4);
LABEL_30:
    *v9 = v4;
    *(_QWORD *)(v7 + 136) = v3 << 32;
    goto LABEL_25;
  }
  if ( v4 == v3 - 3 )
  {
    _o_strncpy_s(v7, 129LL, (__int64)a1, v4);
    *(_BYTE *)(v7 + v4) = 46;
    LOBYTE(v4) = v4 + 1;
    goto LABEL_30;
  }
  _o_strncpy_s(v7, 129LL, (__int64)a1, v4);
  *(_BYTE *)(v7 + v4) = 46;
  *v9 = v4 + 1;
  *(_QWORD *)(v7 + 136) = (v4 + 3) << 32;
  *(_QWORD *)(v7 + 136) &= ~0x8000000000000000uLL;
LABEL_19:
  result = (struct TraceLoggingCorrelationVector *)v7;
  *(_BYTE *)((unsigned __int8)*v9 + v7) = 0;
  return result;
}
