/*
 * XREFs of ??$Make@VResourceGroupInstance@@AEA_KAEAVEndpointInfo@@AEAY0BAB@GAEAK@Details@WRL@Microsoft@@YA?AV?$ComPtr@VResourceGroupInstance@@@12@AEA_KAEAVEndpointInfo@@AEAY0BAB@GAEAK@Z
 * Callers:
 *     ??$MakeOrThrow@VResourceGroupInstance@@AEA_KAEAVEndpointInfo@@AEAY0BAB@GAEAK@wil@@YA?AV?$ComPtr@VResourceGroupInstance@@@WRL@Microsoft@@AEA_KAEAVEndpointInfo@@AEAY0BAB@GAEAK@Z
 * Callees:
 *     ??0ResourceGroupInstance@@QEAA@_KAEAVEndpointInfo@@PEBGK@Z
 *     ??1?$MakeAllocator@VCAudioRenderEndpointChangeDelegator@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
ResourceGroupInstance **__fastcall Microsoft::WRL::Details::Make<ResourceGroupInstance,unsigned __int64 &,EndpointInfo &,unsigned short (&)[257],unsigned long &>(
        ResourceGroupInstance **a1,
        __int64 *a2,
        struct EndpointInfo *a3,
        char *a4,
        unsigned int *a5)
{
  void *v9; // rax
  ResourceGroupInstance *v10; // rdi
  void *v12[4]; // [rsp+38h] [rbp-20h] BYREF

  *a1 = 0LL;
  v9 = operator new[](0x2A0uLL, (const struct std::nothrow_t *)&std::nothrow);
  v12[0] = v9;
  v12[1] = v9;
  if ( v9 )
  {
    v12[2] = v9;
    v10 = ResourceGroupInstance::ResourceGroupInstance((ResourceGroupInstance *)v9, *a2, a3, a4, *a5);
    if ( *a1 )
    {
      (*(void (__fastcall **)(ResourceGroupInstance *))(*(_QWORD *)*a1 + 16LL))(*a1);
    }
    *a1 = v10;
    v12[0] = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator<CAudioRenderEndpointChangeDelegator>::~MakeAllocator<CAudioRenderEndpointChangeDelegator>(v12);
  return a1;
}
