/*
 * XREFs of ?StartRecording@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJW4RecordingType@234@PEAUHSTRING__@@@Z @ 0x18021A460
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18000BF30 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x1800A5AA0 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ?StopRecording@InternalFeedbackBroker@Feedback@Internal@Windows@@AEAAJ_N@Z @ 0x1800CF0B0 (-StopRecording@InternalFeedbackBroker@Feedback@Internal@Windows@@AEAAJ_N@Z.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     memset_0 @ 0x180111F9C (memset_0.c)
 *     ?HasFeedbackLogCollectionCapability@Feedback@Internal@Windows@@YAJXZ @ 0x18021A0A0 (-HasFeedbackLogCollectionCapability@Feedback@Internal@Windows@@YAJXZ.c)
 *     ?LaunchPsr@InternalFeedbackBroker@Feedback@Internal@Windows@@AEAAJPEAGPEAPEAX@Z @ 0x18021A18C (-LaunchPsr@InternalFeedbackBroker@Feedback@Internal@Windows@@AEAAJPEAGPEAPEAX@Z.c)
 */

__int64 __fastcall Windows::Internal::Feedback::InternalFeedbackBroker::StartRecording(
        Windows::Internal::Feedback::InternalFeedbackBroker *this,
        enum RecordingType a2,
        HSTRING a3)
{
  __int64 v5; // rdx
  Windows::Internal::Feedback *v6; // rcx
  bool *v7; // r8
  int HasFeedbackLogCollectionCapability; // ebx
  __int64 v9; // rdx
  PCWSTR StringRawBuffer; // rax
  Windows::Internal::Feedback::InternalFeedbackBroker *v12; // rcx
  int v13; // [rsp+20h] [rbp-458h]
  HSTRING v14; // [rsp+30h] [rbp-448h] BYREF
  unsigned __int16 v15[520]; // [rsp+40h] [rbp-438h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+478h] [rbp+0h]

  v14 = a3;
  memset_0(v15, 0, sizeof(v15));
  HasFeedbackLogCollectionCapability = Windows::Internal::Feedback::HasFeedbackLogCollectionCapability(v6, v5, v7);
  if ( HasFeedbackLogCollectionCapability < 0 )
  {
    v9 = 296LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"shell\\twinui\\feedback\\lib\\feedbackbroker.cpp",
      (const char *)(unsigned int)HasFeedbackLogCollectionCapability);
    return (unsigned int)HasFeedbackLogCollectionCapability;
  }
  if ( (unsigned __int64)(*((_QWORD *)this + 7) - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    HasFeedbackLogCollectionCapability = Windows::Internal::Feedback::InternalFeedbackBroker::StopRecording(
                                           (HANDLE *)this - 2,
                                           1);
    if ( HasFeedbackLogCollectionCapability < 0 )
    {
      v9 = 300LL;
      goto LABEL_3;
    }
  }
  HasFeedbackLogCollectionCapability = Microsoft::WRL::Wrappers::HString::Set((HSTRING *)this + 8, &v14);
  if ( HasFeedbackLogCollectionCapability < 0 )
  {
    v9 = 303LL;
    goto LABEL_3;
  }
  StringRawBuffer = WindowsGetStringRawBuffer(*((HSTRING *)this + 8), 0LL);
  v13 = (a2 != CONTENT) + 1;
  HasFeedbackLogCollectionCapability = StringCchPrintfW(v15, 520LL, L"/feedback %s %d", StringRawBuffer, v13);
  if ( HasFeedbackLogCollectionCapability < 0 )
  {
    v9 = 310LL;
    goto LABEL_3;
  }
  HasFeedbackLogCollectionCapability = Windows::Internal::Feedback::InternalFeedbackBroker::LaunchPsr(
                                         v12,
                                         (const WCHAR *)v15,
                                         (void **)this + 7);
  if ( HasFeedbackLogCollectionCapability < 0 )
  {
    v9 = 312LL;
    goto LABEL_3;
  }
  return 0LL;
}
