/*
 * XREFs of ??1PresentCompleteEventEntry@DXGTARGETENTRY@@UEAA@XZ
 * Callers:
 *     ??_GPresentCompleteEventEntry@DXGTARGETENTRY@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAU_DEVICE_OBJECT@@$$A6AXPEAX@Z$1?DereferenceObject@details@widxg@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 */

void __fastcall DXGTARGETENTRY::PresentCompleteEventEntry::~PresentCompleteEventEntry(DxgkCompositionObject **this)
{
  wil::details::unique_storage<wil::details::resource_policy<_DEVICE_OBJECT *,void (void *),&void widxg::details::DereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_DEVICE_OBJECT *,_DEVICE_OBJECT *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_DEVICE_OBJECT *,void (void *),&void widxg::details::DereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_DEVICE_OBJECT *,_DEVICE_OBJECT *,0,std::nullptr_t>>(this + 3);
  *this = (DxgkCompositionObject *)&SetElement::`vftable';
}
