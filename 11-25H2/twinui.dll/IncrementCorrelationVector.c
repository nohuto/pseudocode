/*
 * XREFs of ?IncrementCorrelationVector@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEBD@Z
 * Callers:
 *     ?ShowPicker@CSharePickerExperienceManager@@AEAAJXZ
 * Callees:
 *     ??$_Construct@$00PEBD@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXQEBD_K@Z
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?IncrementImpl@TraceLoggingCorrelationVector@@AEAA_KXZ
 *     ?Set@TraceLoggingCorrelationVector@@SAPEAV1@PEBD_N@Z
 *     ?ToStringImpl@TraceLoggingCorrelationVector@@AEAA_N_KPEAD@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall IncrementCorrelationVector(_QWORD *a1, const char *a2)
{
  TraceLoggingCorrelationVector *v3; // rdi
  unsigned __int64 v4; // rax
  size_t v5; // r8
  char v7[144]; // [rsp+30h] [rbp-A8h] BYREF

  v3 = TraceLoggingCorrelationVector::Set(a2);
  v4 = TraceLoggingCorrelationVector::IncrementImpl(v3);
  TraceLoggingCorrelationVector::ToStringImpl(v3, v4, v7);
  *(_OWORD *)a1 = 0LL;
  a1[2] = 0LL;
  a1[3] = 0LL;
  v5 = -1LL;
  do
  {
    ++v5;
  }
  while ( v7[v5] );
  std::string::_Construct<1,char const *>(a1, v7, v5);
  if ( v3 )
  {
    operator delete(v3, (const struct std::nothrow_t *)0x90);
  }
  return a1;
}
