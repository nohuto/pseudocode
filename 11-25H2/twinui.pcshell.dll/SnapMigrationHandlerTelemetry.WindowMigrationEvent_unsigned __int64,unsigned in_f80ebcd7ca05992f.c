/*
 * XREFs of ??$WindowMigrationEvent@_KIAEBUCRect@Geometry@@AEBU12@AEBIAEBIAEBU12@@SnapMigrationHandlerTelemetry@@SAX$$QEA_K$$QEAIAEBUCRect@Geometry@@2AEBI32@Z
 * Callers:
 *     ?OnWindowMigrationEvent@SnapMigrationHandler@@AEAAXAEBUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@winrt@@AEBUWindowMigrationEventArgs@34567@@Z
 * Callees:
 *     ?get@?$static_lazy@VSnapMigrationHandlerTelemetry@@@details@wil@@QEAAPEAVSnapMigrationHandlerTelemetry@@P6AXXZ@Z
 *     ?IsEnabled@SnapMigrationHandlerTelemetry@@SA_NE_K@Z
 *     ?WindowMigrationEvent_@SnapMigrationHandlerTelemetry@@QEBAX_KIAEBUtagRECT@@1II1@Z
 */

void __fastcall SnapMigrationHandlerTelemetry::WindowMigrationEvent<unsigned __int64,unsigned int,Geometry::CRect const &,Geometry::CRect const &,unsigned int const &,unsigned int const &,Geometry::CRect const &>(
        __int64 *a1,
        int *a2,
        const struct tagRECT *a3,
        const struct tagRECT *a4,
        unsigned int *a5,
        unsigned int *a6,
        struct tagRECT *a7)
{
  __int64 v11; // rcx

  if ( SnapMigrationHandlerTelemetry::IsEnabled((__int64)a1) )
  {
    wil::details::static_lazy<SnapMigrationHandlerTelemetry>::get(
      v11,
      (void (__cdecl *)())_lambda_09eb35d4d8d12ef89a70d65a1032a73e_::_lambda_invoker_cdecl_);
    SnapMigrationHandlerTelemetry::WindowMigrationEvent_(
      (SnapMigrationHandlerTelemetry *)*a5,
      *a1,
      *a2,
      a3,
      a4,
      *a5,
      *a6,
      a7);
  }
}
