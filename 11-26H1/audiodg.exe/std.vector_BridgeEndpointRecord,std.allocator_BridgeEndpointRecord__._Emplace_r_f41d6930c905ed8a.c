/*
 * XREFs of ??$_Emplace_reallocate@AEA_JAEAVWeakRef@WRL@Microsoft@@@?$vector@UBridgeEndpointRecord@@V?$allocator@UBridgeEndpointRecord@@@std@@@std@@AEAAPEAUBridgeEndpointRecord@@QEAU2@AEA_JAEAVWeakRef@WRL@Microsoft@@@Z
 * Callers:
 *     ??$emplace_back@AEA_JAEAVWeakRef@WRL@Microsoft@@@?$vector@UBridgeEndpointRecord@@V?$allocator@UBridgeEndpointRecord@@@std@@@std@@QEAAAEAUBridgeEndpointRecord@@AEA_JAEAVWeakRef@WRL@Microsoft@@@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ??$_Get_size_of_n@$0BA@@std@@YA_K_K@Z
 *     ??$_Uninitialized_move@PEAUBridgeEndpointRecord@@V?$allocator@UBridgeEndpointRecord@@@std@@@std@@YAPEAUBridgeEndpointRecord@@QEAU1@0PEAU1@AEAV?$allocator@UBridgeEndpointRecord@@@0@@Z
 *     ??1_Reallocation_guard2@?$vector@UBridgeEndpointRecord@@V?$allocator@UBridgeEndpointRecord@@@std@@@std@@QEAA@XZ
 *     ?_Change_array@?$vector@UBridgeEndpointRecord@@V?$allocator@UBridgeEndpointRecord@@@std@@@std@@AEAAXQEAUBridgeEndpointRecord@@_K1@Z
 *     ?_Xlength@?$vector@V?$com_ptr_t@UIWeakReference@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIWeakReference@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@CAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::vector<BridgeEndpointRecord>::_Emplace_reallocate<__int64 &,Microsoft::WRL::WeakRef &>(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3,
        __int64 *a4)
{
  unsigned __int64 v7; // r14
  unsigned __int64 v8; // rbp
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  __int64 v11; // rbx
  unsigned __int64 size_of; // rax
  _QWORD *v13; // rdi
  _QWORD *v14; // r14
  __int64 v15; // rcx
  _QWORD *v16; // rdx
  _QWORD *v17; // r8
  _QWORD *v18; // rcx
  __int64 v19; // rcx
  _QWORD v21[3]; // [rsp+20h] [rbp-78h] BYREF
  _QWORD *v22; // [rsp+38h] [rbp-60h]
  _QWORD *v23; // [rsp+40h] [rbp-58h]

  if ( *((_QWORD *)&g_bridgeEndpointRegistry + 1) - (_QWORD)g_bridgeEndpointRegistry == -16LL )
  {
    std::vector<wil::com_ptr_t<IWeakReference,wil::err_returncode_policy>>::_Xlength();
  }
  v7 = (unsigned __int64)a2 - g_bridgeEndpointRegistry;
  v8 = ((__int64)(*((_QWORD *)&g_bridgeEndpointRegistry + 1) - g_bridgeEndpointRegistry) >> 4) + 1;
  v9 = (qword_1400E61F0 - (__int64)g_bridgeEndpointRegistry) >> 4;
  v10 = v9 >> 1;
  v11 = 0xFFFFFFFFFFFFFFFLL;
  if ( v9 <= 0xFFFFFFFFFFFFFFFLL - (v9 >> 1) )
  {
    v11 = v10 + v9;
    if ( v10 + v9 < v8 )
    {
      v11 = ((__int64)(*((_QWORD *)&g_bridgeEndpointRegistry + 1) - g_bridgeEndpointRegistry) >> 4) + 1;
    }
  }
  size_of = std::_Get_size_of_n<16>(v11);
  v13 = std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  v14 = (_QWORD *)((char *)v13 + (v7 & 0xFFFFFFFFFFFFFFF0uLL));
  v21[0] = &g_bridgeEndpointRegistry;
  v21[2] = v11;
  v23 = v14 + 2;
  *v14 = *a3;
  v15 = *a4;
  v14[1] = *a4;
  if ( v15 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 8LL))(v15);
  }
  v22 = v14;
  v16 = (_QWORD *)*((_QWORD *)&g_bridgeEndpointRegistry + 1);
  v17 = v13;
  v18 = (_QWORD *)g_bridgeEndpointRegistry;
  if ( a2 != *((_QWORD **)&g_bridgeEndpointRegistry + 1) )
  {
    std::_Uninitialized_move<BridgeEndpointRecord *>((_QWORD *)g_bridgeEndpointRegistry, a2, v13);
    v22 = v13;
    v17 = v14 + 2;
    v16 = (_QWORD *)*((_QWORD *)&g_bridgeEndpointRegistry + 1);
    v18 = a2;
  }
  std::_Uninitialized_move<BridgeEndpointRecord *>(v18, v16, v17);
  v21[1] = 0LL;
  std::vector<BridgeEndpointRecord>::_Change_array(v19, (__int64)v13, v8, v11);
  std::vector<BridgeEndpointRecord>::_Reallocation_guard2::~_Reallocation_guard2((__int64)v21);
  return v14;
}
