/*
 * XREFs of ??0TpSerialWork@Diagnostics@Microsoft@@QEAA@XZ @ 0x18002BA98
 * Callers:
 *     ??0DeferredWorkState@FilterFunction@Diagnostics@Microsoft@@QEAA@XZ @ 0x18002B7EC (--0DeferredWorkState@FilterFunction@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0InProcCallbacks@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801EA9C0 (--0InProcCallbacks@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0SettingsManager@Diagnostics@Microsoft@@QEAA@AEAUSettingsManagerConfig@12@@Z @ 0x180205040 (--0SettingsManager@Diagnostics@Microsoft@@QEAA@AEAUSettingsManagerConfig@12@@Z.c)
 *     ??0Agent@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802214D8 (--0Agent@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18022B9C8 (--0RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0ScenariosSqliteTable@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x18027E7C4 (--0ScenariosSqliteTable@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??0ServiceStatusFilterDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18029C600 (--0ServiceStatusFilterDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0ExporterManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802BECF4 (--0ExporterManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??0_Mutex_base@std@@QEAA@H@Z @ 0x18002A68C (--0_Mutex_base@std@@QEAA@H@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x180083EF0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801755D0 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=2
struct _Mtx_internal_imp_t *__fastcall Microsoft::Diagnostics::TpSerialWork::TpSerialWork(
        struct _Mtx_internal_imp_t *pv)
{
  _QWORD *v2; // rax
  PTP_WORK ThreadpoolWork; // rax
  const char *v4; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  std::_Mutex_base::_Mutex_base(pv, 256);
  *((_QWORD *)pv + 4) = 0LL;
  *((_QWORD *)pv + 5) = 0LL;
  v2 = (_QWORD *)std::_Allocate<16,std::_Default_allocate_traits,0>(80LL);
  *v2 = v2;
  v2[1] = v2;
  *((_QWORD *)pv + 4) = v2;
  *((_BYTE *)pv + 48) = 0;
  ThreadpoolWork = CreateThreadpoolWork(
                     Microsoft::Diagnostics::Utils::Os::MethodToTpWorkCallbackAdapter<Microsoft::Diagnostics::TpSerialWork,&private: void Microsoft::Diagnostics::TpSerialWork::SerializedCallback(void)>,
                     pv,
                     0LL);
  if ( !ThreadpoolWork )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x16,
      (unsigned int)"onecore\\base\\telemetry\\utc\\include\\TpSerialWork.h",
      v4);
  *((_QWORD *)pv + 7) = ThreadpoolWork;
  *((_DWORD *)pv + 16) = 0;
  return pv;
}
