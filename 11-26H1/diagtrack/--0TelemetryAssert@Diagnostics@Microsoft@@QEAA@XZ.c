/*
 * XREFs of ??0TelemetryAssert@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801EEA34
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180247478 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??0_Mutex_base@std@@QEAA@H@Z @ 0x180120030 (--0_Mutex_base@std@@QEAA@H@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 */

Microsoft::Diagnostics::TelemetryAssert *__fastcall Microsoft::Diagnostics::TelemetryAssert::TelemetryAssert(
        Microsoft::Diagnostics::TelemetryAssert *this)
{
  __int64 v2; // rcx
  _QWORD *v3; // rax

  std::_Mutex_base::_Mutex_base(this, 256);
  *(_QWORD *)(v2 + 80) = 0LL;
  *(_QWORD *)(v2 + 88) = 0LL;
  v3 = std::_Allocate<16,std::_Default_allocate_traits>(0x38uLL);
  *v3 = v3;
  v3[1] = v3;
  v3[2] = v3;
  *((_WORD *)v3 + 12) = 257;
  *((_QWORD *)this + 10) = v3;
  return this;
}
