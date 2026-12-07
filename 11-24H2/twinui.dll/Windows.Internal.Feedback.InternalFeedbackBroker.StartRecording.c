/*
 * XREFs of ?StartRecording@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJW4RecordingType@234@PEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?HasFeedbackLogCollectionCapability@Feedback@Internal@Windows@@YAJXZ
 *     ?LaunchPsr@InternalFeedbackBroker@Feedback@Internal@Windows@@AEAAJPEAGPEAPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z
 *     ?StopRecording@InternalFeedbackBroker@Feedback@Internal@Windows@@AEAAJ_N@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall Windows::Internal::Feedback::InternalFeedbackBroker::StartRecording(
        Windows::Internal::Feedback::InternalFeedbackBroker *this,
        enum RecordingType a2,
        HSTRING a3)
{
  __int64 v5; // rdx
  Windows::Internal::Feedback *v6; // rcx
  bool *v7; // r8
  __int64 v8; // rdx
  int HasFeedbackLogCollectionCapability; // ebx
  bool *v10; // r8
  __int64 v11; // rdx
  PCWSTR StringRawBuffer; // rax
  Windows::Internal::Feedback::InternalFeedbackBroker *v14; // rcx
  int v15; // [rsp+20h] [rbp-458h]
  HSTRING v16; // [rsp+30h] [rbp-448h] BYREF
  unsigned __int16 v17[520]; // [rsp+40h] [rbp-438h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+478h] [rbp+0h]

  v16 = a3;
  memset_0(v17, 0, sizeof(v17));
  HasFeedbackLogCollectionCapability = Windows::Internal::Feedback::HasFeedbackLogCollectionCapability(v6, v5, v7);
  if ( HasFeedbackLogCollectionCapability < 0 )
  {
    v11 = 296LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v11,
      (__int64)"shell\\twinui\\feedback\\lib\\feedbackbroker.cpp",
      (const char *)(unsigned int)HasFeedbackLogCollectionCapability);
    return (unsigned int)HasFeedbackLogCollectionCapability;
  }
  if ( (unsigned __int64)(*((_QWORD *)this + 7) - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    LOBYTE(v8) = 1;
    HasFeedbackLogCollectionCapability = Windows::Internal::Feedback::InternalFeedbackBroker::StopRecording(
                                           (HANDLE *)this - 2,
                                           v8,
                                           v10);
    if ( HasFeedbackLogCollectionCapability < 0 )
    {
      v11 = 300LL;
      goto LABEL_3;
    }
  }
  HasFeedbackLogCollectionCapability = Microsoft::WRL::Wrappers::HString::Set((HSTRING *)this + 8, &v16);
  if ( HasFeedbackLogCollectionCapability < 0 )
  {
    v11 = 303LL;
    goto LABEL_3;
  }
  StringRawBuffer = WindowsGetStringRawBuffer(*((HSTRING *)this + 8), 0LL);
  v15 = (a2 != CONTENT) + 1;
  HasFeedbackLogCollectionCapability = StringCchPrintfW(v17, 520LL, L"/feedback %s %d", StringRawBuffer, v15);
  if ( HasFeedbackLogCollectionCapability < 0 )
  {
    v11 = 310LL;
    goto LABEL_3;
  }
  HasFeedbackLogCollectionCapability = Windows::Internal::Feedback::InternalFeedbackBroker::LaunchPsr(
                                         v14,
                                         v17,
                                         (void **)this + 7);
  if ( HasFeedbackLogCollectionCapability < 0 )
  {
    v11 = 312LL;
    goto LABEL_3;
  }
  return 0LL;
}
