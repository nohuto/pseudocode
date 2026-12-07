/*
 * XREFs of ??0CCustomPropertyProviderWithMapImpl@@QEAA@XZ
 * Callers:
 *     ??0?$Selector@VCCustomPropertyProviderWithMapImpl@@U?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00U?$ImplementsMarker@VCCustomPropertyProviderWithMapImpl@@@Details@23@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U?$CloakedIid@UIObjectWithShellItem@@@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAA@XZ
 * Callees:
 *     ??0?$Implements@VCCustomPropertyProviderImpl@@$$V@WRL@Microsoft@@QEAA@XZ
 */

CCustomPropertyProviderWithMapImpl *__fastcall CCustomPropertyProviderWithMapImpl::CCustomPropertyProviderWithMapImpl(
        CCustomPropertyProviderWithMapImpl *this)
{
  CCustomPropertyProviderWithMapImpl *v1; // rcx
  CCustomPropertyProviderWithMapImpl *result; // rax

  Microsoft::WRL::Implements<CCustomPropertyProviderImpl,>::Implements<CCustomPropertyProviderImpl,>(this);
  *((_QWORD *)v1 + 1) = &CCustomPropertyProviderWithMapImpl::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Internal::Storage::IPropertyValueProvider>'};
  result = v1;
  *(_QWORD *)v1 = &CCustomPropertyProviderWithMapImpl::`vftable'{for `Windows::UI::Xaml::Data::ICustomPropertyProvider'};
  return result;
}
