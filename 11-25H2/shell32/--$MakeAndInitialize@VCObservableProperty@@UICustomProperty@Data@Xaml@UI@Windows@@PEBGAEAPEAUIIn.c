/*
 * XREFs of ??$MakeAndInitialize@VCObservableProperty@@UICustomProperty@Data@Xaml@UI@Windows@@PEBGAEAPEAUIInspectable@@AEAIAEAPEAUIPropertyValueProvider@Storage@Internal@6@@Details@WRL@Microsoft@@YAJPEAPEAUICustomProperty@Data@Xaml@UI@Windows@@$$QEAPEBGAEAPEAUIInspectable@@AEAIAEAPEAUIPropertyValueProvider@Storage@Internal@7@@Z @ 0x180330200
 * Callers:
 *     ?CreateObservableProperty@CObservableObjectFactory@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@PEAUIPropertyValueProvider@Storage@Internal@Windows@@IPEAPEAUICustomProperty@Data@Xaml@UI@7@@Z @ 0x180332F30 (-CreateObservableProperty@CObservableObjectFactory@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@PEAUIP.c)
 * Callees:
 *     ?Attach@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@QEAAXPEAVCMarshalStream@CMarshaledInterface@@@Z @ 0x18001BD58 (-Attach@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@QEAAXPEAVCMarshalStream@CM.c)
 *     ??1?$MakeAllocator@V?$CTaskWrapper@V_lambda_969afccd5fbab79d1287c7e5d65201d3_@@@ComTaskPool@Internal@Windows@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18014DEE8 (--1-$MakeAllocator@V-$CTaskWrapper@V_lambda_969afccd5fbab79d1287c7e5d65201d3_@@@ComTaskPool@Inte.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802334FC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$CopyTo@UICustomProperty@Data@Xaml@UI@Windows@@@?$ComPtr@VCObservableProperty@@@WRL@Microsoft@@QEBAJPEAPEAUICustomProperty@Data@Xaml@UI@Windows@@@Z @ 0x18032ECCC (--$CopyTo@UICustomProperty@Data@Xaml@UI@Windows@@@-$ComPtr@VCObservableProperty@@@WRL@Microsoft@.c)
 *     ??0CObservableProperty@@QEAA@XZ @ 0x1803313F8 (--0CObservableProperty@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CObservableProperty@@QEAAJPEBGPEAUIInspectable@@IPEAUIPropertyValueProvider@Storage@Internal@Windows@@@Z @ 0x180337D38 (-RuntimeClassInitialize@CObservableProperty@@QEAAJPEBGPEAUIInspectable@@IPEAUIPropertyValueProvi.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CObservableProperty,Windows::UI::Xaml::Data::ICustomProperty,unsigned short const *,IInspectable * &,unsigned int &,Windows::Internal::Storage::IPropertyValueProvider * &>(
        _QWORD *a1,
        const unsigned __int16 **a2,
        struct IInspectable **a3,
        unsigned int *a4,
        struct Windows::Internal::Storage::IPropertyValueProvider **a5)
{
  void *v9; // rax
  int v10; // edi
  CObservableProperty *v11; // rax
  unsigned int v12; // r9d
  CObservableProperty *v13; // rbx
  void *v15; // [rsp+30h] [rbp-18h] BYREF
  CObservableProperty *v16; // [rsp+50h] [rbp+8h] BYREF

  *a1 = 0LL;
  v9 = operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
  v15 = v9;
  if ( v9 )
  {
    v11 = CObservableProperty::CObservableProperty((CObservableProperty *)v9);
    v16 = 0LL;
    Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::Attach((__int64 *)&v16, (__int64)v11);
    v15 = 0LL;
    v12 = *a4;
    v13 = v16;
    v10 = CObservableProperty::RuntimeClassInitialize(v16, *a2, *a3, v12, *a5);
    if ( v10 >= 0 )
    {
      v10 = Microsoft::WRL::ComPtr<CObservableProperty>::CopyTo<Windows::UI::Xaml::Data::ICustomProperty>(
              &v16,
              (__int64)a1);
      if ( v13 )
        (*(void (__fastcall **)(CObservableProperty *))(*(_QWORD *)v13 + 16LL))(v13);
    }
    else if ( v13 )
    {
      (*(void (__fastcall **)(CObservableProperty *))(*(_QWORD *)v13 + 16LL))(v13);
    }
  }
  else
  {
    v10 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_969afccd5fbab79d1287c7e5d65201d3_>>::~MakeAllocator<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_969afccd5fbab79d1287c7e5d65201d3_>>(&v15);
  return (unsigned int)v10;
}
