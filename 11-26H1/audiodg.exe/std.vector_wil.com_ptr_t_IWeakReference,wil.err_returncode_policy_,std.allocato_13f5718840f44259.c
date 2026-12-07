/*
 * XREFs of ??$_Emplace_reallocate@AEBV?$com_ptr_t@UIWeakReference@@Uerr_returncode_policy@wil@@@wil@@@?$vector@V?$com_ptr_t@UIWeakReference@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIWeakReference@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@AEAAPEAV?$com_ptr_t@UIWeakReference@@Uerr_returncode_policy@wil@@@wil@@QEAV23@AEBV23@@Z
 * Callers:
 *     ??$AcquireToken@PEBG@?$TokenManager@VCAudioPumpDspResourceManager@@@@AEAAJAEBQEBG_NPEAPEAUIUnknown@@PEA_N@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@V?$com_ptr_t@UIWeakReference@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@YAXPEAV?$com_ptr_t@UIWeakReference@@Uerr_returncode_policy@wil@@@wil@@QEAV12@AEAV?$allocator@V?$com_ptr_t@UIWeakReference@@Uerr_returncode_policy@wil@@@wil@@@0@@Z
 *     ??$_Get_size_of_n@$07@std@@YA_K_K@Z
 *     ??$_Uninitialized_move@PEAV?$com_ptr_t@UIBridgeSourceEndpointConsumer@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIBridgeSourceEndpointConsumer@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@YAPEAV?$com_ptr_t@UIBridgeSourceEndpointConsumer@@Uerr_returncode_policy@wil@@@wil@@QEAV12@0PEAV12@AEAV?$allocator@V?$com_ptr_t@UIBridgeSourceEndpointConsumer@@Uerr_returncode_policy@wil@@@wil@@@0@@Z
 *     ??0?$com_ptr_t@UIAudioMediaType@@Uerr_returncode_policy@wil@@@wil@@QEAA@AEBV01@@Z
 *     ??1_Reallocation_guard2@?$vector@V?$com_ptr_t@UIBridgeSourceEndpointConsumer@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIBridgeSourceEndpointConsumer@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@QEAA@XZ
 *     ?_Xlength@?$vector@V?$com_ptr_t@UIWeakReference@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIWeakReference@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@CAXXZ
 */

__int64 *__fastcall std::vector<wil::com_ptr_t<IWeakReference,wil::err_returncode_policy>>::_Emplace_reallocate<wil::com_ptr_t<IWeakReference,wil::err_returncode_policy> const &>(
        __int64 a1,
        __int64 *a2,
        __int64 *a3)
{
  __int64 v4; // rax
  unsigned __int64 v7; // r15
  unsigned __int64 v8; // rsi
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // r14
  unsigned __int64 v11; // rdx
  unsigned __int64 size_of; // rax
  __int64 *v13; // rax
  __int64 *v14; // r15
  __int64 *v15; // rdi
  __int64 *v16; // rdx
  __int64 *v17; // r8
  __int64 *v18; // rcx
  __int64 *v19; // rcx
  _QWORD v21[3]; // [rsp+20h] [rbp-78h] BYREF
  __int64 *v22; // [rsp+38h] [rbp-60h]
  __int64 *v23; // [rsp+40h] [rbp-58h]

  v4 = *(_QWORD *)(a1 + 8) - *(_QWORD *)a1;
  if ( v4 == -8 )
  {
    std::vector<wil::com_ptr_t<IWeakReference,wil::err_returncode_policy>>::_Xlength();
  }
  v7 = (unsigned __int64)a2 - *(_QWORD *)a1;
  v8 = 0x1FFFFFFFFFFFFFFFLL;
  v9 = (__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 3;
  v10 = (v4 >> 3) + 1;
  v11 = v9 >> 1;
  if ( v9 <= 0x1FFFFFFFFFFFFFFFLL - (v9 >> 1) )
  {
    v8 = v11 + v9;
    if ( v11 + v9 < v10 )
    {
      v8 = (v4 >> 3) + 1;
    }
  }
  size_of = std::_Get_size_of_n<8>(v8);
  v13 = std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  v21[0] = a1;
  v14 = (__int64 *)((char *)v13 + (v7 & 0xFFFFFFFFFFFFFFF8uLL));
  v21[2] = v8;
  v15 = v13;
  v23 = v14 + 1;
  wil::com_ptr_t<IAudioMediaType,wil::err_returncode_policy>::com_ptr_t<IAudioMediaType,wil::err_returncode_policy>(
    v14,
    a3);
  v16 = *(__int64 **)(a1 + 8);
  v17 = v15;
  v18 = *(__int64 **)a1;
  v22 = v14;
  if ( a2 != v16 )
  {
    std::_Uninitialized_move<wil::com_ptr_t<IBridgeSourceEndpointConsumer,wil::err_returncode_policy> *,std::allocator<wil::com_ptr_t<IBridgeSourceEndpointConsumer,wil::err_returncode_policy>>>(
      v18,
      a2,
      v15);
    v16 = *(__int64 **)(a1 + 8);
    v17 = v14 + 1;
    v18 = a2;
    v22 = v15;
  }
  std::_Uninitialized_move<wil::com_ptr_t<IBridgeSourceEndpointConsumer,wil::err_returncode_policy> *,std::allocator<wil::com_ptr_t<IBridgeSourceEndpointConsumer,wil::err_returncode_policy>>>(
    v18,
    v16,
    v17);
  v19 = *(__int64 **)a1;
  v21[1] = 0LL;
  if ( v19 )
  {
    std::_Destroy_range<std::allocator<wil::com_ptr_t<IWeakReference,wil::err_returncode_policy>>>(
      v19,
      *(__int64 **)(a1 + 8));
    std::_Deallocate<16>(*(void **)a1, (*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) & 0xFFFFFFFFFFFFFFF8uLL);
  }
  *(_QWORD *)a1 = v15;
  *(_QWORD *)(a1 + 8) = &v15[v10];
  *(_QWORD *)(a1 + 16) = &v15[v8];
  std::vector<wil::com_ptr_t<IBridgeSourceEndpointConsumer,wil::err_returncode_policy>>::_Reallocation_guard2::~_Reallocation_guard2((__int64)v21);
  return v14;
}
