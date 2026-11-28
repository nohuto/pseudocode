/*
 * XREFs of wistd::__function::__func__lambda_2e71a42b8cd449872ee61cec3d0904b8__void___cdecl(int_const_&)_::___func__lambda_2e71a42b8cd449872ee61cec3d0904b8__void___cdecl(int_const_&)_ @ 0x18017893C
 * Callers:
 *     wistd::__function::__func__lambda_2e71a42b8cd449872ee61cec3d0904b8__void___cdecl(int_const_&)_::_scalar_deleting_destructor_ @ 0x180178C50 (wistd--__function--__func__lambda_2e71a42b8cd449872ee61cec3d0904b8__void___cdecl(in_ea_180178C50.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

void **__fastcall wistd::__function::__func__lambda_2e71a42b8cd449872ee61cec3d0904b8__void___cdecl_int_const____::___func__lambda_2e71a42b8cd449872ee61cec3d0904b8__void___cdecl_int_const____(
        _QWORD *a1)
{
  void **result; // rax

  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1 + 1);
  result = &wistd::__function::__base<void (udk::WnfCreativeIdData const &)>::`vftable';
  *a1 = &wistd::__function::__base<void (udk::WnfCreativeIdData const &)>::`vftable';
  return result;
}
