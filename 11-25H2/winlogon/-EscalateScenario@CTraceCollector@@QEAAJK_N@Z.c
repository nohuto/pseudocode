/*
 * XREFs of ?EscalateScenario@CTraceCollector@@QEAAJK_N@Z @ 0x140093A34
 * Callers:
 *     ?HandleTraceCollectorHotKey@CTraceCollector@@QEAAXPEAX@Z @ 0x1400941F8 (-HandleTraceCollectorHotKey@CTraceCollector@@QEAAXPEAX@Z.c)
 *     ?StopTraceCollectionCallBack@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAIT@@J@Z @ 0x1400946D0 (-StopTraceCollectionCallBack@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAIT@@J@Z.c)
 * Callees:
 *     WPP_SF_d @ 0x140006C40 (WPP_SF_d.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x14000ABB8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x14000F1D0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     UHHeapFree @ 0x140031830 (UHHeapFree.c)
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x140036820 (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     ?Instance@WinlogonProvider@@KAPEAV1@XZ @ 0x1400382AC (-Instance@WinlogonProvider@@KAPEAV1@XZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x14003DF4C (--1-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-FreeProcessHeap@details@wil@@YAX0@ZU-$in.c)
 *     WPP_SF_s @ 0x14003EC94 (WPP_SF_s_ea_14003EC94.c)
 *     WPP_SF_ @ 0x140042D64 (WPP_SF_.c)
 *     ?IsEnabled@WinlogonProvider@@SA_NE_K@Z @ 0x140062D74 (-IsEnabled@WinlogonProvider@@SA_NE_K@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x140065BD4 (--3@YAXPEAX_K@Z.c)
 *     __security_check_cookie @ 0x140065F10 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x140066738 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x140067040 (memset_0.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1400752F0 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??$TraceCollectedWhenLocked@PEAVTraceLoggingCorrelationVector@@J_N@WinlogonProvider@@SAX$$QEAPEAVTraceLoggingCorrelationVector@@$$QEAJ$$QEA_N@Z @ 0x140093884 (--$TraceCollectedWhenLocked@PEAVTraceLoggingCorrelationVector@@J_N@WinlogonProvider@@SAX$$QEAPEA.c)
 *     ??0TraceLoggingCorrelationVector@@QEAA@XZ @ 0x1400938D0 (--0TraceLoggingCorrelationVector@@QEAA@XZ.c)
 *     ?DownloadLatestSettingsForNamespace2@UtcApiWrapper@Diagnostics@Microsoft@@QEAAJPEBG0HHHI@Z @ 0x1400939AC (-DownloadLatestSettingsForNamespace2@UtcApiWrapper@Diagnostics@Microsoft@@QEAAJPEBG0HHHI@Z.c)
 *     ?EscalateScenarioEx@UtcApiWrapper@Diagnostics@Microsoft@@QEAAJPEBG0HHW4__MIDL_UtcApiStructures_0004@@KPEAPEBG2AEAVAutoEscalationResultsList@123@@Z @ 0x140093F08 (-EscalateScenarioEx@UtcApiWrapper@Diagnostics@Microsoft@@QEAAJPEBG0HHW4__MIDL_UtcApiStructures_0.c)
 *     ?PublishWnfNotificationForTraceCollection@@YAJKPEBG@Z @ 0x140094544 (-PublishWnfNotificationForTraceCollection@@YAJKPEBG@Z.c)
 *     ?TraceCollectedWhenLocked_@WinlogonProvider@@QEAAXPEAVTraceLoggingCorrelationVector@@J_N@Z @ 0x140094878 (-TraceCollectedWhenLocked_@WinlogonProvider@@QEAAXPEAVTraceLoggingCorrelationVector@@J_N@Z.c)
 *     ?TraceCollectionOverLockStarted_@WinlogonProvider@@QEAAXPEAVTraceLoggingCorrelationVector@@@Z @ 0x14009496C (-TraceCollectionOverLockStarted_@WinlogonProvider@@QEAAXPEAVTraceLoggingCorrelationVector@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SuppressHotkeyTraceCollectionErrorMsg@@@details@wil@@QEAA_NXZ @ 0x140094A30 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_SuppressHotkeyTraceCollectionErro.c)
 *     ?wnf_is_published_nothrow@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAUWNF_CHANGE_STAMP_STRUCT@1@@Z @ 0x140094A90 (-wnf_is_published_nothrow@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAUWNF_CHANGE_STAMP_STRUCT@1@@Z.c)
 *     WPP_SF_ds @ 0x140094B34 (WPP_SF_ds_ea_140094B34.c)
 */

