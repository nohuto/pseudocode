/*
 * XREFs of ??0CCustomPropertyProviderWithMapImpl@@QEAA@XZ @ 0x1801B3698
 * Callers:
 *     ??0?$Selector@VCCustomPropertyProviderWithMapImpl@@U?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00U?$ImplementsMarker@VCCustomPropertyProviderWithMapImpl@@@Details@23@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U?$CloakedIid@UIObjectWithShellItem@@@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801B3264 (--0-$Selector@VCCustomPropertyProviderWithMapImpl@@U-$ImplementsHelper@U-$RuntimeClassFlags@$02@.c)
 * Callees:
 *     ??0?$Implements@VCCustomPropertyProviderImpl@@$$V@WRL@Microsoft@@QEAA@XZ @ 0x1801B2D90 (--0-$Implements@VCCustomPropertyProviderImpl@@$$V@WRL@Microsoft@@QEAA@XZ.c)
 */

CCustomPropertyProviderWithMapImpl *__fastcall CCustomPropertyProviderWithMapImpl::CCustomPropertyProviderWithMapImpl(
        CCustomPropertyProviderWithMapImpl *this)
{
  CCustomPropertyProviderWithMapImpl *v1; // rcx
  CCustomPropertyProviderWithMapImpl *result; // rax

  Microsoft::WRL::Implements<CCustomPropertyProviderImpl,>::Implements<CCustomPropertyProviderImpl,>();
  *((_QWORD *)v1 + 1) = &CCustomPropertyProviderWithMapImpl::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Internal::Storage::IPropertyValueProvider>'};
  result = v1;
  *(_QWORD *)v1 = &CCustomPropertyProviderWithMapImpl::`vftable'{for `Windows::UI::Xaml::Data::ICustomPropertyProvider'};
  return result;
}
