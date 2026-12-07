/*
 * XREFs of _lambda_ca324c265ed58b3d9541d2204f682216_::operator()
 * Callers:
 *     CAsyncCallbackWithLambda__lambda_ca324c265ed58b3d9541d2204f682216__&_::Invoke
 * Callees:
 *     ?GetFrame@CFrameApplicationPresentation@@UEAAJPEAPEAUIApplicationFrameProxy@@@Z
 *     ?InternalAddRef@?$ComPtr@VCApplicationFrameWrapper@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VCSplashScreen@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_d555ae02e1c7470ab08a3ee8bfae7ebd___
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_ca324c265ed58b3d9541d2204f682216_::operator()(__int64 a1)
{
  CFrameApplicationPresentation *v2; // rbx
  __int64 (__fastcall *v3)(CFrameApplicationPresentation *, struct IApplicationFrameProxy **); // rsi
  int Frame; // eax
  __int64 v5; // rcx
  __int64 v6; // r8
  int v7; // ebx
  struct IApplicationFrameProxy *v8; // rcx
  struct IApplicationFrameProxy *v10; // [rsp+40h] [rbp+20h] BYREF
  unsigned int v11; // [rsp+48h] [rbp+28h] BYREF
  __int64 v12; // [rsp+50h] [rbp+30h] BYREF

  v11 = 0;
  v10 = 0LL;
  v2 = *(CFrameApplicationPresentation **)(*(_QWORD *)a1 + 120LL);
  v3 = *(__int64 (__fastcall **)(CFrameApplicationPresentation *, struct IApplicationFrameProxy **))(*(_QWORD *)v2 + 136LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  if ( v3 == CFrameApplicationPresentation::GetFrame )
  {
    Frame = CFrameApplicationPresentation::GetFrame(v2, &v10);
  }
  else
  {
    Frame = v3(v2, &v10);
  }
  if ( Frame >= 0 )
  {
    (*(void (__fastcall **)(struct IApplicationFrameProxy *, unsigned int *))(*(_QWORD *)v10 + 168LL))(v10, &v11);
  }
  v12 = *(_QWORD *)a1;
  Microsoft::WRL::ComPtr<CApplicationFrameWrapper>::InternalAddRef(&v12);
  v7 = Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_d555ae02e1c7470ab08a3ee8bfae7ebd___(v5, v11, v6, &v12);
  Microsoft::WRL::ComPtr<CSplashScreen>::InternalRelease(&v12);
  if ( v7 < 0 )
  {
    AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
    *(_BYTE *)(*(_QWORD *)a1 + 129LL) = 0;
    ReleaseSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  }
  v8 = v10;
  if ( v10 )
  {
    v10 = 0LL;
    (*(void (__fastcall **)(struct IApplicationFrameProxy *))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return 0LL;
}
