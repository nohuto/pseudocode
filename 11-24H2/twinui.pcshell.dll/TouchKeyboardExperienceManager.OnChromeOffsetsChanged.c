/*
 * XREFs of ?OnChromeOffsetsChanged@TouchKeyboardExperienceManager@@UEAAJPEAUIApplicationFrame@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$AsWeak@VTouchKeyboardExperienceManager@@@WRL@Microsoft@@YAJPEAVTouchKeyboardExperienceManager@@PEAVWeakRef@01@@Z
 *     ??0?$ActivityBase@VTouchKeyboardExperienceTraceLogging@@$00$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1?$ActivityBase@VTouchKeyboardExperienceTraceLogging@@$00$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ
 *     ?Destroy@?$ActivityBase@VTouchKeyboardExperienceTraceLogging@@$00$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 *     ?IsEqualByFrame@FrameWrapper@@UEAAHPEAUIApplicationFrame@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartActivity@OnApplicationChromeOffsetsChanged@TouchKeyboardExperienceTelemetryLogger@@QEAAXXZ
 *     ?Stop@OnApplicationChromeOffsetsChanged@TouchKeyboardExperienceTelemetryLogger@@QEAAXPEBG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_2cc0e693be6ac7cae32d359bf2f130e5_::__lambda_2cc0e693be6ac7cae32d359bf2f130e5_
 *     _lambda_2cc0e693be6ac7cae32d359bf2f130e5_::_lambda_2cc0e693be6ac7cae32d359bf2f130e5_
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_2cc0e693be6ac7cae32d359bf2f130e5___
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall TouchKeyboardExperienceManager::OnChromeOffsetsChanged(
        TouchKeyboardExperienceManager *this,
        __int64 (__fastcall ***a2)(__int64 a1, int *a2, __int64 *a3))
{
  __int64 v4; // rbx
  RTL_SRWLOCK *v5; // rdi
  __int64 *v6; // rsi
  __int64 *v7; // r13
  __int64 v8; // rcx
  FrameWrapper *v9; // rcx
  __int64 (__fastcall *v10)(FrameWrapper *, __int64 (__fastcall ***)(__int64, int *, __int64 *)); // rax
  int v11; // eax
  int v12; // edi
  __int64 v13; // rsi
  __int64 *v14; // rax
  int v15; // eax
  __int64 v16; // rcx
  __int64 *v17; // rax
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v23; // [rsp+38h] [rbp-D0h] BYREF
  RTL_SRWLOCK *v24; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v25; // [rsp+48h] [rbp-C0h]
  __int64 (__fastcall ***v26)(__int64, int *, __int64 *); // [rsp+50h] [rbp-B8h] BYREF
  int v27[2]; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v28[46]; // [rsp+1A8h] [rbp+A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+350h] [rbp+248h]

  wil::ActivityBase<TouchKeyboardExperienceTraceLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<TouchKeyboardExperienceTraceLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)v27,
    (__int64)"OnApplicationChromeOffsetsChanged");
  *(_QWORD *)v27 = &TouchKeyboardExperienceTelemetryLogger::OnApplicationChromeOffsetsChanged::`vftable';
  TouchKeyboardExperienceTelemetryLogger::OnApplicationChromeOffsetsChanged::StartActivity((TouchKeyboardExperienceTelemetryLogger::OnApplicationChromeOffsetsChanged *)v27);
  v4 = 0LL;
  v25 = 0LL;
  v5 = (RTL_SRWLOCK *)((char *)this + 296);
  AcquireSRWLockShared((PSRWLOCK)this + 37);
  v24 = (RTL_SRWLOCK *)((char *)this + 296);
  v6 = (__int64 *)*((_QWORD *)this + 38);
  v7 = (__int64 *)*((_QWORD *)this + 39);
  if ( v6 != v7 )
  {
    do
    {
      v8 = *v6;
      if ( !*(_BYTE *)(*v6 + 32)
        && *(_BYTE *)(v8 + 33)
        && *(_QWORD *)(v8 + 56)
        && *(_DWORD *)(**(_QWORD **)(v8 + 48) + 16LL) != -1
        && *(_DWORD *)(v8 + 104) != -1 )
      {
        v9 = *(FrameWrapper **)(*v6 + 8);
        v10 = *(__int64 (__fastcall **)(FrameWrapper *, __int64 (__fastcall ***)(__int64, int *, __int64 *)))(*(_QWORD *)v9 + 24LL);
        v11 = v10 == FrameWrapper::IsEqualByFrame ? FrameWrapper::IsEqualByFrame(v9, a2) : v10(v9, a2);
        if ( v11 == 1 )
        {
          break;
        }
      }
      v6 += 2;
    }
    while ( v6 != v7 );
    v4 = v25;
    v5 = v24;
  }
  if ( v6 == *((__int64 **)this + 39) )
  {
    if ( v5 )
    {
      ReleaseSRWLockShared(v5);
    }
    TouchKeyboardExperienceTelemetryLogger::OnApplicationChromeOffsetsChanged::Stop(
      (TouchKeyboardExperienceTelemetryLogger::OnApplicationChromeOffsetsChanged *)v27,
      L"appFrameWrapper was not found");
    v12 = -2147023728;
  }
  else
  {
    v13 = *(_QWORD *)(*v6 + 8);
    if ( v13 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 8LL))(v13);
      v4 = v13;
      v25 = v13;
    }
    if ( v5 )
    {
      ReleaseSRWLockShared(v5);
    }
    v23 = 0LL;
    v24 = (RTL_SRWLOCK *)&v23;
    v14 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *((__int64 **)&v24);
    v15 = Microsoft::WRL::AsWeak<TouchKeyboardExperienceManager>(
            (volatile signed __int64 *)this - 15,
            (Microsoft::WRL::Details **)v14);
    v12 = v15;
    if ( v15 >= 0 )
    {
      v24 = (RTL_SRWLOCK *)((char *)this - 120);
      v26 = a2;
      if ( a2 )
      {
        ((void (__fastcall *)(__int64 (__fastcall ***)(__int64, int *, __int64 *)))(*a2)[1])(a2);
      }
      v17 = lambda_2cc0e693be6ac7cae32d359bf2f130e5_::_lambda_2cc0e693be6ac7cae32d359bf2f130e5_(
              v28,
              (__int64 *)&v26,
              &v23,
              (__int64 *)&v24,
              (volatile signed __int32 **)v27);
      v12 = Windows::Internal::ComTaskPool::QueueTask__lambda_2cc0e693be6ac7cae32d359bf2f130e5___(
              v19,
              v18,
              *((_DWORD *)this + 211),
              v17);
      lambda_2cc0e693be6ac7cae32d359bf2f130e5_::__lambda_2cc0e693be6ac7cae32d359bf2f130e5_(v28);
      if ( v12 >= 0 )
      {
        if ( a2 )
        {
          ((void (__fastcall *)(__int64 (__fastcall ***)(__int64, int *, __int64 *)))(*a2)[2])(a2);
        }
        v21 = v23;
        if ( v23 )
        {
          v23 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
        }
        if ( v4 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
        }
        v12 = 0;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          3833LL,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
          (const char *)(unsigned int)v12);
        if ( a2 )
        {
          ((void (__fastcall *)(__int64 (__fastcall ***)(__int64, int *, __int64 *)))(*a2)[2])(a2);
        }
        v20 = v23;
        if ( v23 )
        {
          v23 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
        }
        if ( v4 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
        }
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        3802LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
        (const char *)(unsigned int)v15);
      v16 = v23;
      if ( v23 )
      {
        v23 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
      }
      if ( v4 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
      }
    }
  }
  *(_QWORD *)v27 = &TouchKeyboardExperienceTelemetryLogger::OnApplicationChromeOffsetsChanged::`vftable';
  wil::ActivityBase<TouchKeyboardExperienceTraceLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy(v27);
  wil::ActivityBase<TouchKeyboardExperienceTraceLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<TouchKeyboardExperienceTraceLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>((__int64)v27);
  return (unsigned int)v12;
}
