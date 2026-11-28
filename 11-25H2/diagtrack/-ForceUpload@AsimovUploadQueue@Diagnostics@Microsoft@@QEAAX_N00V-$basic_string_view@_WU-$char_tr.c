/*
 * XREFs of ?ForceUpload@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAX_N00V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801D6648
 * Callers:
 *     ?SvcCtrlHandler@@YAKKKPEAX0@Z @ 0x18001EE10 (-SvcCtrlHandler@@YAKKKPEAX0@Z.c)
 *     ?ForceUpload@UtcApiManager@Diagnostics@Microsoft@@UEAAJEHH@Z @ 0x1802468C0 (-ForceUpload@UtcApiManager@Diagnostics@Microsoft@@UEAAJEHH@Z.c)
 *     ?TenantForceUpload@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_WEHH@Z @ 0x18024FE90 (-TenantForceUpload@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_WEHH@Z.c)
 * Callees:
 *     ?reset@?$unique_ptr@VAsimovUploadWorkItem@Diagnostics@Microsoft@@U?$default_delete@VAsimovUploadWorkItem@Diagnostics@Microsoft@@@std@@@std@@QEAAXPEAVAsimovUploadWorkItem@Diagnostics@Microsoft@@@Z @ 0x18001CCFC (-reset@-$unique_ptr@VAsimovUploadWorkItem@Diagnostics@Microsoft@@U-$default_delete@VAsimovUpload.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolWork@$00@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_WORK@@@Z @ 0x18001CFC4 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThreadP.c)
 *     ?SetEvent@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEBAXXZ @ 0x18001D820 (-SetEvent@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@w.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800A8084 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800D1324 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?ServiceQueue@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXAEAV?$unique_lock@Vrecursive_mutex@std@@@std@@@Z @ 0x180188C98 (-ServiceQueue@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXAEAV-$unique_lock@Vrecursive_mutex@s.c)
 *     _Microsoft::Diagnostics::AsimovUploadQueue::ForceUpload_::_2_::_lambda_2_::operator() @ 0x1801D5F80 (_Microsoft--Diagnostics--AsimovUploadQueue--ForceUpload_--_2_--_lambda_2_--operator().c)
 */

// Hidden C++ exception states: #wind=3
int __fastcall Microsoft::Diagnostics::AsimovUploadQueue::ForceUpload(
        __int64 a1,
        char a2,
        char a3,
        char a4,
        __int128 *a5)
{
  __int64 v9; // rcx
  __int128 v11; // [rsp+20h] [rbp-30h] BYREF
  __int64 v12; // [rsp+30h] [rbp-20h]
  char v13; // [rsp+38h] [rbp-18h]
  _BYTE v14[16]; // [rsp+40h] [rbp-10h] BYREF

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)v14, (std::_Mutex_base *)(a1 + 16));
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v11,
    (std::_Mutex_base *)(a1 + 48));
  *(_BYTE *)(a1 + 241) = 1;
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)&v11);
  v12 = a1;
  v13 = 1;
  v9 = *(_QWORD *)(a1 + 224);
  if ( v9 )
  {
    *(_WORD *)(v9 + 40) = 2;
    _SetEvent___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil__QEBAXXZ((HANDLE *)(v9 + 48));
    wil::details::unique_storage<wil::details::resource_policy<_TP_WORK *,void (*)(_TP_WORK *),&public: static void wil::details::DestroyThreadPoolWork<1>::Destroy(_TP_WORK *),wistd::integral_constant<unsigned __int64,0>,_TP_WORK *,_TP_WORK *,0,std::nullptr_t>>::reset(
      (__int64 *)(a1 + 232),
      0LL);
    std::unique_ptr<Microsoft::Diagnostics::AsimovUploadWorkItem>::reset((__int64 *)(a1 + 224), 0LL);
  }
  v11 = *a5;
  if ( a4 )
    Microsoft::Diagnostics::AsimovUploadQueue::ForceUpload_::_2_::_lambda_2_::operator()((__int64)&v11, 2);
  if ( a3 )
    Microsoft::Diagnostics::AsimovUploadQueue::ForceUpload_::_2_::_lambda_2_::operator()((__int64)&v11, 1);
  if ( a2 )
    Microsoft::Diagnostics::AsimovUploadQueue::ForceUpload_::_2_::_lambda_2_::operator()((__int64)&v11, 0);
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v11,
    (std::_Mutex_base *)(a1 + 48));
  *(_BYTE *)(a1 + 241) = 0;
  Microsoft::Diagnostics::AsimovUploadQueue::ServiceQueue(
    (Microsoft::Diagnostics::AsimovUploadQueue *)a1,
    (__int64)&v11);
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)&v11);
  return std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v14);
}
