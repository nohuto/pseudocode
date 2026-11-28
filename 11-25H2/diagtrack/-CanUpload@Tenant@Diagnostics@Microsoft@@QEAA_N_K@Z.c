/*
 * XREFs of ?CanUpload@Tenant@Diagnostics@Microsoft@@QEAA_N_K@Z @ 0x180133CBC
 * Callers:
 *     ?GetDataByLatency@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEBA_NVTriggerLatency@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAUReadResult@23@AEAPEAVTenant@23@@Z @ 0x18013515C (-GetDataByLatency@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEBA_NVTriggerLatency@23@_NV-$basi.c)
 *     _Microsoft::Diagnostics::AsimovUploadWorkItem::GetDataByLatency_::_2_::_lambda_2_::operator() @ 0x180184DE8 (_Microsoft--Diagnostics--AsimovUploadWorkItem--GetDataByLatency_--_2_--_lambda_2_--operator().c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?CanUpload@BandwidthMonitor@Diagnostics@Microsoft@@QEAA_N_K@Z @ 0x180133D28 (-CanUpload@BandwidthMonitor@Diagnostics@Microsoft@@QEAA_N_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall Microsoft::Diagnostics::Tenant::CanUpload(Microsoft::Diagnostics::Tenant *this, unsigned __int64 a2)
{
  struct _Mtx_internal_imp_t *v4; // rbx
  Microsoft::Diagnostics::BandwidthMonitor *v5; // rcx
  bool CanUpload; // di

  v4 = (Microsoft::Diagnostics::Tenant *)((char *)this + 8);
  std::_Mutex_base::lock((Microsoft::Diagnostics::Tenant *)((char *)this + 8));
  v5 = (Microsoft::Diagnostics::BandwidthMonitor *)*((_QWORD *)this + 9);
  if ( v5 )
    CanUpload = Microsoft::Diagnostics::BandwidthMonitor::CanUpload(v5, a2);
  else
    CanUpload = 1;
  _Mtx_unlock(v4);
  return CanUpload;
}
