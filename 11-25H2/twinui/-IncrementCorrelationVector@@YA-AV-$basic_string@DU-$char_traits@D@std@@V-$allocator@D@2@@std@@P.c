/*
 * XREFs of ?IncrementCorrelationVector@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEBD@Z @ 0x1800F4E94
 * Callers:
 *     ?ShowPicker@CSharePickerExperienceManager@@AEAAJXZ @ 0x1801FEF58 (-ShowPicker@CSharePickerExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ??$_Construct@$00PEBD@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXQEBD_K@Z @ 0x1800F5060 (--$_Construct@$00PEBD@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXQEBD_K@Z.c)
 *     ?Set@TraceLoggingCorrelationVector@@SAPEAV1@PEBD_N@Z @ 0x1800F510C (-Set@TraceLoggingCorrelationVector@@SAPEAV1@PEBD_N@Z.c)
 *     ?IncrementImpl@TraceLoggingCorrelationVector@@AEAA_KXZ @ 0x1800F53CC (-IncrementImpl@TraceLoggingCorrelationVector@@AEAA_KXZ.c)
 *     ?ToStringImpl@TraceLoggingCorrelationVector@@AEAA_N_KPEAD@Z @ 0x1800F54A8 (-ToStringImpl@TraceLoggingCorrelationVector@@AEAA_N_KPEAD@Z.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111180 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall IncrementCorrelationVector(__int64 a1, const char *a2)
{
  TraceLoggingCorrelationVector *v3; // rdi
  unsigned __int64 v4; // rax
  __int64 v5; // r8
  char v7[144]; // [rsp+30h] [rbp-A8h] BYREF

  v3 = TraceLoggingCorrelationVector::Set(a2, (bool)a2);
  v4 = TraceLoggingCorrelationVector::IncrementImpl(v3);
  TraceLoggingCorrelationVector::ToStringImpl(v3, v4, v7);
  *(_OWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  v5 = -1LL;
  do
    ++v5;
  while ( v7[v5] );
  std::string::_Construct<1,char const *>(a1, v7, v5);
  if ( v3 )
    operator delete(v3, (const struct std::nothrow_t *)0x90);
  return a1;
}
