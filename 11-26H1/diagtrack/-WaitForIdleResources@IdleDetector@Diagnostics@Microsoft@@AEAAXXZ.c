/*
 * XREFs of ?WaitForIdleResources@IdleDetector@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800C7718
 * Callers:
 *     ?RunWorkerThread@IdleDetector@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x1800C71C0 (-RunWorkerThread@IdleDetector@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_W.c)
 * Callees:
 *     ?SetEvent@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEBAXXZ @ 0x18006CA1C (-SetEvent@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@w.c)
 *     McTemplateU0i_EventWriteTransfer @ 0x1800C66C8 (McTemplateU0i_EventWriteTransfer.c)
 *     ?UpdateStatistics@IIdleResource@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800C79B0 (-UpdateStatistics@IIdleResource@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x1800C8024 (McGenEventWrite_EventWriteTransfer.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x180157DEC (--$Write@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

void __fastcall Microsoft::Diagnostics::IdleDetector::WaitForIdleResources(Microsoft::Diagnostics::IdleDetector *this)
{
  unsigned int v1; // edi
  unsigned int v3; // ebx
  ULONGLONG TickCount64; // rax
  ULONGLONG v5; // r13
  char v6; // r15
  ULONGLONG v7; // rdi
  unsigned __int64 v8; // rbp
  ULONGLONG v9; // rbx
  __int64 v10; // r8
  __int64 v11; // rdx
  unsigned __int64 v12; // r14
  unsigned __int64 v13; // rdi
  char v14; // r12
  unsigned __int64 v15; // rcx
  Microsoft::Diagnostics::IIdleResource *v16; // rbx
  __int64 v17; // rax
  int v18; // r9d
  void *v19; // rdx
  ULONGLONG v20; // [rsp+30h] [rbp-58h]
  __int64 v21; // [rsp+38h] [rbp-50h] BYREF
  _BYTE v22[16]; // [rsp+40h] [rbp-48h] BYREF

  v1 = *((_DWORD *)this + 9);
  v3 = *((_DWORD *)this + 8);
  TickCount64 = GetTickCount64();
  v5 = TickCount64 + *((unsigned int *)this + 8);
  if ( v3 <= v1 )
    v3 = v1;
  v6 = 0;
  v7 = TickCount64 + v3;
  v20 = v7;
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
      v19 = &IdleDetection_Cancel;
      goto LABEL_33;
    }
    if ( !v6 && v9 >= v5 )
    {
      if ( (Microsoft_Windows_Diagnostics_PerfTrackEnableBits & 4) != 0 )
        McGenEventWrite_EventWriteTransfer(&PerfTrackScenarioProvider_Context, &IdleDetection_Stop, v10, 1LL, v22);
      v6 = 1;
    }
    v11 = *((_QWORD *)this + 6);
    v12 = 0LL;
    v13 = 0LL;
    v14 = 1;
    v15 = (*((_QWORD *)this + 7) - v11) >> 3;
    while ( v13 < v15 )
    {
      v16 = *(Microsoft::Diagnostics::IIdleResource **)(v11 + 8 * v13);
      Microsoft::Diagnostics::IIdleResource::UpdateStatistics(v16);
      v11 = *((_QWORD *)this + 6);
      v15 = (*((_QWORD *)this + 7) - v11) >> 3;
      if ( v15 <= v13 )
      {
        std::_Xout_of_range("invalid vector subscript");
        __debugbreak();
        goto LABEL_37;
      }
      v17 = *(_QWORD *)(v11 + 8 * v13);
      if ( *((_QWORD *)v16 + 1) )
      {
        if ( !v12 || *(_QWORD *)(v17 + 8) < v12 )
          v12 = *(_QWORD *)(v17 + 8);
      }
      else
      {
        v14 = 0;
      }
      ++v13;
    }
    v7 = v20;
    if ( v14 )
    {
      v8 += v12;
      if ( (Microsoft_Windows_Diagnostics_PerfTrackEnableBits & 8) != 0 )
        McTemplateU0i_EventWriteTransfer(v15, v11, v8);
      *((_QWORD *)this + 5) = v8;
      if ( *((_QWORD *)this + 3) )
      {
        _SetEvent___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil__QEBAXXZ((HANDLE *)this + 3);
        if ( (unsigned int)dword_1804793B8 > 4 )
        {
          if ( (unsigned __int8)tlgKeywordOn(&dword_1804793B8, 1026LL) )
          {
            v21 = *((_QWORD *)this + 5);
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
              (unsigned int)&dword_1804793B8,
              (unsigned int)&unk_18041287D,
              v10,
              v18,
              (__int64)&v21);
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
    v19 = &IdleDetection_MeasureStop;
LABEL_33:
    McGenEventWrite_EventWriteTransfer(&PerfTrackScenarioProvider_Context, v19, v10, 1LL, v22);
    return;
  }
LABEL_37:
  if ( (Microsoft_Windows_Diagnostics_PerfTrackEnableBits & 4) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(&PerfTrackScenarioProvider_Context, &IdleDetection_Stop, v10, 1LL, v22);
    goto LABEL_22;
  }
}
