/*
 * XREFs of ?get@?QIVectorChangedEventArgs@Collections@Foundation@Windows@@Index@VectorChangedEventArgs@Details@2Platform@@UE$AAAIXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?__abi_winrt_ptr_ctor@@YAPEAXQE$ADVObject@Platform@@@Z
 *     _CxxThrowException_0
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall _get__QIVectorChangedEventArgs_Collections_Foundation_Windows__Index_VectorChangedEventArgs_Details_2Platform__UE_AAAIXZ(
        __int64 a1)
{
  __int64 pExceptionObject; // [rsp+30h] [rbp+8h] BYREF
  struct IUnknown *Exception; // [rsp+38h] [rbp+10h]

  if ( !*(_DWORD *)(a1 + 40) )
  {
    Exception = (struct IUnknown *)Platform::Details::Heap::AllocateException(104LL, 144LL);
    Exception = (struct IUnknown *)Platform::FailureException::FailureException((__int64)Exception);
    pExceptionObject = __abi_winrt_ptr_ctor(Exception);
    throw (Platform::FailureException **)&pExceptionObject;
  }
  return *(unsigned int *)(a1 + 44);
}
