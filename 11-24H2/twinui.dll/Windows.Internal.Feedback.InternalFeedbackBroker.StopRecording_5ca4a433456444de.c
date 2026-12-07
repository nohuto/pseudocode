/*
 * XREFs of ?StopRecording@InternalFeedbackBroker@Feedback@Internal@Windows@@AEAAJ_N@Z
 * Callers:
 *     ??1InternalFeedbackBroker@Feedback@Internal@Windows@@UEAA@XZ
 *     ?StartRecording@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJW4RecordingType@234@PEAUHSTRING__@@@Z
 *     ?StopRecording@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJXZ
 * Callees:
 *     ?HasFeedbackLogCollectionCapability@Feedback@Internal@Windows@@YAJXZ
 *     ?LaunchPsr@InternalFeedbackBroker@Feedback@Internal@Windows@@AEAAJPEAGPEAPEAX@Z
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall Windows::Internal::Feedback::InternalFeedbackBroker::StopRecording(
        HANDLE *this,
        __int64 a2,
        bool *a3)
{
  int HasFeedbackLogCollectionCapability; // ebx
  __int64 v5; // rdx
  Windows::Internal::Feedback::InternalFeedbackBroker *v7; // rcx
  DWORD v8; // ebx
  unsigned __int16 v9[264]; // [rsp+20h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+248h] [rbp+0h]

  if ( (_BYTE)a2 )
  {
    HasFeedbackLogCollectionCapability = Windows::Internal::Feedback::HasFeedbackLogCollectionCapability(
                                           (Windows::Internal::Feedback *)this,
                                           a2,
                                           a3);
    if ( HasFeedbackLogCollectionCapability < 0 )
    {
      v5 = 344LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v5,
        (__int64)"shell\\twinui\\feedback\\lib\\feedbackbroker.cpp",
        (const char *)(unsigned int)HasFeedbackLogCollectionCapability);
      return (unsigned int)HasFeedbackLogCollectionCapability;
    }
  }
  if ( (((unsigned __int64)this[9] + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
  {
    memset_0(v9, 0, 0x208uLL);
    HasFeedbackLogCollectionCapability = StringCchCopyW((char *)v9, 260LL, (char *)L"/stop");
    if ( HasFeedbackLogCollectionCapability < 0 )
    {
      v5 = 351LL;
      goto LABEL_4;
    }
    HasFeedbackLogCollectionCapability = Windows::Internal::Feedback::InternalFeedbackBroker::LaunchPsr(v7, v9, 0LL);
    if ( HasFeedbackLogCollectionCapability < 0 )
    {
      v5 = 353LL;
      goto LABEL_4;
    }
    v8 = WaitForSingleObjectEx(this[9], 0xEA60u, 1);
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      this + 9,
      0LL);
    if ( v8 )
    {
      HasFeedbackLogCollectionCapability = -2147418113;
      v5 = 357LL;
      goto LABEL_4;
    }
  }
  return 0LL;
}
