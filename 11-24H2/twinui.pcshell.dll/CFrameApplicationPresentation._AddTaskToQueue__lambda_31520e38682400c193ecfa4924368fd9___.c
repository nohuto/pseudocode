/*
 * XREFs of CFrameApplicationPresentation::_AddTaskToQueue__lambda_31520e38682400c193ecfa4924368fd9___
 * Callers:
 *     ?SetSystemVisual@CFrameApplicationPresentation@@UEAAJW4FRAME_SYSTEM_VISUAL@@@Z
 * Callees:
 *     ??0?$ActivityBase@VCAppManagerLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@AEBV01@@Z
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ
 *     ??1SetSystemVisual@CFramePresentationTelemetry@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_e77611733156e07a25f619698f3ee1ef_::_lambda_e77611733156e07a25f619698f3ee1ef_
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFrameApplicationPresentation::_AddTaskToQueue__lambda_31520e38682400c193ecfa4924368fd9___(
        _DWORD *a1,
        volatile signed __int32 **a2)
{
  volatile signed __int32 **v4; // r14
  unsigned int v5; // esi
  _QWORD *v6; // rax
  __int64 v7; // rdi
  int v8; // esi
  __int64 v10[2]; // [rsp+30h] [rbp-D0h] BYREF
  int v11; // [rsp+40h] [rbp-C0h]
  char v12; // [rsp+44h] [rbp-BCh]
  char v13; // [rsp+45h] [rbp-BBh]
  volatile signed __int32 *v14; // [rsp+48h] [rbp-B8h]
  volatile signed __int32 *v15[42]; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+C8h]

  if ( a1[14] == 2 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2080LL,
      (__int64)"pcshell\\twinui\\appmanager\\lib\\frameapppresentation.cpp",
      (const char *)0x8007139FLL);
    CFramePresentationTelemetry::SetSystemVisual::~SetSystemVisual(a2 + 2);
    return 2147947423LL;
  }
  else
  {
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)a1 + 8LL))(a1);
    v10[0] = (__int64)a1;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v10);
    v10[1] = (__int64)a1;
    v11 = *(_DWORD *)a2;
    v12 = *((_BYTE *)a2 + 4);
    v13 = *((_BYTE *)a2 + 5);
    v14 = a2[1];
    v4 = a2 + 2;
    wil::ActivityBase<CAppManagerLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CAppManagerLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
      (__int64)v15,
      (__int64)(a2 + 2));
    v15[0] = (volatile signed __int32 *)&CFramePresentationTelemetry::SetSystemVisual::`vftable';
    v5 = a1[12];
    v6 = operator new(384LL, (const struct std::nothrow_t *)&std::nothrow);
    v7 = (__int64)v6;
    if ( v6 )
    {
      Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(v6);
      lambda_e77611733156e07a25f619698f3ee1ef_::_lambda_e77611733156e07a25f619698f3ee1ef_(v7 + 16, (__int64)v10);
      *(_QWORD *)v7 = &off_1807819E0;
    }
    else
    {
      v7 = 0LL;
    }
    v8 = SHTaskPoolQueueTask(3LL, 2LL, v5, 0LL, v7, 0LL);
    if ( v7 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
    CFramePresentationTelemetry::SetSystemVisual::~SetSystemVisual(v15);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v10);
    if ( v8 >= 0 )
    {
      ++a1[52];
    }
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)a1 + 16LL))(a1);
    CFramePresentationTelemetry::SetSystemVisual::~SetSystemVisual(v4);
    return (unsigned int)v8;
  }
}
