/*
 * XREFs of ??0?$vector@UDifferentialPrivacyField@Diagnostics@Microsoft@@V?$allocator@UDifferentialPrivacyField@Diagnostics@Microsoft@@@std@@@std@@QEAA@AEBV01@@Z @ 0x18018EE84
 * Callers:
 *     ??0ITriggerInst@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x1800B15B8 (--0ITriggerInst@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 * Callees:
 *     memmove_0 @ 0x1801C5D85 (memmove_0.c)
 *     ??1?$_Tidy_guard@V?$vector@UDifferentialPrivacyField@Diagnostics@Microsoft@@V?$allocator@UDifferentialPrivacyField@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAA@XZ @ 0x1802B75FC (--1-$_Tidy_guard@V-$vector@UDifferentialPrivacyField@Diagnostics@Microsoft@@V-$allocator@UDiffer.c)
 *     ?_Buy_nonzero@?$vector@UDifferentialPrivacyField@Diagnostics@Microsoft@@V?$allocator@UDifferentialPrivacyField@Diagnostics@Microsoft@@@std@@@std@@AEAAX_K@Z @ 0x1802B7D14 (-_Buy_nonzero@-$vector@UDifferentialPrivacyField@Diagnostics@Microsoft@@V-$allocator@UDifferenti.c)
 */

__int64 *__fastcall std::vector<Microsoft::Diagnostics::DifferentialPrivacyField>::vector<Microsoft::Diagnostics::DifferentialPrivacyField>(
        __int64 *a1,
        __int64 a2)
{
  signed __int64 v4; // rbx
  __int64 v5; // rdi
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF

  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  if ( 0x6DB6DB6DB6DB6DB7LL * ((__int64)(*(_QWORD *)(a2 + 8) - *(_QWORD *)a2) >> 3) )
  {
    std::vector<Microsoft::Diagnostics::DifferentialPrivacyField>::_Buy_nonzero();
    v4 = *(_QWORD *)(a2 + 8) - *(_QWORD *)a2;
    v5 = *a1;
    memmove_0((void *)*a1, *(const void **)a2, v4);
    v7 = 0LL;
    a1[1] = v5 + 8 * (v4 >> 3);
    std::_Tidy_guard<std::vector<Microsoft::Diagnostics::DifferentialPrivacyField>>::~_Tidy_guard<std::vector<Microsoft::Diagnostics::DifferentialPrivacyField>>(&v7);
  }
  return a1;
}
