/*
 * XREFs of ??0?$IMapView@U_GUID@@PEAUIInspectable@@@Collections@Foundation@Windows@@QEAA@XZ
 * Callers:
 *     ??0?$RuntimeClass@U?$IMapView@U_GUID@@PEAUIInspectable@@@Collections@Foundation@Windows@@U?$IIterable@PEAU?$IKeyValuePair@U_GUID@@PEAUIInspectable@@@Collections@Foundation@Windows@@@234@VFtmBase@WRL@Microsoft@@@WRL@Microsoft@@QEAA@XZ
 * Callees:
 *     ??0?$IMapView_impl@U_GUID@@PEAUIInspectable@@@Collections@Foundation@Windows@@QEAA@XZ
 */

_QWORD *__fastcall Windows::Foundation::Collections::IMapView<_GUID,IInspectable *>::IMapView<_GUID,IInspectable *>(
        _QWORD *a1)
{
  _QWORD *v1; // rcx
  _QWORD *result; // rax

  Windows::Foundation::Collections::IMapView_impl<_GUID,IInspectable *>::IMapView_impl<_GUID,IInspectable *>(a1);
  result = v1;
  *v1 = &Windows::Foundation::Collections::IMapView<_GUID,IInspectable *>::`vftable';
  return result;
}
