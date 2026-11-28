/*
 * XREFs of wil::details::CallAndHandleErrorsWithReturnType_void__lambda_5d3fa6c89cb5971c796332cd9dce6b02__&_long_&_Windows::Foundation::Collections::IVectorView_Windows::Devices::Enumeration::DeviceInformation______0_ @ 0x1800526FC
 * Callers:
 *     _lambda_f089eae8b57d286d963bd79a53904e5e_::operator() @ 0x18005B6D0 (_lambda_f089eae8b57d286d963bd79a53904e5e_--operator().c)
 * Callees:
 *     _lambda_5d3fa6c89cb5971c796332cd9dce6b02_::operator()_Windows::Foundation::Collections::IVectorView_Windows::Devices::Enumeration::DeviceInformation______ @ 0x180051AFC (_lambda_5d3fa6c89cb5971c796332cd9dce6b02_--operator()_Windows--Foundation--Collections--IVectorV.c)
 */

__int64 __fastcall wil::details::CallAndHandleErrorsWithReturnType_void__lambda_5d3fa6c89cb5971c796332cd9dce6b02____long___Windows::Foundation::Collections::IVectorView_Windows::Devices::Enumeration::DeviceInformation______0_(
        __int64 a1,
        int *a2,
        __int64 **a3)
{
  __int64 *v3; // r8
  int v4; // edx
  const char *v5; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = *a3;
  v4 = *a2;
  try
  {
    lambda_5d3fa6c89cb5971c796332cd9dce6b02_::operator()_Windows::Foundation::Collections::IVectorView_Windows::Devices::Enumeration::DeviceInformation______(
      a1,
      v4,
      v3);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x58D,
                           (int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/winrt.h",
                           v5);
  }
  return result;
}