__int64 __fastcall CTraceCollector::EscalateScenario(CTraceCollector *this, unsigned int a2, bool a3)
{
  const unsigned __int16 *v6; // rdx
  const unsigned __int16 *v7; // r8
  char *v8; // rdi
  int v9; // eax
  const wchar_t *v10; // rdx
  int v11; // edi
  const char *v12; // r9
  __int64 v13; // rdx
  TraceLoggingCorrelationVector *v14; // rax
  TraceLoggingCorrelationVector *v15; // rax
  void *v16; // rcx
  struct TraceLoggingCorrelationVector *v17; // rbx
  WinlogonProvider *v18; // rcx
  unsigned __int16 *v19; // rdx
  __int64 v21; // r9
  __int64 v22; // rdx
  int v23; // ebx
  unsigned __int32 v24; // eax
  unsigned __int16 *v25; // rax
  __int64 v26; // rdx
  struct TraceLoggingCorrelationVector *v27; // rbx
  int v28; // r8d
  WinlogonProvider *v29; // rcx
  const char *v30; // rax
  wil *v31; // rcx
  bool *v32; // r8
  struct wil::WNF_CHANGE_STAMP_STRUCT *v33; // r9
  unsigned __int16 *String; // rax
  struct _WNF_STATE_NAME v35; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 *v36; // [rsp+58h] [rbp-A8h] BYREF
  RPC_WSTR StringUuid; // [rsp+60h] [rbp-A0h] BYREF
  const UUID *v38; // [rsp+68h] [rbp-98h] BYREF
  int v39; // [rsp+70h] [rbp-90h]
  int v40; // [rsp+78h] [rbp-88h] BYREF
  const wchar_t *v41; // [rsp+80h] [rbp-80h]
  const wchar_t *v42; // [rsp+88h] [rbp-78h]
  struct TraceLoggingCorrelationVector *v43; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int16 v44[264]; // [rsp+A0h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2F8h] [rbp+1F8h]

  v36 = 0LL;
  StringUuid = 0LL;
  memset_0(v44, 0, 0x208uLL);
  if ( a3 )
  {
    v8 = (char *)this + 104;
    v9 = Microsoft::Diagnostics::UtcApiWrapper::DownloadLatestSettingsForNamespace2(
           (CTraceCollector *)((char *)this + 104),
           v6,
           v7);
    if ( v9 < 0
      && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xBu, (__int64)&WPP_477295a357623bbe75406941493e5137_Traceguids, v9);
    }
    v10 = L"stableid\\LockScreenDiagnosticsStart\\complete";
  }
  else
  {
    if ( !*((_BYTE *)this + 72) )
      return 0LL;
    v10 = L"stableid\\LockScreenDiagnosticsStop\\complete";
    *((_BYTE *)this + 72) = 0;
    v8 = (char *)this + 104;
  }
  v38 = 0LL;
  v42 = L"_collectweretwlogs";
  v39 = 0;
  v41 = L"true";
  v11 = Microsoft::Diagnostics::UtcApiWrapper::EscalateScenarioEx(v8, v10);
  if ( v11 < 0 )
  {
    *((_BYTE *)this + 73) = 1;
    v27 = (struct TraceLoggingCorrelationVector *)*((_QWORD *)this + 10);
    if ( WinlogonProvider::IsEnabled() )
    {
      WinlogonProvider::Instance();
      WinlogonProvider::TraceCollectedWhenLocked_(v29, v27, v11, a3);
    }
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v30 = "Start";
      if ( !a3 )
        v30 = "Stop";
      WPP_SF_ds(*((_QWORD *)WPP_GLOBAL_Control + 2), (unsigned int)"Stop", v28, v11, (__int64)v30);
    }
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_SuppressHotkeyTraceCollectionErrorMsg>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_SuppressHotkeyTraceCollectionErrorMsg>::GetImpl'::`2'::impl) )
    {
      LOBYTE(v35.Data[0]) = 0;
      if ( (int)wil::wnf_is_published_nothrow(v31, &v35, v32, v33) >= 0 )
      {
        if ( LOBYTE(v35.Data[0]) )
        {
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            WPP_SF_(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0xEu,
              (__int64)&WPP_477295a357623bbe75406941493e5137_Traceguids);
          }
          goto LABEL_32;
        }
      }
    }
    String = AllocAndLoadString(0x1773u, 0LL);
    v36 = String;
    if ( !String )
    {
      v13 = 204LL;
      goto LABEL_69;
    }
    v23 = StringCchPrintfW(v44, 260LL, String, (unsigned int)v11);
    if ( v23 < 0 )
    {
      v26 = 206LL;
      goto LABEL_51;
    }
