/*
 * XREFs of ?UnsubscribeFromFeatureReportingUsage@Internal@TargetedContent@Services@Windows@@YAJPEAUITargetedContentTriggerInternal@1234@V?$shared_ptr@VCorrelationVectorWrapper@Background@ContentDeliveryManager@@@std@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIStorageFolder@Storage@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?GetFeatureIdAndReportingIdForTrigger@Internal@TargetedContent@Services@Windows@@YAJPEAUITargetedContentTriggerInternal@1234@AEAIAEAG@Z
 *     ?GetWnfStateForTrigger@Internal@TargetedContent@Services@Windows@@YA?AU_WNF_STATE_NAME@@PEAUITargetedContentTriggerInternal@1234@@Z
 *     ?MakeFeatureUsageListener@Internal@TargetedContent@Services@Windows@@YA?AV?$com_ptr_t@UIFeatureUsageListener@@Uerr_exception_policy@wil@@@wil@@XZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Windows::Services::TargetedContent::Internal::UnsubscribeFromFeatureReportingUsage(
        Windows::Services::TargetedContent::Internal *this,
        __int64 a2,
        __int64 a3,
        unsigned __int16 *a4)
{
  int FeatureIdAndReportingIdForTrigger; // eax
  struct Windows::Services::TargetedContent::Internal::ITargetedContentTriggerInternal *v7; // rdx
  struct _WNF_STATE_NAME v8; // rbx
  int v9; // eax
  const char *v10; // r9
  std::_Ref_count_base *v11; // rcx
  std::_Ref_count_base *v13; // rcx
  int v14; // [rsp+20h] [rbp-48h]
  HSTRING_HEADER v15; // [rsp+40h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  unsigned int v18; // [rsp+80h] [rbp+18h] BYREF
  unsigned int v19; // [rsp+88h] [rbp+20h] BYREF

  v19 = 0;
  LOWORD(v18) = 0;
  FeatureIdAndReportingIdForTrigger = Windows::Services::TargetedContent::Internal::GetFeatureIdAndReportingIdForTrigger(
                                        this,
                                        (struct Windows::Services::TargetedContent::Internal::ITargetedContentTriggerInternal *)&v19,
                                        &v18,
                                        a4);
  try
  {
    if ( FeatureIdAndReportingIdForTrigger < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        572LL,
        (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\triggermanager\\triggermanagerutils.cpp",
        (const char *)(unsigned int)FeatureIdAndReportingIdForTrigger,
        v14);
    }
    v8.Value = Windows::Services::TargetedContent::Internal::GetWnfStateForTrigger(this, v7).Value;
    *(struct _WNF_STATE_NAME *)&v15.Reserved.Reserved2[8] = v8;
    Windows::Services::TargetedContent::Internal::MakeFeatureUsageListener(&v15);
    v9 = (*(__int64 (__fastcall **)(PVOID, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v15.Reserved.Reserved1 + 32LL))(
           v15.Reserved.Reserved1,
           v19,
           (unsigned __int16)v18,
           0LL);
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        579LL,
        (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\triggermanager\\triggermanagerutils.cpp",
        (const char *)(unsigned int)v9,
        v8.Data[0]);
    }
    wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>(&v15);
  }
  catch ( ... )
  {
    v18 = wil::details::in1diag3::Return_CaughtException(
            retaddr,
            (void *)0x247,
            (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\triggermanager\\triggermanagerutils.cpp",
            v10);
    v13 = *(std::_Ref_count_base **)(a2 + 8);
    if ( v13 )
    {
      std::_Ref_count_base::_Decref(v13);
    }
    return v18;
  }
  v11 = *(std::_Ref_count_base **)(a2 + 8);
  if ( v11 )
  {
    std::_Ref_count_base::_Decref(v11);
  }
  return 0LL;
}
