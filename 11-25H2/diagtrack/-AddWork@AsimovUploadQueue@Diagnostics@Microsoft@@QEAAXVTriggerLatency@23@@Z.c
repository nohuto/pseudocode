/*
 * XREFs of ?AddWork@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXVTriggerLatency@23@@Z @ 0x180029728
 * Callers:
 *     ??RAddWorkFireAction@Diagnostics@Microsoft@@QEBAXXZ @ 0x180151A94 (--RAddWorkFireAction@Diagnostics@Microsoft@@QEBAXXZ.c)
 * Callees:
 *     ?IsShuttingDown@AsimovUploadQueue@Diagnostics@Microsoft@@AEBA_NXZ @ 0x18002A04C (-IsShuttingDown@AsimovUploadQueue@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?clear@?$vector@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolWork@$00@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$allocator@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolWork@$00@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@@std@@QEAAXXZ @ 0x18002AF48 (-clear@-$vector@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$.c)
 *     ??1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800388D4 (--1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEBU_CONTEXT@@@Z @ 0x180038E30 (--0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEB.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??$Write@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x18010B92C (--$Write@U-$_tlgWrapperByVal@$00@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ??$_Construct_in_place@UUploadWorkDefinition@Diagnostics@Microsoft@@U123@@std@@YAXAEAUUploadWorkDefinition@Diagnostics@Microsoft@@$$QEAU123@@Z @ 0x18017FF4C (--$_Construct_in_place@UUploadWorkDefinition@Diagnostics@Microsoft@@U123@@std@@YAXAEAUUploadWork.c)
 *     ?ServiceQueue@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXAEAV?$unique_lock@Vrecursive_mutex@std@@@std@@@Z @ 0x180188C98 (-ServiceQueue@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXAEAV-$unique_lock@Vrecursive_mutex@s.c)
 *     ??$push_heap@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UUploadWorkDefinition@Diagnostics@Microsoft@@@std@@@std@@@std@@U?$less@UUploadWorkDefinition@Diagnostics@Microsoft@@@2@@std@@YAXV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UUploadWorkDefinition@Diagnostics@Microsoft@@@std@@@std@@@0@0U?$less@UUploadWorkDefinition@Diagnostics@Microsoft@@@0@@Z @ 0x18018C3D8 (--$push_heap@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@UUploadWorkDefinition@Diagnosti.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     ??$_Emplace_reallocate@UUploadWorkDefinition@Diagnostics@Microsoft@@@?$vector@UUploadWorkDefinition@Diagnostics@Microsoft@@V?$allocator@UUploadWorkDefinition@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAUUploadWorkDefinition@Diagnostics@Microsoft@@QEAU234@$$QEAU234@@Z @ 0x1801D4A98 (--$_Emplace_reallocate@UUploadWorkDefinition@Diagnostics@Microsoft@@@-$vector@UUploadWorkDefinit.c)
 */

// Hidden C++ exception states: #wind=4
int __fastcall Microsoft::Diagnostics::AsimovUploadQueue::AddWork(__int64 a1, char a2)
{
  struct _Mtx_internal_imp_t *v4; // r14
  _CONTEXT *v5; // rdi
  __int64 v6; // r8
  int v7; // ecx
  int v8; // r8d
  int v9; // r9d
  __int64 v10; // rcx
  struct _Mtx_internal_imp_t *v11; // rcx
  _BYTE v13[8]; // [rsp+38h] [rbp-29h] BYREF
  _Mtx_t v14; // [rsp+40h] [rbp-21h]
  char v15; // [rsp+48h] [rbp-19h]
  __int64 v16; // [rsp+50h] [rbp-11h]
  char v17; // [rsp+58h] [rbp-9h]
  _BYTE v18[16]; // [rsp+60h] [rbp-1h] BYREF
  _BYTE v19[2]; // [rsp+70h] [rbp+Fh] BYREF
  int v20; // [rsp+72h] [rbp+11h]
  __int16 v21; // [rsp+76h] [rbp+15h]
  _OWORD v22[2]; // [rsp+78h] [rbp+17h] BYREF

  v4 = (struct _Mtx_internal_imp_t *)(a1 + 16);
  v16 = a1 + 16;
  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 16));
  v17 = 1;
  v14 = (_Mtx_t)(a1 + 48);
  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 48));
  v15 = 1;
  if ( Microsoft::Diagnostics::AsimovUploadQueue::IsShuttingDown((Microsoft::Diagnostics::AsimovUploadQueue *)a1) )
  {
    v11 = (struct _Mtx_internal_imp_t *)(a1 + 48);
    goto LABEL_7;
  }
  v5 = (_CONTEXT *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 64LL);
  RtlCaptureContext(v5);
  LOBYTE(v6) = 0;
  Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::ThreadMonitor(v18, 600000LL, v6, v5);
  if ( (unsigned int)dword_1804643B0 > 4
    && (qword_1804643C0 & 0x1000) != 0
    && (qword_1804643C8 & 0x1000) == qword_1804643C8 )
  {
    v13[0] = a2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>>(
      v7,
      (unsigned int)&unk_1803F5D9C,
      v8,
      v9,
      (__int64)v13);
  }
  v19[0] = a2;
  v19[1] = 0;
  v20 = 0;
  v21 = 0;
  v22[0] = 0LL;
  v22[1] = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v22[0]) = 0;
  v10 = *(_QWORD *)(a1 + 200);
  if ( v10 == *(_QWORD *)(a1 + 208) )
  {
    std::vector<Microsoft::Diagnostics::UploadWorkDefinition>::_Emplace_reallocate<Microsoft::Diagnostics::UploadWorkDefinition>(
      a1 + 192,
      *(_QWORD *)(a1 + 200),
      v19);
  }
  else
  {
    std::_Construct_in_place<Microsoft::Diagnostics::UploadWorkDefinition,Microsoft::Diagnostics::UploadWorkDefinition>(
      v10,
      v19);
    *(_QWORD *)(a1 + 200) += 40LL;
  }
  std::push_heap<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<Microsoft::Diagnostics::UploadWorkDefinition>>>,std::less<Microsoft::Diagnostics::UploadWorkDefinition>>(
    *(_QWORD *)(a1 + 192),
    *(_QWORD *)(a1 + 200));
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v22);
  std::vector<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_TP_WORK *,void (*)(_TP_WORK *),&public: static void wil::details::DestroyThreadPoolWork<1>::Destroy(_TP_WORK *),wistd::integral_constant<unsigned __int64,0>,_TP_WORK *,_TP_WORK *,0,std::nullptr_t>>>>::clear(a1 + 248);
  Microsoft::Diagnostics::AsimovUploadQueue::ServiceQueue((Microsoft::Diagnostics::AsimovUploadQueue *)a1);
  Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::~ThreadMonitor((Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor *)v18);
  if ( v15 )
  {
    v11 = v14;
LABEL_7:
    _Mtx_unlock(v11);
  }
  return _Mtx_unlock(v4);
}
