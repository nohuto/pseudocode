/*
 * XREFs of ??$MakeAndInitialize@VCEndpointCharacteristics@@V1@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAPEBU_tlgProvider_t@@AEAPEAUIEndpointResourceManagerProvider@@@Details@WRL@Microsoft@@YAJPEAPEAVCEndpointCharacteristics@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAPEBU_tlgProvider_t@@AEAPEAUIEndpointResourceManagerProvider@@@Z
 * Callers:
 *     ?GetEndpointCharacteristics_sanitizedId@CEndpointCharacteristicsCache@@AEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@HHPEAPEAVCEndpointCharacteristics@@@Z
 * Callees:
 *     ??0CEndpointCharacteristics@@QEAA@XZ
 *     ??1?$MakeAllocator@VCAudioRenderEndpointChangeDelegator@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?RuntimeClassInitialize@CEndpointCharacteristics@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBU_tlgProvider_t@@PEAUIEndpointResourceManagerProvider@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CEndpointCharacteristics,CEndpointCharacteristics,std::wstring &,_tlgProvider_t const * &,IEndpointResourceManagerProvider * &>(
        CEndpointCharacteristics **a1,
        _QWORD *a2,
        __int64 *a3,
        __int64 *a4)
{
  void *v8; // rax
  int v9; // edi
  CEndpointCharacteristics *v10; // rbx
  void *v12; // [rsp+50h] [rbp+8h] BYREF

  *a1 = 0LL;
  v8 = operator new[](0x2070uLL, (const struct std::nothrow_t *)&std::nothrow);
  v12 = v8;
  if ( v8 )
  {
    v10 = CEndpointCharacteristics::CEndpointCharacteristics((CEndpointCharacteristics *)v8);
    v12 = 0LL;
    v9 = CEndpointCharacteristics::RuntimeClassInitialize(v10, a2, *a3, *a4);
    if ( v9 >= 0 )
    {
      if ( v10 )
      {
        (*(void (__fastcall **)(CEndpointCharacteristics *))(*(_QWORD *)v10 + 8LL))(v10);
      }
      *a1 = v10;
      if ( v10 )
      {
        (*(void (__fastcall **)(CEndpointCharacteristics *))(*(_QWORD *)v10 + 16LL))(v10);
      }
      v9 = 0;
    }
    else if ( v10 )
    {
      (*(void (__fastcall **)(CEndpointCharacteristics *))(*(_QWORD *)v10 + 16LL))(v10);
    }
  }
  else
  {
    v9 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CAudioRenderEndpointChangeDelegator>::~MakeAllocator<CAudioRenderEndpointChangeDelegator>(&v12);
  return (unsigned int)v9;
}
