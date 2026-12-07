/*
 * XREFs of ??$InvokeDelegates@V_lambda_ef4f4fc14454cb89ee81a27ab7aef966_@@U?$ITypedEventHandler@PEAVControlCenterExperienceManager@Experience@Shell@Internal@Windows@@PEAVViewPositionChangedEventArgs@2345@@Foundation@Windows@@@?$InvokeTraits@$01@WRL@Microsoft@@SAJV_lambda_ef4f4fc14454cb89ee81a27ab7aef966_@@PEAVEventTargetArray@Details@12@PEAV?$EventSource@U?$ITypedEventHandler@PEAVControlCenterExperienceManager@Experience@Shell@Internal@Windows@@PEAVViewPositionChangedEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$01@WRL@Microsoft@@@12@@Z
 * Callers:
 *     ??$InvokeAll@PEAVCControlCenterExperienceManager@@PEAUIViewPositionChangedEventArgs@Experience@Shell@Internal@Windows@@@?$EventSource@U?$ITypedEventHandler@PEAVControlCenterExperienceManager@Experience@Shell@Internal@Windows@@PEAVViewPositionChangedEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$01@WRL@Microsoft@@@WRL@Microsoft@@QEAAJPEAVCControlCenterExperienceManager@@PEAUIViewPositionChangedEventArgs@Experience@Shell@Internal@Windows@@@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@IEAAKXZ
 *     ?Remove@?$EventSource@U?$ITypedEventHandler@PEAVStartExperienceManager@Experience@Shell@Internal@Windows@@H@Foundation@Windows@@U?$InvokeModeOptions@$01@WRL@Microsoft@@@WRL@Microsoft@@QEAAJUEventRegistrationToken@@@Z
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall Microsoft::WRL::InvokeTraits<2>::InvokeDelegates<_lambda_ef4f4fc14454cb89ee81a27ab7aef966_,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::ControlCenterExperienceManager *,Windows::Internal::Shell::Experience::ViewPositionChangedEventArgs *>>(
        __int64 a1,
        volatile int *a2,
        RTL_SRWLOCK *a3)
{
  volatile int *v6; // rax
  volatile int *v7; // rsi
  __int64 *v8; // rbx
  _QWORD *v9; // r14
  _QWORD *v10; // r15
  int v11; // eax
  int v12; // edi
  volatile signed __int32 *v14; // [rsp+58h] [rbp+10h] BYREF
  volatile signed __int32 *v15; // [rsp+68h] [rbp+20h] BYREF

  v14 = 0LL;
  v6 = 0LL;
  v7 = 0LL;
  if ( a2 )
  {
    Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(a2 + 3), a2);
    v15 = 0LL;
    v14 = a2;
    Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::InternalRelease(&v15);
    v6 = a2;
    v7 = a2;
  }
  v8 = (__int64 *)*((_QWORD *)v6 + 2);
  if ( v8 != *((__int64 **)v7 + 3) )
  {
    v9 = *(_QWORD **)(a1 + 8);
    v10 = *(_QWORD **)a1;
    do
    {
      v11 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)*v8 + 24LL))(
              *v8,
              (*v10 + 32LL) & -(__int64)(*v10 != 0LL),
              *v9);
      v12 = v11;
      if ( v11 < 0 )
      {
        RoTransformError((unsigned int)v11, 0LL, 0LL);
        if ( v12 == -2147417848 || v12 == -2147023174 || v12 == -1996357631 )
        {
          Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::StartExperienceManager *,int>,Microsoft::WRL::InvokeModeOptions<2>>::Remove(
            a3,
            *v8);
        }
      }
      ++v8;
    }
    while ( v8 != *((__int64 **)v7 + 3) );
  }
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::InternalRelease(&v14);
  return 0LL;
}
