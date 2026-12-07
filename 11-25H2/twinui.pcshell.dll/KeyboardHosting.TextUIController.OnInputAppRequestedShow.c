/*
 * XREFs of ?OnInputAppRequestedShow@TextUIController@KeyboardHosting@@QEAAJIUtagRECT@@UTextUIViewOptions@2@@Z
 * Callers:
 *     ?Show@TouchKeyboardExperienceManager2@@UEAAJIURect@Foundation@Windows@@PEAUIViewOptions@KeyboardHosting@Shell@Internal@4@@Z
 * Callees:
 *     ??$AsWeak@VTextUIController@KeyboardHosting@@@WRL@Microsoft@@YAJPEAVTextUIController@KeyboardHosting@@PEAVWeakRef@01@@Z
 *     ??$Start@AEAII@OnInputAppRequestedShowActivity_Queued@TouchKeyboardExperienceTelemetryLogger@@SA?AV01@AEAI$$QEAI@Z
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ??1OnInputAppRequestedShowActivity_Queued@TouchKeyboardExperienceTelemetryLogger@@QEAA@XZ
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ
 *     ?_Tidy@?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@AEAAXXZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsTouchKeyboardViewId@TextUIViewRegistry@KeyboardHosting@@QEBA_NI@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDispatcher@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_e72e5590ade9f915f8643d64c8fb7955_::__lambda_e72e5590ade9f915f8643d64c8fb7955_
 *     _lambda_e72e5590ade9f915f8643d64c8fb7955_::_lambda_e72e5590ade9f915f8643d64c8fb7955_
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e72e5590ade9f915f8643d64c8fb7955_____lambda_e72e5590ade9f915f8643d64c8fb7955___
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall KeyboardHosting::TextUIController::OnInputAppRequestedShow(
        __int64 a1,
        unsigned int a2,
        _OWORD *a3,
        Microsoft::WRL::Details *a4)
{
  __int64 *v7; // rax
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rax
  unsigned int v11; // edi
  volatile signed __int32 **v12; // rax
  __int64 v13; // rbx
  volatile signed __int32 *v14; // rcx
  int v15; // edi
  Microsoft::WRL::Details **v17; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v18; // [rsp+48h] [rbp-B8h] BYREF
  Microsoft::WRL::Details *v19[2]; // [rsp+50h] [rbp-B0h] BYREF
  volatile signed __int32 *v20[42]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v21[432]; // [rsp+1B0h] [rbp+B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+398h] [rbp+298h]

  v18 = a2;
  v19[1] = a4;
  LODWORD(v17) = *((_DWORD *)a4 + 1);
  TouchKeyboardExperienceTelemetryLogger::OnInputAppRequestedShowActivity_Queued::Start<unsigned int &,unsigned int>(
    (TouchKeyboardExperienceTelemetryLogger::OnInputAppRequestedShowActivity_Queued *)v20,
    (int *)&v18,
    (int *)&v17);
  if ( KeyboardHosting::TextUIViewRegistry::IsTouchKeyboardViewId(*(RTL_SRWLOCK **)(a1 + 96), v18) )
  {
    *(_DWORD *)(a1 + 176) = 1;
    wil::AcquireSRWLockExclusive((RTL_SRWLOCK **)&v17, (RTL_SRWLOCK *)(a1 + 568));
    *(_OWORD *)(a1 + 584) = *a3;
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((RTL_SRWLOCK **)&v17);
  }
  v19[0] = 0LL;
  v17 = v19;
  v7 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *((__int64 **)&v17);
  v8 = Microsoft::WRL::AsWeak<KeyboardHosting::TextUIController>((volatile signed __int64 *)a1, v7);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v17 = (Microsoft::WRL::Details **)a1;
    v10 = lambda_e72e5590ade9f915f8643d64c8fb7955_::_lambda_e72e5590ade9f915f8643d64c8fb7955_(
            (__int64)v21,
            &v18,
            a3,
            (__int64)a4,
            v19,
            &v17,
            v20);
    v11 = *(_DWORD *)(a1 + 172);
    v12 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e72e5590ade9f915f8643d64c8fb7955_____lambda_e72e5590ade9f915f8643d64c8fb7955___(
            (volatile signed __int32 **)&v17,
            v10);
    v13 = (__int64)*v12;
    *v12 = 0LL;
    v14 = (volatile signed __int32 *)v17;
    if ( v17 )
    {
      v17 = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallbackDispatcher>::Release(v14);
    }
    v15 = SHTaskPoolQueueTask(0LL, 2LL, v11, 0LL, v13, 0LL);
    if ( v13 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
    lambda_e72e5590ade9f915f8643d64c8fb7955_::__lambda_e72e5590ade9f915f8643d64c8fb7955_((__int64)v21);
    if ( v15 >= 0 )
    {
      v9 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        575LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
        (const char *)(unsigned int)v15);
      v9 = v15;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      507LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
      (const char *)(unsigned int)v8);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v19);
  TouchKeyboardExperienceTelemetryLogger::OnInputAppRequestedShowActivity_Queued::~OnInputAppRequestedShowActivity_Queued((TouchKeyboardExperienceTelemetryLogger::OnInputAppRequestedShowActivity_Queued *)v20);
  std::vector<Geometry::CRect>::_Tidy((__int64)a4 + 32);
  return v9;
}
