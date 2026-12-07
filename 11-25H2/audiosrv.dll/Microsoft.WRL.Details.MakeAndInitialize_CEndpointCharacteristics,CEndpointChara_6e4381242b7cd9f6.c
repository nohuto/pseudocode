/*
 * XREFs of ??$MakeAndInitialize@VCEndpointCharacteristics@@V1@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAPEBU_tlgProvider_t@@AEAPEAUIEndpointResourceManagerProvider@@@Details@WRL@Microsoft@@YAJPEAPEAVCEndpointCharacteristics@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAPEBU_tlgProvider_t@@AEAPEAUIEndpointResourceManagerProvider@@@Z
 * Callers:
 *     ?GetEndpointCharacteristics_sanitizedId@CEndpointCharacteristicsCache@@AEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@HHPEAPEAVCEndpointCharacteristics@@@Z
 * Callees:
 *     ??0CEndpointCharacteristics@@QEAA@XZ
 *     ??1?$MakeAllocator@VCAudioRenderEndpointChangeDelegator@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?RuntimeClassInitialize@CEndpointCharacteristics@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBU_tlgProvider_t@@PEAUIEndpointResourceManagerProvider@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CEndpointCharacteristics,CEndpointCharacteristics,std::wstring &,_tlgProvider_t const * &,IEndpointResourceManagerProvider * &>(
        CEndpointCharacteristics **a1,
        __int64 a2,
        __int64 *a3,
        __int64 *a4)
{
  void *v8; // rax
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  int v12; // edi
  CEndpointCharacteristics *v13; // rbx
  void *v15; // [rsp+50h] [rbp+8h] BYREF

  *a1 = 0LL;
  v8 = operator new(0x2070uLL, (const struct std::nothrow_t *)&std::nothrow);
  v15 = v8;
  if ( v8 )
  {
    v13 = CEndpointCharacteristics::CEndpointCharacteristics((CEndpointCharacteristics *)v8, v9, v10, v11);
    v15 = 0LL;
    v12 = CEndpointCharacteristics::RuntimeClassInitialize(v13, a2, *a3, *a4);
    if ( v12 >= 0 )
    {
      if ( v13 )
      {
        (*(void (__fastcall **)(CEndpointCharacteristics *))(*(_QWORD *)v13 + 8LL))(v13);
      }
      *a1 = v13;
      if ( v13 )
      {
        (*(void (__fastcall **)(CEndpointCharacteristics *))(*(_QWORD *)v13 + 16LL))(v13);
      }
      v12 = 0;
    }
    else if ( v13 )
    {
      (*(void (__fastcall **)(CEndpointCharacteristics *))(*(_QWORD *)v13 + 16LL))(v13);
    }
  }
  else
  {
    v12 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CAudioRenderEndpointChangeDelegator>::~MakeAllocator<CAudioRenderEndpointChangeDelegator>(&v15);
  return (unsigned int)v12;
}
