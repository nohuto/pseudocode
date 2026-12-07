/*
 * XREFs of ??$MakeAndInitialize@VCSectionBasedCrossProcessMemoryManager@@UICrossProcessMemoryManager@@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAUICrossProcessMemoryManager@@AEAPEBG@Z
 * Callers:
 *     ?CreateSpatialStreamEndpointInstance@CEndpointInstance@@SAJPEAUSYSTEM_AUDIO_STREAM_DESCRIPTOR@@_JIPEAUIUnknown@@PEAUSYSTEM_AUDIO_STREAM@@PEAPEAUICrossProcessMemory@@PEAPEAUICrossProcessEvent@@PEAPEAV1@@Z
 *     ?CreateStreamEndpointInstance@CEndpointInstance@@SAJPEAUSYSTEM_AUDIO_STREAM_DESCRIPTOR@@_JIPEAUIUnknown@@PEAUSYSTEM_AUDIO_STREAM@@PEAPEAUICrossProcessMemory@@PEAPEAUICrossProcessEvent@@PEAPEAV1@@Z
 * Callees:
 *     ??0CSectionBasedCrossProcessMemoryManager@@QEAA@XZ
 *     ??1?$MakeAllocator@VGraphStreamingResourceManager@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UICrossProcessMemoryManager@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?RuntimeClassInitialize@CSectionBasedCrossProcessMemoryManager@@QEAAJPEBG@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CSectionBasedCrossProcessMemoryManager,ICrossProcessMemoryManager,unsigned short const * &>(
        void ***a1,
        const unsigned __int16 **a2)
{
  void *v4; // rax
  int v5; // edi
  void **v6; // rbx
  volatile int *v7; // rdx
  const struct _GUID *v8; // rcx
  void *v10; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v4 = operator new(48LL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v4;
  if ( v4 )
  {
    v6 = (void **)CSectionBasedCrossProcessMemoryManager::CSectionBasedCrossProcessMemoryManager((CSectionBasedCrossProcessMemoryManager *)v4);
    v10 = 0LL;
    v5 = CSectionBasedCrossProcessMemoryManager::RuntimeClassInitialize(v6, *a2);
    if ( v5 >= 0 )
    {
      *a1 = 0LL;
      if ( InlineIsEqualGUID(&GUID_6b7f3699_f0ab_4184_bfd4_383e1520e0c9, &GUID_00000000_0000_0000_c000_000000000046) )
      {
        *a1 = v6;
        (*((void (__fastcall **)(void **))*v6 + 1))(v6);
        v5 = 0;
      }
      else if ( InlineIsEqualGUID(v8, v8) )
      {
        *a1 = v6;
        v5 = 0;
        (*((void (__fastcall **)(void **))*v6 + 1))(v6);
      }
      else
      {
        v5 = -2147467262;
      }
    }
    if ( v6 )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ICrossProcessMemoryManager>::Release(
        (__int64)v6,
        v7);
    }
  }
  else
  {
    v5 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<GraphStreamingResourceManager>::~MakeAllocator<GraphStreamingResourceManager>(&v10);
  return (unsigned int)v5;
}
