/*
 * XREFs of ?WaitForIdleResources@IdleDetector@Diagnostics@Microsoft@@AEAAXXZ @ 0x180123934
 * Callers:
 *     ?RunWorkerThread@IdleDetector@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x180123860 (-RunWorkerThread@IdleDetector@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_W.c)
 * Callees:
 *     ?SetEvent@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEBAXXZ @ 0x18001D820 (-SetEvent@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@w.c)
 *     _tlgKeywordOn @ 0x1800E9420 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x18010B434 (--$Write@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?UpdateStatistics@IIdleResource@Diagnostics@Microsoft@@QEAAXXZ @ 0x180123BC4 (-UpdateStatistics@IIdleResource@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x18012A404 (McGenEventWrite_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     McTemplateU0i_EventWriteTransfer @ 0x18026AD10 (McTemplateU0i_EventWriteTransfer.c)
 */

void __fastcall Microsoft::Diagnostics::IdleDetector::WaitForIdleResources(Microsoft::Diagnostics::IdleDetector *this)
{
  __int64 v1; // rdi
  unsigned int v3; // ebx
  ULONGLONG TickCount64; // rax
  ULONGLONG v5; // r13
  char v6; // r12
  ULONGLONG v7; // rdi
  unsigned __int64 v8; // rbp
  ULONGLONG v9; // rbx
  __int64 v10; // r8
  __int64 v11; // rdx
  __int64 v12; // rcx
  unsigned __int64 v13; // r14
  char v14; // r15
  unsigned __int64 i; // rdi
  __int64 v16; // rbx
  Microsoft::Diagnostics::IIdleResource *v17; // rbx
  __int64 v18; // rax
  __int64 v19; // r9
  void *v20; // rdx
  ULONGLONG v21; // [rsp+30h] [rbp-58h]
  __int64 v22; // [rsp+38h] [rbp-50h] BYREF
  _BYTE v23[16]; // [rsp+40h] [rbp-48h] BYREF

  v1 = *((unsigned int *)this + 8);
  v3 = *((_DWORD *)this + 9);
  TickCount64 = GetTickCount64();
  v5 = TickCount64 + *((unsigned int *)this + 8);
  if ( (unsigned int)v1 <= v3 )
    v1 = v3;
  v6 = 0;
  v7 = TickCount64 + v1;
  v21 = v7;
  v8 = 0LL;
  while ( 1 )
  {
    v9 = GetTickCount64();
    if ( v9 >= v7 )
      break;
    if ( !WaitForSingleObject(*((HANDLE *)this + 1), 0x64u) )
    {
      if ( (Microsoft_Windows_Diagnostics_PerfTrackEnableBits & 4) == 0 )
        return;
LABEL_36:
      v20 = &IdleDetection_Cancel;
LABEL_24:
      McGenEventWrite_EventWriteTransfer(&PerfTrackScenarioProvider_Context, v20, v10, 1LL, v23);
      return;
    }
    if ( !v6 && v9 >= v5 )
    {
      if ( (Microsoft_Windows_Diagnostics_PerfTrackEnableBits & 4) != 0 )
        McGenEventWrite_EventWriteTransfer(&PerfTrackScenarioProvider_Context, &IdleDetection_Stop, v10, 1LL, v23);
      v6 = 1;
    }
    v13 = 0LL;
    v14 = 1;
    for ( i = 0LL; ; ++i )
    {
      v16 = *((_QWORD *)this + 6);
      if ( i >= (*((_QWORD *)this + 7) - v16) >> 3 )
        break;
      v17 = *(Microsoft::Diagnostics::IIdleResource **)(v16 + 8 * i);
      Microsoft::Diagnostics::IIdleResource::UpdateStatistics(v17);
      v12 = *((_QWORD *)this + 6);
      if ( (*((_QWORD *)this + 7) - v12) >> 3 <= i )
      {
        std::_Xout_of_range("invalid vector subscript");
        __debugbreak();
        goto LABEL_36;
      }
      v18 = *(_QWORD *)(v12 + 8 * i);
      if ( *((_QWORD *)v17 + 1) )
      {
        if ( !v13 || *(_QWORD *)(v18 + 8) < v13 )
          v13 = *(_QWORD *)(v18 + 8);
      }
      else
      {
        v14 = 0;
      }
    }
    v7 = v21;
    if ( v14 )
    {
      v8 += v13;
      if ( (Microsoft_Windows_Diagnostics_PerfTrackEnableBits & 8) != 0 )
        McTemplateU0i_EventWriteTransfer(v12, v11, v8);
      *((_QWORD *)this + 5) = v8;
      if ( *((_QWORD *)this + 3) )
      {
        _SetEvent___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil__QEBAXXZ((HANDLE *)this + 3);
        if ( (unsigned int)dword_180466348 > 4 )
        {
          if ( tlgKeywordOn((__int64)&dword_180466348, 1026LL) )
          {
            v22 = *((_QWORD *)this + 5);
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
              (__int64)&dword_180466348,
              byte_180402900,
              v10,
              v19,
              (__int64)&v22);
          }
        }
      }
      if ( v8 >= 0x1388 )
        break;
    }
  }
  if ( v6 )
  {
LABEL_22:
    if ( (Microsoft_Windows_Diagnostics_PerfTrackEnableBits & 4) == 0 )
      return;
    v20 = &IdleDetection_MeasureStop;
    goto LABEL_24;
  }
  if ( (Microsoft_Windows_Diagnostics_PerfTrackEnableBits & 4) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(&PerfTrackScenarioProvider_Context, &IdleDetection_Stop, v10, 1LL, v23);
    goto LABEL_22;
  }
}
