/*
 * XREFs of ??$_DoWithInvalidationCheck@V_lambda_497f884eb4fcfaf3516d3fa344a56c84_@@V_lambda_fc43eb72320210c1bfae78aec2f9676b_@@@?$SimpleVectorIterator@PEAUIStorageFolder@Storage@Windows@@V?$Vector@PEAUIStorageFolder@Storage@Windows@@U?$DefaultEqualityPredicate@PEAUIStorageFolder@Storage@Windows@@@Internal@Collections@Foundation@3@UInterfaceLifetimeTraits@XWinRT@@U?$DefaultVectorOptions@PEAUIStorageFolder@Storage@Windows@@@5673@@Internal@Collections@Foundation@3@UInterfaceLifetimeTraits@XWinRT@@UIntVersionTag@9@$0A@@Internal@Collections@Foundation@Windows@@AEAAJAEBV_lambda_497f884eb4fcfaf3516d3fa344a56c84_@@AEBV_lambda_fc43eb72320210c1bfae78aec2f9676b_@@@Z @ 0x180351DD8
 * Callers:
 *     ?get_HasCurrent@?$SimpleVectorIterator@PEAUIStorageFolder@Storage@Windows@@V?$Vector@PEAUIStorageFolder@Storage@Windows@@U?$DefaultEqualityPredicate@PEAUIStorageFolder@Storage@Windows@@@Internal@Collections@Foundation@3@UInterfaceLifetimeTraits@XWinRT@@U?$DefaultVectorOptions@PEAUIStorageFolder@Storage@Windows@@@5673@@Internal@Collections@Foundation@3@UInterfaceLifetimeTraits@XWinRT@@UIntVersionTag@9@$0A@@Internal@Collections@Foundation@Windows@@UEAAJPEAE@Z @ 0x180359820 (-get_HasCurrent@-$SimpleVectorIterator@PEAUIStorageFolder@Storage@Windows@@V-$Vector@PEAUIStorag.c)
 * Callees:
 *     ??$?0V?$Vector@PEAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@4567@@Internal@Collections@Foundation@Windows@@@IntVersionTag@XWinRT@@QEAA@PEAV?$Vector@PEAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@4567@@Internal@Collections@Foundation@Windows@@@Z @ 0x18021A5B4 (--$-0V-$Vector@PEAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U-$DefaultLifetimeTraits.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::SimpleVectorIterator<Windows::Storage::IStorageFolder *,Windows::Foundation::Collections::Internal::Vector<Windows::Storage::IStorageFolder *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::IStorageFolder *>,XWinRT::InterfaceLifetimeTraits,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Storage::IStorageFolder *>>,XWinRT::InterfaceLifetimeTraits,XWinRT::IntVersionTag,0>::_DoWithInvalidationCheck<_lambda_497f884eb4fcfaf3516d3fa344a56c84_,_lambda_fc43eb72320210c1bfae78aec2f9676b_>(
        __int64 a1,
        __int64 a2,
        _BYTE ***a3)
{
  int v3; // ebx
  bool v6; // cf
  bool **v7; // rax
  __int64 v8; // rdx
  int v10; // [rsp+30h] [rbp+8h] BYREF

  v3 = *(_DWORD *)(a1 + 48);
  if ( v3 >= 0 )
  {
    v6 = *(_DWORD *)(*(_QWORD *)(a2 + 8) + 40LL) < *(_DWORD *)(*(_QWORD *)(a2 + 8) + 44LL);
    v7 = *(bool ***)a2;
    v8 = *(_QWORD *)(a1 + 32);
    v3 = 0;
    **v7 = v6;
    XWinRT::IntVersionTag::IntVersionTag(&v10, v8);
    if ( *(_DWORD *)(a1 + 52) != v10 )
    {
      v3 = -2147483636;
      *(_DWORD *)(a1 + 48) = -2147483636;
      RoOriginateError(2147483660LL, 0LL);
      ***a3 = 0;
    }
  }
  else
  {
    RoOriginateError((unsigned int)v3, 0LL);
  }
  return (unsigned int)v3;
}
