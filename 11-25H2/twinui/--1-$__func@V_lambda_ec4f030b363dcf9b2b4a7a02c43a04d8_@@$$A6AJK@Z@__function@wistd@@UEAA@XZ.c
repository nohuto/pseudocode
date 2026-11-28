/*
 * XREFs of ??1?$__func@V_lambda_ec4f030b363dcf9b2b4a7a02c43a04d8_@@$$A6AJK@Z@__function@wistd@@UEAA@XZ @ 0x180177F80
 * Callers:
 *     ??_G?$__func@V_lambda_7586a4fe9a4ba5d7caeaf2bdc49c3e6d_@@$$A6AJK@Z@__function@wistd@@UEAAPEAXI@Z @ 0x180178280 (--_G-$__func@V_lambda_7586a4fe9a4ba5d7caeaf2bdc49c3e6d_@@$$A6AJK@Z@__function@wistd@@UEAAPEAXI@Z.c)
 *     ??_E?$__func@V_lambda_8f7038ce58710f3bc2a934ebe13b9ffd_@@$$A6AJK@Z@__function@wistd@@UEAAPEAXI@Z @ 0x18037A330 (--_E-$__func@V_lambda_8f7038ce58710f3bc2a934ebe13b9ffd_@@$$A6AJK@Z@__function@wistd@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

void **__fastcall wistd::__function::__func<_lambda_ec4f030b363dcf9b2b4a7a02c43a04d8_,long (unsigned long)>::~__func<_lambda_ec4f030b363dcf9b2b4a7a02c43a04d8_,long (unsigned long)>(
        _QWORD *a1)
{
  void **result; // rax

  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1 + 1);
  result = &wistd::__function::__base<void (udk::WnfCreativeIdData const &)>::`vftable';
  *a1 = &wistd::__function::__base<void (udk::WnfCreativeIdData const &)>::`vftable';
  return result;
}
