/*
 * XREFs of ??$ContextMenuE2ELoadCompleted@IAEBGAEBEAEAW4LOCATION_CONTEXT_FLAGS@@PEBG_NPEBGPEBGAEA_NAEA_NAEA_KAEA_KAEAIPEBGAEA_NAEA_N_K_K_K_K_K_K_KAEBI@FileExplorerTelemetry@@SAX$$QEAIAEBGAEBEAEAW4LOCATION_CONTEXT_FLAGS@@$$QEAPEBG$$QEA_N44AEA_N6AEA_K7AEAI466$$QEA_K999999AEBI@Z @ 0x1802D73B4
 * Callers:
 *     ?on_result@_tip_ContextMenuE2ELoadTest@@QEAAXAEBUTipReportingInfo@@@Z @ 0x1802FC0C8 (-on_result@_tip_ContextMenuE2ELoadTest@@QEAAXAEBUTipReportingInfo@@@Z.c)
 * Callees:
 *     ?IsEnabled@FileExplorerTelemetry@@SA_NE_K@Z @ 0x1800E3094 (-IsEnabled@FileExplorerTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VFileExplorerTelemetry@@@details@wil@@QEAAPEAVFileExplorerTelemetry@@P6AXXZ@Z @ 0x1800E30D4 (-get@-$static_lazy@VFileExplorerTelemetry@@@details@wil@@QEAAPEAVFileExplorerTelemetry@@P6AXXZ@Z.c)
 *     ?ContextMenuE2ELoadCompleted_@FileExplorerTelemetry@@QEAAXIIIIPEBG_N0011_K2I01122222222@Z @ 0x1802DF984 (-ContextMenuE2ELoadCompleted_@FileExplorerTelemetry@@QEAAXIIIIPEBG_N0011_K2I01122222222@Z.c)
 */

void __fastcall FileExplorerTelemetry::ContextMenuE2ELoadCompleted<unsigned int,unsigned short const &,unsigned char const &,enum LOCATION_CONTEXT_FLAGS &,unsigned short const *,bool,unsigned short const *,unsigned short const *,bool &,bool &,unsigned __int64 &,unsigned __int64 &,unsigned int &,unsigned short const *,bool &,bool &,unsigned __int64,unsigned __int64,unsigned __int64,unsigned __int64,unsigned __int64,unsigned __int64,unsigned __int64,unsigned int const &>(
        unsigned int *a1,
        unsigned __int16 *a2,
        __int64 a3,
        unsigned int *a4,
        FileExplorerTelemetry **a5,
        bool *a6,
        const unsigned __int16 **a7,
        const unsigned __int16 **a8,
        bool *a9,
        bool *a10,
        unsigned __int64 *a11,
        unsigned __int64 *a12,
        unsigned int *a13,
        const unsigned __int16 **a14,
        bool *a15,
        bool *a16,
        unsigned __int64 *a17,
        unsigned __int64 *a18,
        unsigned __int64 *a19,
        unsigned __int64 *a20,
        unsigned __int64 *a21,
        unsigned __int64 *a22,
        unsigned __int64 *a23,
        unsigned int *a24)
{
  __int64 v27; // rcx

  if ( FileExplorerTelemetry::IsEnabled((__int64)a1) )
  {
    wil::details::static_lazy<FileExplorerTelemetry>::get(
      v27,
      (void (__cdecl *)())_lambda_a0871f4b3064dc2dd0e20915b0e7aa0d_::_lambda_invoker_cdecl_);
    FileExplorerTelemetry::ContextMenuE2ELoadCompleted_(
      *a5,
      *a1,
      *a2,
      2u,
      *a4,
      (const unsigned __int16 *)*a5,
      *a6,
      *a7,
      *a8,
      *a9,
      *a10,
      *a11,
      *a12,
      *a13,
      *a14,
      *a15,
      *a16,
      *a17,
      *a18,
      *a19,
      *a20,
      *a21,
      *a22,
      *a23,
      *a24);
  }
}
