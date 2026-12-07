/*
 * XREFs of ??$MakeAndInitialize@VCObservableProperty@@UICustomProperty@Data@Xaml@UI@Windows@@PEBGPEAUIInspectable@@AEAIPEAVCObservableItemCollection@@@Details@WRL@Microsoft@@YAJPEAPEAUICustomProperty@Data@Xaml@UI@Windows@@$$QEAPEBG$$QEAPEAUIInspectable@@AEAI$$QEAPEAVCObservableItemCollection@@@Z
 * Callers:
 *     ?GetCustomProperty@CObservableItemCollection@@UEAAJPEAUHSTRING__@@PEAPEAUICustomProperty@Data@Xaml@UI@Windows@@@Z
 * Callees:
 *     ??$CopyTo@UICustomProperty@Data@Xaml@UI@Windows@@@?$ComPtr@VCObservableProperty@@@WRL@Microsoft@@QEBAJPEAPEAUICustomProperty@Data@Xaml@UI@Windows@@@Z
 *     ??0CObservableProperty@@QEAA@XZ
 *     ??1?$MakeAllocator@V?$CTaskWrapper@V_lambda_969afccd5fbab79d1287c7e5d65201d3_@@@ComTaskPool@Internal@Windows@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Attach@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@QEAAXPEAVCMarshalStream@CMarshaledInterface@@@Z
 *     ?RuntimeClassInitialize@CObservableProperty@@QEAAJPEBGPEAUIInspectable@@IPEAUIPropertyValueProvider@Storage@Internal@Windows@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CObservableProperty,Windows::UI::Xaml::Data::ICustomProperty,unsigned short const *,IInspectable *,unsigned int &,CObservableItemCollection *>(
        _QWORD *a1,
        const unsigned __int16 **a2,
        struct IInspectable **a3,
        int *a4,
        _QWORD *a5)
{
  void *v9; // rax
  int v10; // edi
  CObservableProperty *v11; // rax
  int v12; // r9d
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
    v10 = CObservableProperty::RuntimeClassInitialize(
            v16,
            *a2,
            *a3,
            v12,
            (struct Windows::Internal::Storage::IPropertyValueProvider *)((*a5 + 40LL) & -(__int64)(*a5 != 0LL)));
    if ( v10 >= 0 )
    {
      v10 = Microsoft::WRL::ComPtr<CObservableProperty>::CopyTo<Windows::UI::Xaml::Data::ICustomProperty>(
              &v16,
              (__int64)a1);
      if ( v13 )
      {
        (*(void (__fastcall **)(CObservableProperty *))(*(_QWORD *)v13 + 16LL))(v13);
      }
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
