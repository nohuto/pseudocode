/*
 * XREFs of ?EscalateScenario@CTraceCollector@@QEAAJK_N@Z
 * Callers:
 *     ?HandleTraceCollectorHotKey@CTraceCollector@@QEAAXPEAX@Z
 *     ?StopTraceCollectionCallBack@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAIT@@J@Z
 * Callees:
 *     ??$TraceCollectedWhenLocked@PEAVTraceLoggingCorrelationVector@@J_N@WinlogonProvider@@SAX$$QEAPEAVTraceLoggingCorrelationVector@@$$QEAJ$$QEA_N@Z
 *     ??0TraceLoggingCorrelationVector@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??3@YAXPEAX_K@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SuppressHotkeyTraceCollectionErrorMsg@@@details@wil@@QEAA_NXZ
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z
 *     ?DownloadLatestSettingsForNamespace2@UtcApiWrapper@Diagnostics@Microsoft@@QEAAJPEBG0HHHI@Z
 *     ?EscalateScenarioEx@UtcApiWrapper@Diagnostics@Microsoft@@QEAAJPEBG0HHW4__MIDL_UtcApiStructures_0004@@KPEAPEBG2AEAVAutoEscalationResultsList@123@@Z
 *     ?Instance@WinlogonProvider@@KAPEAV1@XZ
 *     ?IsEnabled@WinlogonProvider@@SA_NE_K@Z
 *     ?PublishWnfNotificationForTraceCollection@@YAJKPEBG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     ?TraceCollectedWhenLocked_@WinlogonProvider@@QEAAXPEAVTraceLoggingCorrelationVector@@J_N@Z
 *     ?TraceCollectionOverLockStarted_@WinlogonProvider@@QEAAXPEAVTraceLoggingCorrelationVector@@@Z
 *     ?wnf_is_published_nothrow@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAUWNF_CHANGE_STAMP_STRUCT@1@@Z
 *     __security_check_cookie
 *     memset_0
 *     UHHeapFree
 *     WPP_SF_
 *     WPP_SF_d
 *     WPP_SF_ds
 *     WPP_SF_s
 */

