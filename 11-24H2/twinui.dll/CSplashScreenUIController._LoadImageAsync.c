/*
 * XREFs of ?_LoadImageAsync@CSplashScreenUIController@@AEAAJXZ
 * Callers:
 *     ?_UpdateImage@CSplashScreenUIController@@AEAAJXZ
 *     ?LoadImageW@CSplashScreenUIController@@UEAAJXZ
 * Callees:
 *     ??$CreateInstance@UISplashScreenUI@@@CAgileObjectContainer@@SAJPEAUISplashScreenUI@@PEAPEAV0@@Z
 *     ??0?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?InternalRelease@?$ComPtr@VCAgileObjectContainer@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_841a6e6400368edc84ed65e73b42ce27_::__lambda_841a6e6400368edc84ed65e73b42ce27_
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_841a6e6400368edc84ed65e73b42ce27_____lambda_841a6e6400368edc84ed65e73b42ce27___
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CSplashScreenUIController::_LoadImageAsync(struct IUnknown *this)
{
  int v2; // esi
  __int64 v3; // r8
  int v4; // r9d
  unsigned int lpVtbl; // esi
  volatile signed __int32 **v6; // rax
  __int64 v7; // rbx
  volatile signed __int32 *v8; // rcx
  __int64 v10; // [rsp+30h] [rbp-40h] BYREF
  std::_Ref_count_base *v11; // [rsp+38h] [rbp-38h]
  CAgileObjectContainer *v12; // [rsp+40h] [rbp-30h] BYREF
  int v13; // [rsp+48h] [rbp-28h]
  __int64 v14; // [rsp+50h] [rbp-20h]
  _QWORD v15[3]; // [rsp+58h] [rbp-18h] BYREF
  CAgileObjectContainer *v16; // [rsp+90h] [rbp+20h] BYREF
  volatile signed __int32 *v17; // [rsp+98h] [rbp+28h] BYREF

  v2 = 0;
  if ( !*((_BYTE *)&this[12].lpVtbl + SLODWORD(this[9].lpVtbl)) )
  {
    v16 = 0LL;
    Microsoft::WRL::ComPtr<CAgileObjectContainer>::InternalRelease(&v16);
    v2 = CAgileObjectContainer::CreateInstance<ISplashScreenUI>(this, &v16);
    if ( v2 >= 0 )
    {
      std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>(
        &v10,
        &this[10].lpVtbl);
      v12 = v16;
      if ( v16 )
      {
        _InterlockedIncrement((volatile signed __int32 *)v16);
      }
      v13 = v4;
      v14 = v3;
      std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>(
        v15,
        &v10);
      lpVtbl = (unsigned int)this[22].lpVtbl;
      v6 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_841a6e6400368edc84ed65e73b42ce27_____lambda_841a6e6400368edc84ed65e73b42ce27___(
             &v17,
             (__int64)&v12);
      v7 = (__int64)*v6;
      *v6 = 0LL;
      v8 = v17;
      if ( v17 )
      {
        v17 = 0LL;
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(v8);
      }
      v2 = SHTaskPoolQueueTask(3LL, 2LL, lpVtbl, 0LL, v7, 0LL);
      if ( v7 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      }
      lambda_841a6e6400368edc84ed65e73b42ce27_::__lambda_841a6e6400368edc84ed65e73b42ce27_(&v12);
      if ( v2 >= 0 )
      {
        *((_BYTE *)&this[12].lpVtbl + SLODWORD(this[9].lpVtbl)) = 1;
      }
      if ( v11 )
      {
        std::_Ref_count_base::_Decref(v11);
      }
    }
    Microsoft::WRL::ComPtr<CAgileObjectContainer>::InternalRelease(&v16);
  }
  return (unsigned int)v2;
}
