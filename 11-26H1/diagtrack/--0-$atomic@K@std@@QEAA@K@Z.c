/*
 * XREFs of ??0?$atomic@K@std@@QEAA@K@Z @ 0x1800C60C0
 * Callers:
 *     ??0TpSerialWork@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800C5F08 (--0TpSerialWork@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0_CancellationTokenRegistration@details@Concurrency@@QEAA@J@Z @ 0x18011F918 (--0_CancellationTokenRegistration@details@Concurrency@@QEAA@J@Z.c)
 *     ??0_CancellationTokenState@details@Concurrency@@QEAA@XZ @ 0x180120098 (--0_CancellationTokenState@details@Concurrency@@QEAA@XZ.c)
 *     ??0_ExceptionHolder@details@Concurrency@@QEAA@AEBVexception_ptr@std@@AEBV_TaskCreationCallstack@12@@Z @ 0x1801E57C8 (--0_ExceptionHolder@details@Concurrency@@QEAA@AEBVexception_ptr@std@@AEBV_TaskCreationCallstack@.c)
 *     ??0RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801F0808 (--0RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0ScenarioManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801F303C (--0ScenarioManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0EnterpriseData@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801F40FC (--0EnterpriseData@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801F4B38 (--0UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0FileWrapStream@Diagnostics@Microsoft@@QEAA@PEAXVContentType@EnumDetails@12@@Z @ 0x1801FBFE4 (--0FileWrapStream@Diagnostics@Microsoft@@QEAA@PEAXVContentType@EnumDetails@12@@Z.c)
 *     ??$make_scoped_input_iterable@Uhstring@winrt@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@Uhstring@winrt@@@std@@@std@@@std@@@impl@winrt@@YA?A_PV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@Uhstring@winrt@@@std@@@std@@@std@@0@Z @ 0x1802D5C78 (--$make_scoped_input_iterable@Uhstring@winrt@@V-$_Vector_const_iterator@V-$_Vector_val@U-$_Simpl.c)
 *     ??0TraceSlot@Diagnostics@Microsoft@@QEAA@VTraceSlotType@12@_N11@Z @ 0x1802DBA90 (--0TraceSlot@Diagnostics@Microsoft@@QEAA@VTraceSlotType@12@_N11@Z.c)
 * Callees:
 *     ??0?$_Atomic_integral_facade@K@std@@QEAA@AEBK@Z @ 0x18016E45C (--0-$_Atomic_integral_facade@K@std@@QEAA@AEBK@Z.c)
 */

__int64 __fastcall std::atomic<unsigned long>::atomic<unsigned long>(__int64 a1, int a2)
{
  __int64 v2; // rcx
  int v4; // [rsp+38h] [rbp+10h] BYREF

  v4 = a2;
  std::_Atomic_integral_facade<unsigned long>::_Atomic_integral_facade<unsigned long>(a1, &v4);
  return v2;
}
