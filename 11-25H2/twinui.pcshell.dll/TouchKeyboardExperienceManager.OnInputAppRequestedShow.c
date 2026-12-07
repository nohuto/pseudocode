/*
 * XREFs of ?OnInputAppRequestedShow@TouchKeyboardExperienceManager@@AEAAJIUtagRECT@@UViewOptions@@@Z
 * Callers:
 *     ?Show@TouchKeyboardExperienceManager@@UEAAJIURect@Foundation@Windows@@PEAUIViewOptions@KeyboardHosting@Shell@Internal@4@@Z
 * Callees:
 *     ??$AsWeak@VTouchKeyboardExperienceManager@@@WRL@Microsoft@@YAJPEAVTouchKeyboardExperienceManager@@PEAVWeakRef@01@@Z
 *     ??0?$ActivityBase@VTouchKeyboardExperienceTraceLogging@@$00$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@AEBV01@@Z
 *     ??0?$ActivityBase@VTouchKeyboardExperienceTraceLogging@@$00$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??0ViewOptions@@QEAA@AEBU0@@Z
 *     ??1?$ActivityBase@VTouchKeyboardExperienceTraceLogging@@$00$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ??1OnInputAppRequestedShowActivity_Queued@TouchKeyboardExperienceTelemetryLogger@@QEAA@XZ
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ
 *     ?_Tidy@?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@AEAAXXZ
 *     ?Destroy@?$ActivityBase@VTouchKeyboardExperienceTraceLogging@@$00$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 *     ?EnablePreloadForUser@InputAppPreloader@KeyboardHosting@@QEAAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 *     ?StartActivity@OnInputAppRequestedShowActivity_Queued@TouchKeyboardExperienceTelemetryLogger@@QEAAXII@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_535cda81f56102f1b27ac51931f97a4c___
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall TouchKeyboardExperienceManager::OnInputAppRequestedShow(__int64 a1, int a2, _OWORD *a3, __int64 a4)
{
  int v8; // ebx
  __int64 *v9; // rax
  int v10; // eax
  int v11; // ebx
  void (*v12)(void); // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  KeyboardHosting::InputAppPreloader *v15; // rcx
  Microsoft::WRL::Details *v16; // rcx
  Microsoft::WRL::Details *v18; // rcx
  Microsoft::WRL::Details *v19; // rcx
  int v20; // ecx
  int v21; // eax
  Microsoft::WRL::Details *v22; // [rsp+20h] [rbp-E0h] BYREF
  __int64 *v23[3]; // [rsp+28h] [rbp-D8h] BYREF
  int v24; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v25; // [rsp+44h] [rbp-BCh]
  ViewOptions v26[8]; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v27[24]; // [rsp+78h] [rbp-88h] BYREF
  __int64 v28[2]; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v29[42]; // [rsp+A0h] [rbp-60h] BYREF
  volatile signed __int32 *v30[42]; // [rsp+1F0h] [rbp+F0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+388h] [rbp+288h]

  v23[1] = (__int64 *)a4;
  v8 = *(_DWORD *)(a4 + 4);
  wil::ActivityBase<TouchKeyboardExperienceTraceLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<TouchKeyboardExperienceTraceLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)v30,
    (__int64)"OnInputAppRequestedShowActivity_Queued");
  v30[0] = (volatile signed __int32 *)&TouchKeyboardExperienceTelemetryLogger::OnInputAppRequestedShowActivity_Queued::`vftable';
  TouchKeyboardExperienceTelemetryLogger::OnInputAppRequestedShowActivity_Queued::StartActivity(
    (TouchKeyboardExperienceTelemetryLogger::OnInputAppRequestedShowActivity_Queued *)v30,
    a2,
    v8);
  if ( a2 == *(_DWORD *)(a1 + 604) )
  {
    *(_DWORD *)(a1 + 608) = 1;
    v20 = 1;
    while ( _InterlockedExchange((volatile __int32 *)(a1 + 832), 1) )
    {
      while ( *(_DWORD *)(a1 + 832) )
      {
        v21 = v20;
        if ( !v20 )
        {
          goto LABEL_24;
        }
        do
        {
          _mm_pause();
          --v21;
        }
        while ( v21 );
        if ( v20 >= 64 )
        {
          v20 = 64;
        }
        else
        {
LABEL_24:
          v20 *= 2;
        }
      }
    }
    *(_OWORD *)(a1 + 836) = *a3;
    _InterlockedExchange((volatile __int32 *)(a1 + 832), 0);
  }
  v22 = 0LL;
  v23[0] = (__int64 *)&v22;
  v9 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(v23);
  v10 = Microsoft::WRL::AsWeak<TouchKeyboardExperienceManager>(
          (volatile signed __int64 *)a1,
          (Microsoft::WRL::Details **)v9);
  v11 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1181LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v10);
    v18 = v22;
    if ( v22 )
    {
      v22 = 0LL;
      (*(void (__fastcall **)(Microsoft::WRL::Details *))(*(_QWORD *)v18 + 16LL))(v18);
    }
  }
  else
  {
    v24 = a2;
    v25 = *a3;
    ViewOptions::ViewOptions(v26, (const struct ViewOptions *)a4);
    v28[0] = (__int64)v22;
    if ( v22 )
    {
      v12 = *(void (**)(void))(*(_QWORD *)v22 + 8LL);
      if ( (char *)v12 == (char *)Microsoft::WRL::Details::SafeUnknownIncrementReference )
      {
        Microsoft::WRL::Details::SafeUnknownIncrementReference(
          v22,
          (volatile int *)Microsoft::WRL::Details::SafeUnknownIncrementReference);
      }
      else
      {
        v12();
      }
    }
    v28[1] = a1;
    wil::ActivityBase<TouchKeyboardExperienceTraceLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<TouchKeyboardExperienceTraceLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
      (__int64)v29,
      v30);
    v29[0] = &TouchKeyboardExperienceTelemetryLogger::OnInputAppRequestedShowActivity_Queued::`vftable';
    v11 = Windows::Internal::ComTaskPool::QueueTask__lambda_535cda81f56102f1b27ac51931f97a4c___(
            v14,
            v13,
            *(_DWORD *)(a1 + 964),
            (__int64)&v24);
    TouchKeyboardExperienceTelemetryLogger::OnInputAppRequestedShowActivity_Queued::~OnInputAppRequestedShowActivity_Queued((TouchKeyboardExperienceTelemetryLogger::OnInputAppRequestedShowActivity_Queued *)v29);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v28);
    std::vector<Geometry::CRect>::_Tidy((__int64)v27);
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1235LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
        (const char *)(unsigned int)v11);
      v19 = v22;
      if ( v22 )
      {
        v22 = 0LL;
        (*(void (__fastcall **)(Microsoft::WRL::Details *))(*(_QWORD *)v19 + 16LL))(v19);
      }
    }
    else
    {
      v15 = *(KeyboardHosting::InputAppPreloader **)(a1 + 968);
      if ( v15 )
      {
        KeyboardHosting::InputAppPreloader::EnablePreloadForUser(v15);
      }
      v16 = v22;
      if ( v22 )
      {
        v22 = 0LL;
        (*(void (__fastcall **)(Microsoft::WRL::Details *))(*(_QWORD *)v16 + 16LL))(v16);
      }
      v11 = 0;
    }
  }
  v30[0] = (volatile signed __int32 *)&TouchKeyboardExperienceTelemetryLogger::OnInputAppRequestedShowActivity_Queued::`vftable';
  wil::ActivityBase<TouchKeyboardExperienceTraceLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy(v30);
  wil::ActivityBase<TouchKeyboardExperienceTraceLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<TouchKeyboardExperienceTraceLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>((__int64)v30);
  std::vector<Geometry::CRect>::_Tidy(a4 + 32);
  return (unsigned int)v11;
}
