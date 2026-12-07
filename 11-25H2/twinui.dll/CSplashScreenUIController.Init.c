/*
 * XREFs of ?Init@CSplashScreenUIController@@QEAAJ_N@Z
 * Callers:
 *     _lambda_67e187164d4efc89ce7ea6d11a014fcb_::operator()
 * Callees:
 *     ??$CreateInstance@UISplashScreenUI@@@CAgileObjectContainer@@SAJPEAUISplashScreenUI@@PEAPEAV0@@Z
 *     ??0?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VCAgileObjectContainer@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsHighContrast@@YAHXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_55e4a70eac7ec79067a576c381433d79_::__lambda_55e4a70eac7ec79067a576c381433d79_
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_55e4a70eac7ec79067a576c381433d79_____lambda_55e4a70eac7ec79067a576c381433d79___
 *     wil::ResultFromException__lambda_36d5b32da725862d742a37898a4a9aad___
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CSplashScreenUIController::Init(struct IUnknown *this, char a2)
{
  int lpVtbl; // esi
  struct DirectUI::DUIXmlParser *ParserForThread; // rax
  __int64 v6; // rdx
  unsigned int v7; // esi
  volatile signed __int32 **v8; // rax
  __int64 v9; // rbx
  volatile signed __int32 *v10; // rcx
  DWORD v11; // eax
  IUnknownVtbl *v12; // rbx
  _QWORD v14[2]; // [rsp+30h] [rbp-40h] BYREF
  __int64 v15; // [rsp+40h] [rbp-30h] BYREF
  std::_Ref_count_base *v16; // [rsp+48h] [rbp-28h]
  _QWORD v17[2]; // [rsp+50h] [rbp-20h] BYREF
  char v18; // [rsp+60h] [rbp-10h]
  CAgileObjectContainer *v19; // [rsp+68h] [rbp-8h]
  ULONG (__cdecl *AddRef)(IUnknown *); // [rsp+90h] [rbp+20h] BYREF
  CAgileObjectContainer *v21; // [rsp+A0h] [rbp+30h] BYREF
  volatile signed __int32 *v22; // [rsp+A8h] [rbp+38h] BYREF

  lpVtbl = (int)this[5].lpVtbl;
  if ( lpVtbl == -2147024875 )
  {
    lpVtbl = CDUIResourceManager::InitThread(
               (__int64)&g_resmgrSplashScreenDUI,
               HIDWORD(this[5].lpVtbl),
               (__int64)this[6].lpVtbl & 2);
    LODWORD(this[5].lpVtbl) = lpVtbl;
  }
  if ( lpVtbl >= 0 )
  {
    ParserForThread = CDUIResourceManager::GetParserForThread((CDUIResourceManager *)&g_resmgrSplashScreenDUI);
    lpVtbl = DirectUI::DUIXmlParser::CreateElement(
               (__int64)ParserForThread,
               (__int64)L"idImmersiveSplashLayout",
               0LL,
               0LL,
               0LL,
               (__int64)&this[8]);
    if ( lpVtbl >= 0 )
    {
      v21 = 0LL;
      Microsoft::WRL::ComPtr<CAgileObjectContainer>::InternalRelease(&v21);
      lpVtbl = CAgileObjectContainer::CreateInstance<ISplashScreenUI>(this, &v21);
      if ( lpVtbl < 0 )
      {
LABEL_19:
        v12 = this[8].lpVtbl;
        if ( lpVtbl < 0 )
        {
          LOBYTE(v6) = 1;
          DirectUI::Element::Destroy((__int64)this[8].lpVtbl, v6);
          this[8].lpVtbl = 0LL;
        }
        else if ( (struct IUnknown *)v12[8].AddRef != this )
        {
          if ( this )
          {
            ((void (__fastcall *)(struct IUnknown *))this->lpVtbl->AddRef)(this);
          }
          AddRef = v12[8].AddRef;
          v12[8].AddRef = (ULONG (__cdecl *)(IUnknown *))this;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&AddRef);
        }
        Microsoft::WRL::ComPtr<CAgileObjectContainer>::InternalRelease(&v21);
        return (unsigned int)lpVtbl;
      }
      std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>(
        &v15,
        &this[10].lpVtbl);
      std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>(
        v17,
        &v15);
      v18 = a2;
      v19 = v21;
      if ( v21 )
      {
        _InterlockedIncrement((volatile signed __int32 *)v21);
      }
      v7 = (unsigned int)this[22].lpVtbl;
      v8 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_55e4a70eac7ec79067a576c381433d79_____lambda_55e4a70eac7ec79067a576c381433d79___(
             &v22,
             (__int64)v17);
      v9 = (__int64)*v8;
      *v8 = 0LL;
      v10 = v22;
      if ( v22 )
      {
        v22 = 0LL;
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(v10);
      }
      lpVtbl = SHTaskPoolQueueTask(3LL, 2LL, v7, 0LL, v9, 0LL);
      if ( v9 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
      }
      lambda_55e4a70eac7ec79067a576c381433d79_::__lambda_55e4a70eac7ec79067a576c381433d79_((__int64)v17);
      LODWORD(AddRef) = 0;
      if ( (unsigned int)IsHighContrast() )
      {
        v11 = GetSysColor(5) | 0xFF000000;
        LODWORD(AddRef) = v11;
      }
      else
      {
        v14[0] = &AddRef;
        v14[1] = this;
        if ( (int)wil::ResultFromException__lambda_36d5b32da725862d742a37898a4a9aad___((__int64)v14) < 0 )
        {
          goto LABEL_17;
        }
        v11 = (unsigned int)AddRef;
      }
      lpVtbl = DirectUI::Element::SetBackgroundColor((__int64)this[8].lpVtbl, v11);
LABEL_17:
      if ( v16 )
      {
        std::_Ref_count_base::_Decref(v16);
      }
      goto LABEL_19;
    }
  }
  return (unsigned int)lpVtbl;
}
