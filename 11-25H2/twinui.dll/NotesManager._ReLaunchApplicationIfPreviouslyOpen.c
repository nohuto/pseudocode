/*
 * XREFs of ?_ReLaunchApplicationIfPreviouslyOpen@NotesManager@@AEAAJXZ
 * Callers:
 *     ?PerformDelayedInitialization@NotesManager@@EEAAJXZ
 * Callees:
 *     ??$LaunchApplication@_N@NotesManagerTelemetry@@SAX$$QEA_N@Z
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??1?$ActivityData@VNotesManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ
 *     ?_GetShouldApplicationRestart@NotesManager@@CAJPEA_N@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 *     ?reset@?$shared_object@V?$ActivityData@VNotesManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartActivity@ReLaunchApplicationIfPreviouslyOpen@NotesManagerTraceLogging@@QEAAXXZ
 *     ?Stop@ReLaunchApplicationIfPreviouslyOpen@NotesManagerTraceLogging@@QEAAX_N@Z
 *     __security_check_cookie
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_45e028afa451403ab174d330af078cd5___
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall NotesManager::_ReLaunchApplicationIfPreviouslyOpen(NotesManager *this)
{
  int v2; // edi
  int ShouldApplicationRestart; // eax
  unsigned int v4; // ebx
  char v5; // bl
  _WORD *v6; // rdx
  char v7; // al
  __int64 v8; // rcx
  char v10[8]; // [rsp+28h] [rbp-E0h] BYREF
  _BYTE v11[32]; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v12; // [rsp+50h] [rbp-B8h]
  const wchar_t *v13; // [rsp+58h] [rbp-B0h]
  _BYTE v14[40]; // [rsp+60h] [rbp-A8h] BYREF
  void **v15; // [rsp+88h] [rbp-80h] BYREF
  _BYTE v16[272]; // [rsp+90h] [rbp-78h] BYREF
  volatile signed __int32 *v17; // [rsp+1A0h] [rbp+98h] BYREF
  _BYTE v18[48]; // [rsp+1A8h] [rbp+A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+200h] [rbp+F8h]

  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v15,
    (__int64)"ReLaunchApplicationIfPreviouslyOpen");
  v15 = &NotesManagerTraceLogging::ReLaunchApplicationIfPreviouslyOpen::`vftable';
  NotesManagerTraceLogging::ReLaunchApplicationIfPreviouslyOpen::StartActivity((NotesManagerTraceLogging::ReLaunchApplicationIfPreviouslyOpen *)&v15);
  v2 = 0;
  v10[0] = 0;
  ShouldApplicationRestart = NotesManager::_GetShouldApplicationRestart((bool *)v10);
  v4 = ShouldApplicationRestart;
  if ( ShouldApplicationRestart >= 0 )
  {
    v5 = 0;
    if ( v10[0] )
    {
      v6 = (_WORD *)*((_QWORD *)this + 55);
      if ( !v6 || (v7 = 0, !*v6) )
      {
        v7 = 1;
      }
      if ( !v7 )
      {
        v5 = 1;
        std::wstring::wstring((__int64)v14, v6);
        v10[0] = 1;
        NotesManagerTelemetry::LaunchApplication<bool>(v10);
        std::wstring::wstring((__int64)v11, (__int64)v14);
        LODWORD(v12) = 1;
        v13 = L"/LaunchKind:Reboot";
        v2 = Windows::Internal::ComTaskPool::QueueTask__lambda_45e028afa451403ab174d330af078cd5___(v8, (__int64)v11);
        std::wstring::_Tidy_deallocate((__int64)v11);
        std::wstring::_Tidy_deallocate((__int64)v14);
      }
    }
    NotesManagerTraceLogging::ReLaunchApplicationIfPreviouslyOpen::Stop(
      (NotesManagerTraceLogging::ReLaunchApplicationIfPreviouslyOpen *)&v15,
      v5);
    if ( v2 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        3644LL,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v2);
    }
    v4 = v2;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      3600LL,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)ShouldApplicationRestart);
  }
  v15 = &NotesManagerTraceLogging::ReLaunchApplicationIfPreviouslyOpen::`vftable';
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((volatile signed __int32 **)&v15);
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v18);
  wil::details::shared_object<wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<NotesManagerLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v17);
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<NotesManagerLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<NotesManagerLogging,_TlgReflectorTag_Param0IsProviderType>((__int64)v16);
  return v4;
}
