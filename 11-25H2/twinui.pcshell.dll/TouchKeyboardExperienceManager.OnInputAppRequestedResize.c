/*
 * XREFs of ?OnInputAppRequestedResize@TouchKeyboardExperienceManager@@AEAAJIUtagRECT@@@Z
 * Callers:
 *     ?Resize@TouchKeyboardExperienceManager@@UEAAJIURect@Foundation@Windows@@@Z
 * Callees:
 *     ??$AsWeak@VTouchKeyboardExperienceManager@@@WRL@Microsoft@@YAJPEAVTouchKeyboardExperienceManager@@PEAVWeakRef@01@@Z
 *     ??$Start@AEAI@OnInputAppRequestedResizeActivity_Queued@TouchKeyboardExperienceTelemetryLogger@@SA?AV01@AEAI@Z
 *     ??0?$ActivityBase@VTouchKeyboardExperienceTraceLogging@@$00$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@AEBV01@@Z
 *     ??1OnInputAppRequestedResizeActivity_Queued@TouchKeyboardExperienceTelemetryLogger@@QEAA@XZ
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDispatcher@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_c135f4d840d78feb7ff56d499e2694e3_::__lambda_c135f4d840d78feb7ff56d499e2694e3_
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a8f221a66139164716cdabf9a2f40f47_____lambda_a8f221a66139164716cdabf9a2f40f47___
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall TouchKeyboardExperienceManager::OnInputAppRequestedResize(
        TouchKeyboardExperienceManager *this,
        int a2,
        struct tagRECT *a3)
{
  __int64 *v5; // rax
  int v6; // eax
  unsigned int v7; // ebx
  void (*v8)(void); // rax
  unsigned int v9; // edi
  volatile signed __int32 **v10; // rax
  __int64 v11; // rbx
  volatile signed __int32 *v12; // rcx
  int v13; // edi
  volatile signed __int32 *v15; // [rsp+30h] [rbp-D0h] BYREF
  Microsoft::WRL::Details *v16; // [rsp+38h] [rbp-C8h] BYREF
  Microsoft::WRL::Details **v17; // [rsp+40h] [rbp-C0h] BYREF
  int v18; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v19; // [rsp+54h] [rbp-ACh]
  Microsoft::WRL::Details *v20; // [rsp+68h] [rbp-98h]
  TouchKeyboardExperienceManager *v21; // [rsp+70h] [rbp-90h]
  void **v22; // [rsp+78h] [rbp-88h] BYREF
  volatile signed __int32 *v23[42]; // [rsp+1D0h] [rbp+D0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+348h] [rbp+248h]

  LODWORD(v15) = a2;
  TouchKeyboardExperienceTelemetryLogger::OnInputAppRequestedResizeActivity_Queued::Start<unsigned int &>(
    (TouchKeyboardExperienceTelemetryLogger::OnInputAppRequestedResizeActivity_Queued *)v23,
    (int *)&v15);
  v16 = 0LL;
  v17 = &v16;
  v5 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *((__int64 **)&v17);
  v6 = Microsoft::WRL::AsWeak<TouchKeyboardExperienceManager>(
         (volatile signed __int64 *)this,
         (Microsoft::WRL::Details **)v5);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v18 = (int)v15;
    v19 = (__int128)*a3;
    v20 = v16;
    if ( v16 )
    {
      v8 = *(void (**)(void))(*(_QWORD *)v16 + 8LL);
      if ( (char *)v8 == (char *)Microsoft::WRL::Details::SafeUnknownIncrementReference )
      {
        Microsoft::WRL::Details::SafeUnknownIncrementReference(
          v16,
          (volatile int *)Microsoft::WRL::Details::SafeUnknownIncrementReference);
      }
      else
      {
        v8();
      }
    }
    v21 = this;
    wil::ActivityBase<TouchKeyboardExperienceTraceLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<TouchKeyboardExperienceTraceLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
      (__int64)&v22,
      v23);
    v22 = &TouchKeyboardExperienceTelemetryLogger::OnInputAppRequestedResizeActivity_Queued::`vftable';
    v9 = *((_DWORD *)this + 241);
    v10 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a8f221a66139164716cdabf9a2f40f47_____lambda_a8f221a66139164716cdabf9a2f40f47___(
            &v15,
            (__int64)&v18);
    v11 = (__int64)*v10;
    *v10 = 0LL;
    v12 = v15;
    if ( v15 )
    {
      v15 = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallbackDispatcher>::Release(v12);
    }
    v13 = SHTaskPoolQueueTask(0LL, 2LL, v9, 0LL, v11, 0LL);
    if ( v11 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
    lambda_c135f4d840d78feb7ff56d499e2694e3_::__lambda_c135f4d840d78feb7ff56d499e2694e3_((__int64)&v18);
    if ( v13 >= 0 )
    {
      v7 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1455LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
        (const char *)(unsigned int)v13);
      v7 = v13;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1419LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v6);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
  TouchKeyboardExperienceTelemetryLogger::OnInputAppRequestedResizeActivity_Queued::~OnInputAppRequestedResizeActivity_Queued((TouchKeyboardExperienceTelemetryLogger::OnInputAppRequestedResizeActivity_Queued *)v23);
  return v7;
}
