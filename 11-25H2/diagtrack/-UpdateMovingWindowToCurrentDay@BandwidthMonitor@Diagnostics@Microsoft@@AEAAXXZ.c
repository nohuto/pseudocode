/*
 * XREFs of ?UpdateMovingWindowToCurrentDay@BandwidthMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x180182AC0
 * Callers:
 *     ?BytesUploadedSoFar@BandwidthMonitor@Diagnostics@Microsoft@@IEAA_KXZ @ 0x180182A20 (-BytesUploadedSoFar@BandwidthMonitor@Diagnostics@Microsoft@@IEAA_KXZ.c)
 *     ?RecordSuccessfulUpload@BandwidthMonitor@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x1801E6D70 (-RecordSuccessfulUpload@BandwidthMonitor@Diagnostics@Microsoft@@QEAAX_K@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3@Z @ 0x180003130 (--$Write@U-$_tlgWrapperByVal@$07@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUI.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@3@Z @ 0x1800040E8 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tl.c)
 *     ?GetFileTimeAsULL@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x180023FF0 (-GetFileTimeAsULL@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     _tlgKeywordOn @ 0x1800E9400 (_tlgKeywordOn.c)
 *     _Microsoft::Diagnostics::BandwidthMonitor::UpdateMovingWindowToCurrentDay_::_2_::_lambda_1_::operator() @ 0x1801E69BC (_Microsoft--Diagnostics--BandwidthMonitor--UpdateMovingWindowToCurrentDay_--_2_--_lambda_1_--ope.c)
 */

void __fastcall Microsoft::Diagnostics::BandwidthMonitor::UpdateMovingWindowToCurrentDay(
        Microsoft::Diagnostics::BandwidthMonitor *this)
{
  unsigned __int64 FileTimeAsULL; // rax
  unsigned __int64 v3; // r10
  unsigned __int64 v4; // r9
  __int64 v5; // rcx
  __int64 v6; // r8
  unsigned __int64 v7; // r10
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r10
  __int64 v11; // rcx
  __int64 v12; // r8
  unsigned __int64 v13; // rdx
  _QWORD v14[2]; // [rsp+40h] [rbp-28h] BYREF
  char v15; // [rsp+50h] [rbp-18h]
  unsigned __int64 v16; // [rsp+80h] [rbp+18h] BYREF
  unsigned __int64 v17; // [rsp+88h] [rbp+20h] BYREF
  unsigned __int64 v18; // [rsp+90h] [rbp+28h] BYREF
  __int64 v19; // [rsp+98h] [rbp+30h] BYREF

  FileTimeAsULL = (unsigned __int64)Microsoft::Diagnostics::Utils::Time::GetFileTimeAsULL();
  v3 = *((_QWORD *)this + 34);
  v4 = FileTimeAsULL;
  v17 = FileTimeAsULL;
  if ( v3 > FileTimeAsULL )
  {
    if ( (unsigned int)dword_1804643B0 > 3 && tlgKeywordOn((__int64)&dword_1804643B0, 4096LL) )
    {
      v16 = v4;
      v18 = v7;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
        v5,
        (__int64)&unk_1803F717E,
        v6,
        v4,
        (__int64)&v18,
        (__int64)&v16);
      v4 = v17;
    }
    *((_QWORD *)this + 34) = v4;
  }
  if ( (unsigned int)dword_1804643B0 > 5 && tlgKeywordOn((__int64)&dword_1804643B0, 4096LL) )
  {
    LODWORD(v16) = *((_DWORD *)this + 70);
    v18 = v4;
    v19 = v10;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
      v8,
      (__int64)&unk_1803F7297,
      v9,
      v4,
      (__int64)&v19,
      (__int64)&v16,
      (__int64)&v18);
    v4 = v17;
  }
  v11 = *((_QWORD *)this + 34);
  if ( v11 + 864000000000LL <= v4 )
  {
    do
    {
      *((_QWORD *)this + 34) = v11 + 864000000000LL;
      v12 = *((_QWORD *)this + 6);
      v13 = (unsigned int)(*((_DWORD *)this + 70) + 1) % (unsigned __int64)((*((_QWORD *)this + 7) - v12) >> 3);
      *((_DWORD *)this + 70) = v13;
      *(_QWORD *)(v12 + 8LL * (unsigned int)v13) = 0LL;
      v11 = *((_QWORD *)this + 34);
    }
    while ( v11 + 864000000000LL <= v17 );
  }
  v14[0] = this;
  v14[1] = &v17;
  v15 = 0;
  Microsoft::Diagnostics::BandwidthMonitor::UpdateMovingWindowToCurrentDay_::_2_::_lambda_1_::operator()(v14);
}
