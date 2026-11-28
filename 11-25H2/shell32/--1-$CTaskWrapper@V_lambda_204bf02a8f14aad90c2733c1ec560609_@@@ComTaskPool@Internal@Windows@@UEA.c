/*
 * XREFs of ??1?$CTaskWrapper@V_lambda_204bf02a8f14aad90c2733c1ec560609_@@@ComTaskPool@Internal@Windows@@UEAA@XZ @ 0x1801FFD7C
 * Callers:
 *     ??_E?$CTaskWrapper@V_lambda_6df25296dd1b6c0df63547afd4de28ea_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1802DC580 (--_E-$CTaskWrapper@V_lambda_6df25296dd1b6c0df63547afd4de28ea_@@@ComTaskPool@Internal@Windows@@UE.c)
 * Callees:
 *     ??1ActionSourceContext@ActionSourceTelemetry@FileExplorerTelemetryCommon@@QEAA@XZ @ 0x1801FFDFC (--1ActionSourceContext@ActionSourceTelemetry@FileExplorerTelemetryCommon@@QEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_204bf02a8f14aad90c2733c1ec560609_>::~CTaskWrapper<_lambda_204bf02a8f14aad90c2733c1ec560609_>(
        __int64 a1)
{
  FileExplorerTelemetryCommon::ActionSourceTelemetry::ActionSourceContext *v1; // rdi

  v1 = *(FileExplorerTelemetryCommon::ActionSourceTelemetry::ActionSourceContext **)(a1 + 32);
  *(_QWORD *)(a1 + 32) = 0LL;
  if ( v1 )
  {
    FileExplorerTelemetryCommon::ActionSourceTelemetry::ActionSourceContext::~ActionSourceContext(v1);
    operator delete(v1, (const struct std::nothrow_t *)0xF8);
  }
  *(_DWORD *)(a1 + 12) = -1073741823;
}
