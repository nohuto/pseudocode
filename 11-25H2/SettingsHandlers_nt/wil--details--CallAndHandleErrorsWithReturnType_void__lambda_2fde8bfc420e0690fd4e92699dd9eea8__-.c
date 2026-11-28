/*
 * XREFs of wil::details::CallAndHandleErrorsWithReturnType_void__lambda_2fde8bfc420e0690fd4e92699dd9eea8__&_long_&_Windows::Foundation::Collections::IVectorView_Windows::Devices::Enumeration::DeviceInformation______0_ @ 0x1800A64D4
 * Callers:
 *     _lambda_8a5accce0b865e306d62cab64d24692b_::operator() @ 0x1800AE9C0 (_lambda_8a5accce0b865e306d62cab64d24692b_--operator().c)
 * Callees:
 *     _lambda_2fde8bfc420e0690fd4e92699dd9eea8_::operator()_Windows::Foundation::Collections::IVectorView_Windows::Devices::Enumeration::DeviceInformation______ @ 0x1800A58D0 (_lambda_2fde8bfc420e0690fd4e92699dd9eea8_--operator()_Windows--Foundation--Collections--IVectorV.c)
 */

__int64 __fastcall wil::details::CallAndHandleErrorsWithReturnType_void__lambda_2fde8bfc420e0690fd4e92699dd9eea8____long___Windows::Foundation::Collections::IVectorView_Windows::Devices::Enumeration::DeviceInformation______0_(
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
    lambda_2fde8bfc420e0690fd4e92699dd9eea8_::operator()_Windows::Foundation::Collections::IVectorView_Windows::Devices::Enumeration::DeviceInformation______(
      a1,
      v4,
      v3);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x59F,
                           (int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/winrt.h",
                           v5);
  }
  return result;
}
