/*
 * XREFs of ?ContinueOnCurrentThread@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA?AVActivityThreadWatcher@2@XZ @ 0x1801B2304
 * Callers:
 *     SystemSettings::Personalization::LockScreenWidgetPicker::Open$_ResumeCoro$1 @ 0x1801C14A0 (SystemSettings--Personalization--LockScreenWidgetPicker--Open$_ResumeCoro$1.c)
 *     SystemSettings::Personalization::LockScreenWidgetPicker::Open$_ResumeCoro$1_0 @ 0x1801C1B90 (SystemSettings--Personalization--LockScreenWidgetPicker--Open$_ResumeCoro$1_0.c)
 * Callees:
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x18003FDCC (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     ?AssignMessage@StoredCallContextInfo@details@wil@@AEAAXPEBG@Z @ 0x1801B1CFC (-AssignMessage@StoredCallContextInfo@details@wil@@AEAAXPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
struct wil::CallContextInfo *__fastcall wil::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
        struct wil::details::IFailureCallback *a1,
        struct wil::CallContextInfo *a2)
{
  __int64 v4; // r9

  v4 = *((_QWORD *)a1 + 34);
  if ( *(_DWORD *)v4 == 1 )
  {
    *((_BYTE *)a2 + 24) = 0;
    *(_DWORD *)a2 = *(_DWORD *)(v4 + 40);
    *((_QWORD *)a2 + 1) = *(_QWORD *)(v4 + 48);
    if ( *(_BYTE *)(v4 + 64) )
      wil::details::StoredCallContextInfo::AssignMessage(a2, *(const unsigned __int16 **)(v4 + 56));
    else
      *((_QWORD *)a2 + 2) = *(_QWORD *)(v4 + 56);
    wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
      (struct wil::CallContextInfo *)((char *)a2 + 32),
      a1,
      a2,
      1);
  }
  else
  {
    *(_OWORD *)a2 = 0LL;
    *((_OWORD *)a2 + 1) = 0LL;
    *((_QWORD *)a2 + 4) = 0LL;
    *((_QWORD *)a2 + 5) = 0LL;
    *((_QWORD *)a2 + 6) = 0LL;
    *((_DWORD *)a2 + 14) = 0;
    *((_QWORD *)a2 + 8) = 0LL;
    *((_BYTE *)a2 + 72) = 0;
  }
  return a2;
}
