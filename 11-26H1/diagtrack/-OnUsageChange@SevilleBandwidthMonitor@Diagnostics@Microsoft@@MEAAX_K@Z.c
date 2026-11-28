/*
 * XREFs of ?OnUsageChange@SevilleBandwidthMonitor@Diagnostics@Microsoft@@MEAAX_K@Z @ 0x18023F090
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@44@Z @ 0x180004590 (--$Write@U-$_tlgWrapperByVal@$07@@U1@U-$_tlgWrapperByVal@$03@@U2@U2@@-$_tlgWriteTemplate@$$A6AJP.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180037150 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?Submit@TpSerialWork@Diagnostics@Microsoft@@QEAAXAEBV?$function@$$A6AXXZ@std@@@Z @ 0x18004EE04 (-Submit@TpSerialWork@Diagnostics@Microsoft@@QEAAXAEBV-$function@$$A6AXXZ@std@@@Z.c)
 *     ??1?$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ @ 0x1800F6A14 (--1-$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ?IsInProc@LifetimeManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18015B438 (-IsInProc@LifetimeManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?BytesUploadedSoFar@BandwidthMonitor@Diagnostics@Microsoft@@IEAA_KXZ @ 0x1801772D8 (-BytesUploadedSoFar@BandwidthMonitor@Diagnostics@Microsoft@@IEAA_KXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801C4940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ??$narrow@K_K$0A@@gsl@@YAK_K@Z @ 0x18023EE44 (--$narrow@K_K$0A@@gsl@@YAK_K@Z.c)
 *     ?GetBytesAllowed@BandwidthMonitor@Diagnostics@Microsoft@@QEBA_KXZ @ 0x18023F05C (-GetBytesAllowed@BandwidthMonitor@Diagnostics@Microsoft@@QEBA_KXZ.c)
 *     McTemplateU0zxxqqq_EventWriteTransfer @ 0x18023F770 (McTemplateU0zxxqqq_EventWriteTransfer.c)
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
  int v12; // edx
  NTSTATUS v13; // eax
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  int ExplicitScope; // [rsp+28h] [rbp-89h]
  int Buffer; // [rsp+58h] [rbp-59h] BYREF
  int v19; // [rsp+5Ch] [rbp-55h] BYREF
  int v20; // [rsp+60h] [rbp-51h] BYREF
  __int64 v21; // [rsp+68h] [rbp-49h] BYREF
  char *v22; // [rsp+70h] [rbp-41h] BYREF
  __int64 v23[3]; // [rsp+78h] [rbp-39h] BYREF
  int v24; // [rsp+94h] [rbp-1Dh]
  _QWORD v25[2]; // [rsp+98h] [rbp-19h] BYREF
  int v26; // [rsp+A8h] [rbp-9h]
  int v27; // [rsp+ACh] [rbp-5h]
  int v28; // [rsp+B0h] [rbp-1h]
  int v29; // [rsp+B4h] [rbp+3h]
  _QWORD *v30; // [rsp+D0h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+110h] [rbp+5Fh]

  v21 = a2;
  v3 = (Microsoft::Diagnostics::SevilleBandwidthMonitor *)((char *)this + 336);
  v22 = (char *)this + 336;
  std::_Mutex_base::lock((Microsoft::Diagnostics::SevilleBandwidthMonitor *)((char *)this + 336));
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
      while ( (unsigned int)v8 >= dword_1803D8780[v7] );
    }
  }
  else
  {
    LODWORD(v7) = 13;
  }
  v9 = gsl::narrow<unsigned long,unsigned __int64,0>(v6);
  v10 = gsl::narrow<unsigned long,unsigned __int64,0>(v4);
  v25[0] = ___7___Func_impl_no_alloc_V_lambda_1___1__NetworkActivity_InProcCallbacks_Diagnostics_Microsoft__QEAAXKKK_Z_X__V_std__6B_;
  v25[1] = qword_180487F80;
  v26 = gsl::narrow<unsigned long,unsigned __int64,0>(v21);
  v27 = v10;
  v28 = v9;
  v29 = v24;
  v30 = v25;
  Microsoft::Diagnostics::TpSerialWork::Submit(qword_180487F80, (__int64)v25);
  std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>((__int64)v25, v11);
  if ( (_DWORD)v7 != *((_DWORD *)this + 104) )
  {
    if ( !Microsoft::Diagnostics::LifetimeManager::IsInProc((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
    {
      v13 = RtlPublishWnfStateData(WNF_TEL_DAILY_UPLOAD_QUOTA, 0LL, &Buffer, 4u, 0LL) | 0x10000000;
      if ( v13 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x361,
          (int)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
          (const char *)(unsigned int)v13,
          ExplicitScope);
    }
    if ( (Microsoft_Windows_UniversalTelemetryClientEnableBits & 2) != 0 )
      McTemplateU0zxxqqq_EventWriteTransfer(
        (unsigned int)&_ImageBase,
        v12,
        *(_OWORD *)&(&Microsoft::Diagnostics::LifetimeManager::k_runtimeNames)[2 * (__int16)qword_180488482],
        v4,
        v6,
        Buffer,
        v7,
        *((_DWORD *)this + 104));
    if ( (unsigned int)dword_1804793B8 > 5 && tlgKeywordOn((__int64)&dword_1804793B8, 4096LL) )
    {
      v19 = *((_DWORD *)this + 104);
      v20 = v7;
      LODWORD(v21) = Buffer;
      v23[0] = v6;
      v22 = (char *)v4;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v14,
        (__int64)&unk_180407964,
        v15,
        v16,
        (__int64)&v22,
        (__int64)v23,
        (__int64)&v21,
        (__int64)&v20,
        (__int64)&v19);
    }
    *((_DWORD *)this + 104) = v7;
  }
  _Mtx_unlock(v3);
}
