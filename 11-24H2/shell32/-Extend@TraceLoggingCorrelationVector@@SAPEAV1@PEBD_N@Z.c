/*
 * XREFs of ?Extend@TraceLoggingCorrelationVector@@SAPEAV1@PEBD_N@Z @ 0x180084EF0
 * Callers:
 *     ?Make@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@PEAUIUnknown@@@Z @ 0x1800841F8 (-Make@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@VTelemetryCorrelationVectorServic.c)
 *     ?Make@TelemetryCorrelationVector@@SA?AV?$unique_ptr@VTraceLoggingCorrelationVector@@U?$default_delete@VTraceLoggingCorrelationVector@@@wistd@@@wistd@@PEBD@Z @ 0x1800852B0 (-Make@TelemetryCorrelationVector@@SA-AV-$unique_ptr@VTraceLoggingCorrelationVector@@U-$default_d.c)
 * Callees:
 *     ?ValidateImpl@TraceLoggingCorrelationVector@@CA?AW4CvVersion@1@PEBD_N@Z @ 0x1800850F0 (-ValidateImpl@TraceLoggingCorrelationVector@@CA-AW4CvVersion@1@PEBD_N@Z.c)
 *     ??0TraceLoggingCorrelationVector@@QEAA@XZ @ 0x18008530C (--0TraceLoggingCorrelationVector@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180236C4C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0TraceLoggingCorrelationVector@@QEAA@UTraceLoggingCorrelationVectorV2_t@@@Z @ 0x1802B29B4 (--0TraceLoggingCorrelationVector@@QEAA@UTraceLoggingCorrelationVectorV2_t@@@Z.c)
 */

struct TraceLoggingCorrelationVector *__fastcall TraceLoggingCorrelationVector::Extend(const char *a1, __int64 a2)
{
  char v3; // al
  __int64 v4; // rbp
  unsigned __int64 v5; // rdi
  struct TraceLoggingCorrelationVector *result; // rax
  TraceLoggingCorrelationVector *v7; // rax
  TraceLoggingCorrelationVector *v8; // rbx
  TraceLoggingCorrelationVector *v9; // rax
  _BYTE *v10; // rsi
  void *v11; // rax

  LOBYTE(a2) = 1;
  v3 = TraceLoggingCorrelationVector::ValidateImpl(a1, a2);
  if ( !v3 )
    return 0LL;
  v4 = 65LL;
  if ( v3 != 1 )
    v4 = 129LL;
  v5 = -1LL;
  do
    ++v5;
  while ( a1[v5] );
  if ( v5 >= v4 - 1 && (v5 != v4 - 1 || a1[v5 - 1] != 33) )
    return 0LL;
  if ( v3 == 1 )
  {
    v7 = (TraceLoggingCorrelationVector *)operator new(0x90uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( !v7 )
    {
LABEL_11:
      v8 = 0LL;
      goto LABEL_14;
    }
    v9 = TraceLoggingCorrelationVector::TraceLoggingCorrelationVector(v7);
  }
  else
  {
    if ( v3 != 2 )
      return 0LL;
    v11 = operator new(0x90uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( !v11 )
      goto LABEL_11;
    v9 = (TraceLoggingCorrelationVector *)TraceLoggingCorrelationVector::TraceLoggingCorrelationVector(v11);
  }
  v8 = v9;
LABEL_14:
  if ( !v8 )
    return 0LL;
  if ( v5 && a1[v5 - 1] == 33 )
  {
    _o_strncpy_s(v8, 129LL, a1, v5 - 1);
    v10 = (char *)v8 + 129;
    *((_BYTE *)v8 + 129) = v5 - 1;
    *((_QWORD *)v8 + 17) = (v5 + 1) << 32;
LABEL_25:
    *((_QWORD *)v8 + 17) |= 0x8000000000000000uLL;
    goto LABEL_19;
  }
  v10 = (char *)v8 + 129;
  if ( v5 == v4 - 2 )
  {
    _o_strncpy_s(v8, 129LL, a1, v5);
LABEL_30:
    *v10 = v5;
    *((_QWORD *)v8 + 17) = v4 << 32;
    goto LABEL_25;
  }
  if ( v5 == v4 - 3 )
  {
    _o_strncpy_s(v8, 129LL, a1, v5);
    *((_BYTE *)v8 + v5) = 46;
    LOBYTE(v5) = v5 + 1;
    goto LABEL_30;
  }
  _o_strncpy_s(v8, 129LL, a1, v5);
  *((_BYTE *)v8 + v5) = 46;
  *v10 = v5 + 1;
  *((_QWORD *)v8 + 17) = (v5 + 3) << 32;
  *((_QWORD *)v8 + 17) &= ~0x8000000000000000uLL;
LABEL_19:
  result = v8;
  *((_BYTE *)v8 + (unsigned __int8)*v10) = 0;
  return result;
}
