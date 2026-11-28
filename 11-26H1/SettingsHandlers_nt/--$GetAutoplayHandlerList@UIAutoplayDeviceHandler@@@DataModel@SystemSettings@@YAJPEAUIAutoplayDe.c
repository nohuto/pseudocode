/*
 * XREFs of ??$GetAutoplayHandlerList@UIAutoplayDeviceHandler@@@DataModel@SystemSettings@@YAJPEAUIAutoplayDeviceHandler@@PEAPEAUIInspectable@@@Z @ 0x1800AC448
 * Callers:
 *     ?GetHandlerList@CAutoplayContentHandler@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1800AD1A0 (-GetHandlerList@CAutoplayContentHandler@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?GetHandlerList@CAutoplayDeviceHandler@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1800AD1F0 (-GetHandlerList@CAutoplayDeviceHandler@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800111BC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800123D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18001FDE4 (--1-$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WR.c)
 *     ??0?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@QEAA@AEBU?$DefaultEqualityPredicate@PEAUIInspectable@@@1234@Upermission@01234@@Z @ 0x18002C200 (--0-$Vector@PEAUIInspectable@@U-$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collection.c)
 *     ?InsertAtInternal@?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUIInspectable@@_N@Z @ 0x18003ECB0 (-InsertAtInternal@-$Vector@PEAUIInspectable@@U-$DefaultEqualityPredicate@PEAUIInspectable@@@Inte.c)
 *     ?InternalRelease@?$ComPtr@V?$AgileObservableVector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18003F198 (-InternalRelease@-$ComPtr@V-$AgileObservableVector@PEAUIInspectable@@U-$DefaultEqualityPredicate.c)
 *     ?GetAutoplayHandlerId@DataModel@SystemSettings@@YAJPEAUIAutoplayHandler@@PEAPEAUIInspectable@@@Z @ 0x1800ACCE0 (-GetAutoplayHandlerId@DataModel@SystemSettings@@YAJPEAUIAutoplayHandler@@PEAPEAUIInspectable@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::DataModel::GetAutoplayHandlerList<IAutoplayDeviceHandler>(__int64 a1, __int64 *a2)
{
  void *v4; // rax
  __int64 v5; // rbx
  int v6; // ebx
  __int64 (__fastcall *v7)(__int64, __int64 *); // rbx
  unsigned int i; // esi
  __int64 v9; // rbx
  int (__fastcall *v10)(__int64, _QWORD, SystemSettings::DataModel **); // rdi
  struct IInspectable **v11; // r8
  __int64 v12; // rax
  SystemSettings::DataModel *v14[2]; // [rsp+20h] [rbp-10h] BYREF
  __int64 v15; // [rsp+68h] [rbp+38h] BYREF
  __int64 v16; // [rsp+70h] [rbp+40h] BYREF
  __int64 v17; // [rsp+78h] [rbp+48h] BYREF

  *a2 = 0LL;
  v15 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(&v15);
  v15 = 0LL;
  v4 = operator new(0xB8uLL, (const struct std::nothrow_t *)&std::nothrow);
  v17 = (__int64)v4;
  v5 = 0LL;
  if ( v4 )
  {
    v5 = Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>((__int64)v4);
    v17 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>((void **)&v17);
  if ( v5 )
  {
    v15 = v5;
    v6 = 0;
  }
  else
  {
    v6 = -2147024882;
  }
  if ( v6 >= 0 )
  {
    v16 = 0LL;
    v7 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a1 + 128LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
    v6 = v7(a1, &v16);
    if ( v6 >= 0 )
    {
      v14[0] = 0LL;
      for ( i = 0; ; ++i )
      {
        v9 = v16;
        v10 = *(int (__fastcall **)(__int64, _QWORD, SystemSettings::DataModel **))(*(_QWORD *)v16 + 32LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v14);
        if ( v10(v9, i, v14) < 0 )
          break;
        v17 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
        if ( SystemSettings::DataModel::GetAutoplayHandlerId(v14[0], (struct IAutoplayHandler *)&v17, v11) >= 0 )
          Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::InsertAtInternal(
            v15,
            0,
            v17,
            1);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
      }
      v12 = v15;
      v15 = 0LL;
      *a2 = v12;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v14);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
      v6 = 0;
    }
    else
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(&v15);
  return (unsigned int)v6;
}