__int64 __fastcall CTraceCollector::EscalateScenario(CTraceCollector *this, int a2, char a3)
{
  const unsigned __int16 *v6; // rdx
  const unsigned __int16 *v7; // r8
  __int64 v8; // r9
  int v9; // r14d
  _QWORD *v10; // rdi
  int v11; // eax
  const wchar_t *v12; // rdx
  int v13; // edi
  const char *v14; // r9
  __int64 v15; // rdx
  TraceLoggingCorrelationVector *v16; // rax
  TraceLoggingCorrelationVector *v17; // rax
  void *v18; // rcx
  struct TraceLoggingCorrelationVector *v19; // rbx
  WinlogonProvider *v20; // rcx
  unsigned __int16 *v21; // rdx
  __int64 v23; // r9
  __int64 v24; // rdx
  int v25; // ebx
  unsigned __int32 v26; // eax
  unsigned __int16 *v27; // rax
  __int64 v28; // rdx
  struct TraceLoggingCorrelationVector *v29; // rbx
  __int64 v30; // r8
  WinlogonProvider *v31; // rcx
  const char *v32; // rax
  wil *v33; // rcx
  bool *v34; // r8
  struct wil::WNF_CHANGE_STAMP_STRUCT *v35; // r9
  unsigned __int16 *String; // rax
  __int64 v37; // [rsp+20h] [rbp-E0h]
  __int64 v38; // [rsp+30h] [rbp-D0h]
  struct _WNF_STATE_NAME v39; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 *v40; // [rsp+58h] [rbp-A8h] BYREF
  RPC_WSTR StringUuid; // [rsp+60h] [rbp-A0h] BYREF
  const UUID *v42; // [rsp+68h] [rbp-98h] BYREF
  int v43; // [rsp+70h] [rbp-90h]
  int v44; // [rsp+78h] [rbp-88h] BYREF
  const wchar_t *v45; // [rsp+80h] [rbp-80h] BYREF
  const wchar_t *v46; // [rsp+88h] [rbp-78h] BYREF
  struct TraceLoggingCorrelationVector *v47; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int16 v48[264]; // [rsp+A0h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2F8h] [rbp+1F8h]

  v40 = 0LL;
  StringUuid = 0LL;
  memset_0(v48, 0, 0x208uLL);
  v9 = 0;
  if ( a3 )
  {
    v10 = (_QWORD *)((char *)this + 104);
    v11 = Microsoft::Diagnostics::UtcApiWrapper::DownloadLatestSettingsForNamespace2(
            (CTraceCollector *)((char *)this + 104),
            v6,
            v7);
    if ( v11 < 0
      && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xBu,
        (__int64)&WPP_477295a357623bbe75406941493e5137_Traceguids,
        v11);
    }
    v12 = L"stableid\\LockScreenDiagnosticsStart\\complete";
  }
  else
  {
    if ( !*((_BYTE *)this + 72) )
    {
      return 0LL;
    }
    v12 = L"stableid\\LockScreenDiagnosticsStop\\complete";
    *((_BYTE *)this + 72) = 0;
    v9 = 1;
    v10 = (_QWORD *)((char *)this + 104);
  }
  v42 = 0LL;
  v46 = L"_collectweretwlogs";
  v43 = 0;
  v45 = L"true";
  v13 = Microsoft::Diagnostics::UtcApiWrapper::EscalateScenarioEx(
          v10,
          (__int64)v12,
          (__int64)v7,
          v8,
          v37,
          v9,
          v38,
          (__int64)&v46,
          (__int64)&v45,
          (__int64)&v42);
  if ( v13 < 0 )
  {
    *((_BYTE *)this + 73) = 1;
    v29 = (struct TraceLoggingCorrelationVector *)*((_QWORD *)this + 10);
    if ( WinlogonProvider::IsEnabled() )
    {
      WinlogonProvider::Instance();
      WinlogonProvider::TraceCollectedWhenLocked_(v31, v29, v13, a3);
    }
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v32 = "Start";
      if ( !a3 )
      {
        v32 = "Stop";
      }
      WPP_SF_ds(*((_QWORD *)WPP_GLOBAL_Control + 2), (__int64)"Stop", v30, v13, v32);
    }
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_SuppressHotkeyTraceCollectionErrorMsg>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SuppressHotkeyTraceCollectionErrorMsg>::GetImpl'::`2'::impl) )
    {
      LOBYTE(v39.Value) = 0;
      if ( (int)wil::wnf_is_published_nothrow(v33, &v39, v34, v35) >= 0 )
      {
        if ( LOBYTE(v39.Value) )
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
    v40 = String;
    if ( !String )
    {
      v15 = 204LL;
      goto LABEL_69;
    }
    v25 = StringCchPrintfW(v48, 260LL, String, (unsigned int)v13);
    if ( v25 < 0 )
    {
      v28 = 206LL;
      goto LABEL_51;
    }
LABEL_29:
    v21 = v48;
    if ( !v48[0] )
    {
      v21 = v40;
    }
    PublishWnfNotificationForTraceCollection(a2, (char *)v21);
LABEL_32:
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&v42);
    if ( v40 )
    {
      UHHeapFree((void **)&v40);
    }
    if ( StringUuid )
    {
      UHHeapFree((void **)&StringUuid);
    }
    return 0LL;
  }
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    v14 = "Start";
    if ( !a3 )
    {
      v14 = "Stop";
    }
    WPP_SF_s(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xCu, (__int64)&WPP_477295a357623bbe75406941493e5137_Traceguids, v14);
  }
  if ( a3 )
  {
    v40 = AllocAndLoadString(0x1770u, 0LL);
    if ( !v40 )
    {
      v15 = 157LL;
LABEL_69:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v15,
        (__int64)"clientcore\\ds\\security\\umstartup\\winlogon\\core\\tracecollector.cxx",
        (const char *)0x8007000ELL);
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&v42);
      if ( v40 )
      {
        UHHeapFree((void **)&v40);
      }
      if ( StringUuid )
      {
        UHHeapFree((void **)&StringUuid);
      }
      return 2147942414LL;
    }
    v16 = (TraceLoggingCorrelationVector *)operator new(144LL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v16 )
    {
      v17 = TraceLoggingCorrelationVector::TraceLoggingCorrelationVector(v16);
    }
    else
    {
      v17 = 0LL;
    }
    v18 = (void *)*((_QWORD *)this + 10);
    *((_QWORD *)this + 10) = v17;
    if ( v18 )
    {
      operator delete(v18);
    }
    v19 = (struct TraceLoggingCorrelationVector *)*((_QWORD *)this + 10);
    if ( !v19 )
    {
      v15 = 160LL;
      goto LABEL_69;
    }
    if ( WinlogonProvider::IsEnabled() )
    {
      WinlogonProvider::Instance();
      WinlogonProvider::TraceCollectionOverLockStarted_(v20, v19);
    }
    goto LABEL_29;
  }
  v47 = (struct TraceLoggingCorrelationVector *)*((_QWORD *)this + 10);
  LOBYTE(v39.Value) = 0;
  v44 = 0;
  WinlogonProvider::TraceCollectedWhenLocked<TraceLoggingCorrelationVector *,long,bool>(&v47, &v44, (char *)&v39);
  if ( v43 == 1 )
  {
    v26 = UuidToStringW(v42 + 1, &StringUuid);
    if ( v26 )
    {
      v23 = v26;
      v24 = 176LL;
      goto LABEL_39;
    }
    v27 = AllocAndLoadString(0x1771u, 0LL);
    v40 = v27;
    if ( !v27 )
    {
      v15 = 180LL;
      goto LABEL_69;
    }
    v25 = StringCchPrintfW(v48, 260LL, v27, StringUuid);
    if ( v25 < 0 )
    {
      v28 = 182LL;
LABEL_51:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v28,
        (__int64)"clientcore\\ds\\security\\umstartup\\winlogon\\core\\tracecollector.cxx",
        (const char *)(unsigned int)v25);
      goto LABEL_40;
    }
    goto LABEL_29;
  }
  v23 = 13LL;
  v24 = 170LL;
LABEL_39:
  v25 = wil::details::in1diag3::Return_Win32(
          retaddr,
          v24,
          (__int64)"clientcore\\ds\\security\\umstartup\\winlogon\\core\\tracecollector.cxx",
          (const char *)v23);
LABEL_40:
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&v42);
  if ( v40 )
  {
    UHHeapFree((void **)&v40);
  }
  if ( StringUuid )
  {
    UHHeapFree((void **)&StringUuid);
  }
  return (unsigned int)v25;
}
