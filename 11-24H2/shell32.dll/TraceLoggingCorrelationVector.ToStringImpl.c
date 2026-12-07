/*
 * XREFs of ?ToStringImpl@TraceLoggingCorrelationVector@@AEAA_N_KPEAD@Z
 * Callers:
 *     ?GenerateCorrelationVector@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ
 *     ?Increment@TelemetryCorrelationVector@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@PEAVTraceLoggingCorrelationVector@@@Z
 *     ?Increment@TelemetryCorrelationVectorServiceProvider@@UEAAJPEAPEAD@Z
 *     ?ToString@TelemetryCorrelationVectorServiceProvider@@UEAAJPEAPEAD@Z
 * Callees:
 *     _invalid_parameter_noinfo
 *     memcpy_0
 *     memset_0
 *     sprintf_s
 */

char __fastcall TraceLoggingCorrelationVector::ToStringImpl(
        TraceLoggingCorrelationVector *this,
        unsigned __int64 a2,
        char *a3)
{
  unsigned __int64 v4; // rbp
  int v5; // esi
  size_t v7; // rax
  __int64 v8; // rax
  size_t v9; // rdx
  char *v10; // rcx
  __int64 v12; // rcx

  v4 = a2 >> 63;
  v5 = a2;
  if ( !a3 )
  {
    return 0;
  }
  *a3 = 0;
  v7 = *((unsigned __int8 *)this + 130);
  if ( WORD2(a2) )
  {
    if ( v7 < WORD2(a2) )
    {
      memset_0(a3, 0, v7);
      *(_DWORD *)_o__errno(v12) = 34;
      invalid_parameter_noinfo();
      return 0;
    }
    memcpy_0(a3, this, WORD2(a2));
  }
  if ( !(_BYTE)v4 || v5 )
  {
    v8 = *((unsigned __int8 *)this + 129);
    v9 = *((unsigned __int8 *)this + 130) - v8;
    v10 = &a3[v8];
    if ( !(_BYTE)v4 )
    {
      return sprintf_s(v10, v9, "%u", v5) != -1;
    }
    return sprintf_s(v10, v9, "%u!", v5) != -1;
  }
  a3[*((unsigned __int8 *)this + 129)] = 33;
  a3[*((unsigned __int8 *)this + 129) + 1] = 0;
  return 1;
}
