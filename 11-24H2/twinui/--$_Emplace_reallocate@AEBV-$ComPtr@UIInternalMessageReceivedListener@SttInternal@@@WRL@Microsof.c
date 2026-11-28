/*
 * XREFs of ??$_Emplace_reallocate@AEBV?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@@?$vector@V?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@@std@@@std@@AEAAPEAV?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@QEAV234@AEBV234@@Z @ 0x18034D0AC
 * Callers:
 *     ?RegisterMessageReceivedListener@SttExperienceManager@@UEAAJPEAUIInternalMessageReceivedListener@SttInternal@@@Z @ 0x18034F670 (-RegisterMessageReceivedListener@SttExperienceManager@@UEAAJPEAUIInternalMessageReceivedListener.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1800261AC (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800DA788 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$07@std@@YA_K_K@Z @ 0x1800E0B18 (--$_Get_size_of_n@$07@std@@YA_K_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x1800ED9E4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@V?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@@std@@@std@@YAXPEAV?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@QEAV123@AEAV?$allocator@V?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@@0@@Z @ 0x18034D028 (--$_Destroy_range@V-$allocator@V-$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Mic.c)
 *     ??$_Uninitialized_move@PEAV?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@@std@@@std@@YAPEAV?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@QEAV123@0PEAV123@AEAV?$allocator@V?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@@0@@Z @ 0x18034D3EC (--$_Uninitialized_move@PEAV-$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsof.c)
 *     ?_Calculate_growth@?$vector@V?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@@std@@@std@@AEBA_K_K@Z @ 0x18034FC70 (-_Calculate_growth@-$vector@V-$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Micros.c)
 */

__int64 *__fastcall std::vector<Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener>>::_Emplace_reallocate<Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener> const &>(
        __int64 **a1,
        __int64 *a2,
        __int64 *a3)
{
  __int64 v6; // rsi
  __int64 v7; // rax
  unsigned __int64 v8; // r15
  size_t size_of; // rax
  __int64 *v10; // rax
  __int64 *v11; // rdi
  __int64 *v12; // rsi
  __int64 *v13; // rdx
  __int64 *v14; // r8
  __int64 *v15; // rcx
  __int64 *result; // rax
  __int64 *v17; // [rsp+28h] [rbp-40h]
  __int64 *v18; // [rsp+70h] [rbp+8h]
  __int64 v19; // [rsp+78h] [rbp+10h]

  v6 = a2 - *a1;
  v7 = a1[1] - *a1;
  if ( v7 == 0x1FFFFFFFFFFFFFFFLL )
    std::_Xlength_error("vector too long");
  v19 = v7 + 1;
  v8 = std::vector<Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener>>::_Calculate_growth(a1, v7 + 1);
  size_of = std::_Get_size_of_n<8>(v8);
  v10 = (__int64 *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v11 = v10;
  v17 = v10;
  v12 = &v10[v6];
  try
  {
    *v12 = *a3;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v12);
    v18 = v12;
    v13 = a1[1];
    v14 = v11;
    v15 = *a1;
    if ( a2 != v13 )
    {
      std::_Uninitialized_move<Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener> *,std::allocator<Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener>>>(
        v15,
        a2,
        v11);
      v18 = v11;
      v14 = v12 + 1;
      v13 = a1[1];
      v15 = a2;
    }
    std::_Uninitialized_move<Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener> *,std::allocator<Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener>>>(
      v15,
      v13,
      v14);
    if ( *a1 )
    {
      std::_Destroy_range<std::allocator<Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener>>>(
        *a1,
        a1[1]);
      std::_Deallocate<16,0>(*a1, (struct std::nothrow_t *)(((char *)a1[2] - (char *)*a1) & 0xFFFFFFFFFFFFFFF8uLL));
    }
    *a1 = v11;
    a1[1] = &v11[v19];
    a1[2] = &v11[v8];
    result = v12;
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener>>>(
      v18,
      v12 + 1);
    std::_Deallocate<16,0>(v17, (struct std::nothrow_t *)(8 * v8));
    throw;
  }
  return result;
}
