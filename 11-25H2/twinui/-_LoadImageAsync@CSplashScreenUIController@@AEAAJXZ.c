/*
 * XREFs of ?_LoadImageAsync@CSplashScreenUIController@@AEAAJXZ @ 0x180346B00
 * Callers:
 *     ?LoadImageW@CSplashScreenUIController@@UEAAJXZ @ 0x1803467D0 (-LoadImageW@CSplashScreenUIController@@UEAAJXZ.c)
 *     ?_UpdateImage@CSplashScreenUIController@@AEAAJXZ @ 0x180346EE4 (-_UpdateImage@CSplashScreenUIController@@AEAAJXZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800506B4 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180050780 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     ?InternalRelease@?$ComPtr@VCAgileObjectContainer@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B6E78 (-InternalRelease@-$ComPtr@VCAgileObjectContainer@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x1800C2C64 (--0-$shared_ptr@U-$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z.c)
 *     ??$CreateInstance@UISplashScreenUI@@@CAgileObjectContainer@@SAJPEAUISplashScreenUI@@PEAPEAV0@@Z @ 0x1803457C4 (--$CreateInstance@UISplashScreenUI@@@CAgileObjectContainer@@SAJPEAUISplashScreenUI@@PEAPEAV0@@Z.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_841a6e6400368edc84ed65e73b42ce27_____lambda_841a6e6400368edc84ed65e73b42ce27___ @ 0x180345950 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_841a6e6400368.c)
 *     _lambda_841a6e6400368edc84ed65e73b42ce27_::__lambda_841a6e6400368edc84ed65e73b42ce27_ @ 0x180345E00 (_lambda_841a6e6400368edc84ed65e73b42ce27_--__lambda_841a6e6400368edc84ed65e73b42ce27_.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CSplashScreenUIController::_LoadImageAsync(struct IUnknown *this)
{
  int v2; // esi
  __int64 v3; // r8
  int v4; // r9d
  unsigned int v5; // esi
  volatile signed __int32 **v6; // rax
  volatile signed __int32 *v7; // rbx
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
  if ( !*((_BYTE *)&this[12].__vftable + SLODWORD(this[9].__vftable)) )
  {
    v16 = 0LL;
    Microsoft::WRL::ComPtr<CAgileObjectContainer>::InternalRelease(&v16);
    v2 = CAgileObjectContainer::CreateInstance<ISplashScreenUI>(this, &v16);
    if ( v2 >= 0 )
    {
      std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>(
        &v10,
        &this[10].__vftable);
      v12 = v16;
      if ( v16 )
        _InterlockedIncrement((volatile signed __int32 *)v16);
      v13 = v4;
      v14 = v3;
      std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>(
        v15,
        &v10);
      v5 = (unsigned int)this[22].__vftable;
      v6 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_841a6e6400368edc84ed65e73b42ce27_____lambda_841a6e6400368edc84ed65e73b42ce27___(
             &v17,
             (__int64)&v12);
      v7 = *v6;
      *v6 = 0LL;
      v8 = v17;
      if ( v17 )
      {
        v17 = 0LL;
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(v8);
      }
      v2 = SHTaskPoolQueueTask(3LL, 2LL, v5);
      if ( v7 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL))(v7);
      lambda_841a6e6400368edc84ed65e73b42ce27_::__lambda_841a6e6400368edc84ed65e73b42ce27_(&v12);
      if ( v2 >= 0 )
        *((_BYTE *)&this[12].__vftable + SLODWORD(this[9].__vftable)) = 1;
      if ( v11 )
        std::_Ref_count_base::_Decref(v11);
    }
    Microsoft::WRL::ComPtr<CAgileObjectContainer>::InternalRelease(&v16);
  }
  return (unsigned int)v2;
}
