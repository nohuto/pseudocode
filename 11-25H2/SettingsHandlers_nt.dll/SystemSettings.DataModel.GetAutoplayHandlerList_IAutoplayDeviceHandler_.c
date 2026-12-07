/*
 * XREFs of ??$GetAutoplayHandlerList@UIAutoplayDeviceHandler@@@DataModel@SystemSettings@@YAJPEAUIAutoplayDeviceHandler@@PEAPEAUIInspectable@@@Z
 * Callers:
 *     ?GetHandlerList@CAutoplayContentHandler@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z
 *     ?GetHandlerList@CAutoplayDeviceHandler@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z
 * Callees:
 *     ??0?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@QEAA@AEBU?$DefaultEqualityPredicate@PEAUIInspectable@@@1234@Upermission@01234@@Z
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?GetAutoplayHandlerId@DataModel@SystemSettings@@YAJPEAUIAutoplayHandler@@PEAPEAUIInspectable@@@Z
 *     ?InsertAtInternal@?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUIInspectable@@_N@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@V?$AgileObservableVector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::DataModel::GetAutoplayHandlerList<IAutoplayDeviceHandler>(
        __int64 a1,
        volatile signed __int64 **a2)
{
  void *v4; // rax
  __int64 v5; // rdx
  __int64 v6; // r8
  volatile signed __int64 *v7; // rbx
  int v8; // ebx
  __int64 (__fastcall *v9)(__int64, __int64 *); // rbx
  unsigned int i; // esi
  __int64 v11; // rbx
  int (__fastcall *v12)(__int64, _QWORD, SystemSettings::DataModel **); // rdi
  struct IInspectable **v13; // r8
  volatile signed __int64 *v14; // rax
  SystemSettings::DataModel *v16[2]; // [rsp+20h] [rbp-10h] BYREF
  volatile signed __int64 *v17; // [rsp+68h] [rbp+38h] BYREF
  __int64 v18; // [rsp+70h] [rbp+40h] BYREF
  __int64 v19; // [rsp+78h] [rbp+48h] BYREF

  *a2 = 0LL;
  v17 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(&v17);
  v17 = 0LL;
  v4 = operator new(184LL, (const struct std::nothrow_t *)&std::nothrow);
  v19 = (__int64)v4;
  v7 = 0LL;
  if ( v4 )
  {
    v7 = (volatile signed __int64 *)Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>(
                                      (__int64)v4,
                                      v5,
                                      v6);
    v19 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>((void **)&v19);
  if ( v7 )
  {
    v17 = v7;
    v8 = 0;
  }
  else
  {
    v8 = -2147024882;
  }
  if ( v8 >= 0 )
  {
    v18 = 0LL;
    v9 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a1 + 128LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
    v8 = v9(a1, &v18);
    if ( v8 >= 0 )
    {
      v16[0] = 0LL;
      for ( i = 0; ; ++i )
      {
        v11 = v18;
        v12 = *(int (__fastcall **)(__int64, _QWORD, SystemSettings::DataModel **))(*(_QWORD *)v18 + 32LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v16);
        if ( v12(v11, i, v16) < 0 )
        {
          break;
        }
        v19 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
        if ( (int)SystemSettings::DataModel::GetAutoplayHandlerId(v16[0], (struct IInspectable **)&v19, v13) >= 0 )
        {
          Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::InsertAtInternal(
            (__int64)v17,
            0,
            v19,
            1);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
      }
      v14 = v17;
      v17 = 0LL;
      *a2 = v14;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v16);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
      v8 = 0;
    }
    else
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(&v17);
  return (unsigned int)v8;
}