LABEL_29:
    v19 = v44;
    if ( !v44[0] )
      v19 = v36;
    PublishWnfNotificationForTraceCollection(a2, v19);
LABEL_32:
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&v38);
    if ( v36 )
      UHHeapFree((void **)&v36);
    if ( StringUuid )
      UHHeapFree((void **)&StringUuid);
    return 0LL;
  }
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    v12 = "Start";
    if ( !a3 )
      v12 = "Stop";
    WPP_SF_s(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xCu, (__int64)&WPP_477295a357623bbe75406941493e5137_Traceguids, v12);
  }
  if ( a3 )
  {
    v36 = AllocAndLoadString(0x1770u, 0LL);
    if ( !v36 )
    {
      v13 = 157LL;
LABEL_69:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v13,
        (int)"clientcore\\ds\\security\\umstartup\\winlogon\\core\\tracecollector.cxx",
        (const char *)0x8007000ELL);
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&v38);
      if ( v36 )
        UHHeapFree((void **)&v36);
      if ( StringUuid )
        UHHeapFree((void **)&StringUuid);
      return 2147942414LL;
    }
    v14 = (TraceLoggingCorrelationVector *)operator new(0x90uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v14 )
      v15 = TraceLoggingCorrelationVector::TraceLoggingCorrelationVector(v14);
    else
      v15 = 0LL;
    v16 = (void *)*((_QWORD *)this + 10);
    *((_QWORD *)this + 10) = v15;
    if ( v16 )
      operator delete(v16);
    v17 = (struct TraceLoggingCorrelationVector *)*((_QWORD *)this + 10);
    if ( !v17 )
    {
      v13 = 160LL;
      goto LABEL_69;
    }
    if ( WinlogonProvider::IsEnabled() )
    {
      WinlogonProvider::Instance();
      WinlogonProvider::TraceCollectionOverLockStarted_(v18, v17);
    }
    goto LABEL_29;
  }
  v43 = (struct TraceLoggingCorrelationVector *)*((_QWORD *)this + 10);
  LOBYTE(v35.Data[0]) = 0;
  v40 = 0;
  WinlogonProvider::TraceCollectedWhenLocked<TraceLoggingCorrelationVector *,long,bool>(&v43, &v40, (bool *)&v35);
  if ( v39 == 1 )
  {
    v24 = UuidToStringW(v38 + 1, &StringUuid);
    if ( v24 )
    {
      v21 = v24;
      v22 = 176LL;
      goto LABEL_39;
    }
    v25 = AllocAndLoadString(0x1771u, 0LL);
    v36 = v25;
    if ( !v25 )
    {
      v13 = 180LL;
      goto LABEL_69;
    }
    v23 = StringCchPrintfW(v44, 260LL, v25, StringUuid);
    if ( v23 < 0 )
    {
      v26 = 182LL;
LABEL_51:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v26,
        (int)"clientcore\\ds\\security\\umstartup\\winlogon\\core\\tracecollector.cxx",
        (const char *)(unsigned int)v23);
      goto LABEL_40;
    }
    goto LABEL_29;
  }
  v21 = 13LL;
  v22 = 170LL;
LABEL_39:
  v23 = wil::details::in1diag3::Return_Win32(
          retaddr,
          v22,
          (__int64)"clientcore\\ds\\security\\umstartup\\winlogon\\core\\tracecollector.cxx",
          (const char *)v21);
LABEL_40:
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&v38);
  if ( v36 )
    UHHeapFree((void **)&v36);
  if ( StringUuid )
    UHHeapFree((void **)&StringUuid);
  return (unsigned int)v23;
}
