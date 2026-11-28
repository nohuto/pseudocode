/*
 * XREFs of ?CanUpload@BandwidthMonitor@Diagnostics@Microsoft@@QEAA_N_K@Z @ 0x180134968
 * Callers:
 *     ?IsBufferAllowedOverCosted@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_N_K0@Z @ 0x180134838 (-IsBufferAllowedOverCosted@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_N_K0@Z.c)
 *     ?CanUpload@Tenant@Diagnostics@Microsoft@@QEAA_N_K@Z @ 0x1801348FC (-CanUpload@Tenant@Diagnostics@Microsoft@@QEAA_N_K@Z.c)
 *     ?GetDataByLatency@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEBA_NVTriggerLatency@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAUReadResult@23@AEAPEAVTenant@23@@Z @ 0x180135D9C (-GetDataByLatency@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEBA_NVTriggerLatency@23@_NV-$basi.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U1@U1@U1@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@333AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x180004184 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U1@U1@U1@U-$_tlgWrapperByVal@$00@@@-$.c)
 *     _tlgKeywordOn @ 0x1800E9420 (_tlgKeywordOn.c)
 *     ?Get@?$DynamicConfig@_K@Diagnostics@Microsoft@@QEBA_KXZ @ 0x180134A70 (-Get@-$DynamicConfig@_K@Diagnostics@Microsoft@@QEBA_KXZ.c)
 *     ?BytesUploadedSoFar@BandwidthMonitor@Diagnostics@Microsoft@@IEAA_KXZ @ 0x180182B80 (-BytesUploadedSoFar@BandwidthMonitor@Diagnostics@Microsoft@@IEAA_KXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

bool __fastcall Microsoft::Diagnostics::BandwidthMonitor::CanUpload(
        Microsoft::Diagnostics::BandwidthMonitor *this,
        unsigned __int64 a2)
{
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rdi
  unsigned __int64 v6; // r14
  char v7; // si
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // rax
  unsigned __int64 v13; // [rsp+50h] [rbp-18h] BYREF
  __int64 v14; // [rsp+58h] [rbp-10h] BYREF
  bool v15; // [rsp+A0h] [rbp+38h] BYREF
  int v16; // [rsp+A8h] [rbp+40h] BYREF
  unsigned __int64 v17; // [rsp+B0h] [rbp+48h] BYREF
  unsigned __int64 v18; // [rsp+B8h] [rbp+50h] BYREF

  v4 = Microsoft::Diagnostics::BandwidthMonitor::BytesUploadedSoFar(this);
  v5 = *((_QWORD *)this + 33);
  v6 = v4;
  if ( !v5 )
    v5 = Microsoft::Diagnostics::DynamicConfig<unsigned __int64>::Get((char *)this + 72);
  v7 = ((v5 - v6) & -(__int64)(v6 < v5)) >= a2;
  if ( (unsigned int)dword_180466348 > 4 && tlgKeywordOn((__int64)&dword_180466348, 4096LL) )
  {
    v16 = *((_DWORD *)this + 70);
    v14 = *((_QWORD *)this + 34);
    v15 = ((v5 - v6) & -(__int64)(v6 < v5)) >= a2;
    v17 = a2;
    v18 = v6;
    v13 = v5;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>>(
      v8,
      (__int64)&unk_1803F9370,
      v9,
      v10,
      (__int64)&v14,
      (__int64)&v16,
      (__int64)&v13,
      (__int64)&v18,
      (__int64)&v17,
      (__int64)&v15);
  }
  if ( *((_BYTE *)this + 8) != v7 )
  {
    v11 = *(_QWORD *)this;
    *((_BYTE *)this + 8) = v7;
    (*(void (__fastcall **)(Microsoft::Diagnostics::BandwidthMonitor *, unsigned __int64, unsigned __int64))(v11 + 16))(
      this,
      a2,
      v5);
  }
  return *((_BYTE *)this + 8);
}
