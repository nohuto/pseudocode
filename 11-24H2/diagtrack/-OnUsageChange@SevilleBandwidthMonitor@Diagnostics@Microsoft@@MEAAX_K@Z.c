/*
 * XREFs of ?OnUsageChange@SevilleBandwidthMonitor@Diagnostics@Microsoft@@MEAAX_K@Z @ 0x1801E7680
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@44@Z @ 0x18000403C (--$Write@U-$_tlgWrapperByVal@$07@@U1@U-$_tlgWrapperByVal@$03@@U2@U2@@-$_tlgWriteTemplate@$$A6AJP.c)
 *     ??1?$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ @ 0x18002F6D0 (--1-$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ.c)
 *     ?Submit@TpSerialWork@Diagnostics@Microsoft@@QEAAXAEBV?$function@$$A6AXXZ@std@@@Z @ 0x18009E2C0 (-Submit@TpSerialWork@Diagnostics@Microsoft@@QEAAXAEBV-$function@$$A6AXXZ@std@@@Z.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     _tlgKeywordOn @ 0x1800E9420 (_tlgKeywordOn.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18017755C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?BytesUploadedSoFar@BandwidthMonitor@Diagnostics@Microsoft@@IEAA_KXZ @ 0x180182B80 (-BytesUploadedSoFar@BandwidthMonitor@Diagnostics@Microsoft@@IEAA_KXZ.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     ??$narrow@K_K$0A@@gsl@@YAK_K@Z @ 0x1801E7384 (--$narrow@K_K$0A@@gsl@@YAK_K@Z.c)
 *     ?GetBytesAllowed@BandwidthMonitor@Diagnostics@Microsoft@@QEBA_KXZ @ 0x1801E760C (-GetBytesAllowed@BandwidthMonitor@Diagnostics@Microsoft@@QEBA_KXZ.c)
 *     McTemplateU0zxxqqq_EventWriteTransfer @ 0x1801E7DB0 (McTemplateU0zxxqqq_EventWriteTransfer.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::SevilleBandwidthMonitor::OnUsageChange(
        Microsoft::Diagnostics::SevilleBandwidthMonitor *this,
        __int64 a2)
{
  struct _Mtx_internal_imp_t *v3; // rbx
  __int64 v4; // r13
  unsigned __int64 BytesAllowed; // rax
  __int64 v6; // r12
  __int64 v7; // r14
  unsigned __int64 v8; // rax
  int v9; // esi
  int v10; // edi
  __int64 v11; // rdx
  __int16 v12; // dx
  NTSTATUS v13; // eax
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  int v17; // [rsp+28h] [rbp-89h]
  int Buffer; // [rsp+58h] [rbp-59h] BYREF
  int v19; // [rsp+5Ch] [rbp-55h] BYREF
  int v20; // [rsp+60h] [rbp-51h] BYREF
  __int64 v21; // [rsp+68h] [rbp-49h] BYREF
  char *v22; // [rsp+70h] [rbp-41h] BYREF
  __int64 v23; // [rsp+78h] [rbp-39h] BYREF
  __int128 v24; // [rsp+80h] [rbp-31h]
  __int64 v25; // [rsp+90h] [rbp-21h]
  __int64 (__fastcall **v26)(); // [rsp+98h] [rbp-19h] BYREF
  __int128 v27; // [rsp+A0h] [rbp-11h]
  __int64 v28; // [rsp+B0h] [rbp-1h]
  __int64 (__fastcall ***v29)(); // [rsp+D0h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+110h] [rbp+5Fh]

  v21 = a2;
  v3 = (Microsoft::Diagnostics::SevilleBandwidthMonitor *)((char *)this + 288);
  v22 = (char *)this + 288;
  std::_Mutex_base::lock((Microsoft::Diagnostics::SevilleBandwidthMonitor *)((char *)this + 288));
  v4 = Microsoft::Diagnostics::BandwidthMonitor::BytesUploadedSoFar(this);
  BytesAllowed = Microsoft::Diagnostics::BandwidthMonitor::GetBytesAllowed(this);
  v6 = BytesAllowed;
  LODWORD(v7) = 0;
  Buffer = 100;
  if ( BytesAllowed )
  {
    v8 = 100 * v4 / BytesAllowed;
    Buffer = v8;
    if ( (unsigned int)v8 >= 5 )
    {
      do
      {
        if ( (unsigned int)v7 >= 0xD )
          break;
        v7 = (unsigned int)(v7 + 1);
      }
      while ( (unsigned int)v8 >= dword_1803C84F0[v7] );
      v3 = (Microsoft::Diagnostics::SevilleBandwidthMonitor *)((char *)this + 288);
    }
  }
  else
  {
    LODWORD(v7) = 13;
  }
  v9 = gsl::narrow<unsigned long,unsigned __int64,0>(v6);
  v10 = gsl::narrow<unsigned long,unsigned __int64,0>(v4);
  *(_QWORD *)&v24 = qword_180474E20;
  DWORD2(v24) = gsl::narrow<unsigned long,unsigned __int64,0>(v21);
  HIDWORD(v24) = v10;
  LODWORD(v25) = v9;
  v26 = ___7___Func_impl_no_alloc_V_lambda_1___1__NetworkActivity_InProcCallbacks_Diagnostics_Microsoft__QEAAXKKK_Z_X__V_std__6B_;
  v27 = v24;
  v28 = v25;
  v29 = &v26;
  Microsoft::Diagnostics::TpSerialWork::Submit(qword_180474E20, (__int64)&v26);
  std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>((__int64)&v26, v11);
  if ( (_DWORD)v7 != *((_DWORD *)this + 80) )
  {
    v12 = qword_180475172;
    if ( (unsigned __int16)(qword_180475172 - 3) > 1u )
    {
      v13 = RtlPublishWnfStateData(WNF_TEL_DAILY_UPLOAD_QUOTA, 0LL, &Buffer, 4u, 0LL) | 0x10000000;
      if ( v13 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          865LL,
          (__int64)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
          (const char *)(unsigned int)v13,
          v17);
      v12 = qword_180475172;
    }
    if ( (Microsoft_Windows_UniversalTelemetryClientEnableBits & 2) != 0 )
      McTemplateU0zxxqqq_EventWriteTransfer(
        *((_DWORD *)this + 80),
        (unsigned int)&Microsoft::Diagnostics::LifetimeManager::k_runtimeNames,
        *(_OWORD *)&(&Microsoft::Diagnostics::LifetimeManager::k_runtimeNames)[2 * v12],
        v4,
        v6,
        Buffer,
        v7,
        *((_DWORD *)this + 80));
    if ( (unsigned int)dword_180466348 > 5 && tlgKeywordOn((__int64)&dword_180466348, 4096LL) )
    {
      v19 = *((_DWORD *)this + 80);
      v20 = v7;
      LODWORD(v21) = Buffer;
      v23 = v6;
      v22 = (char *)v4;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v14,
        (__int64)&unk_1803F9173,
        v15,
        v16,
        (__int64)&v22,
        (__int64)&v23,
        (__int64)&v21,
        (__int64)&v20,
        (__int64)&v19);
    }
    *((_DWORD *)this + 80) = v7;
  }
  _Mtx_unlock(v3);
}
