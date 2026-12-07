/*
 * XREFs of ??$MakeAndInitialize@VCDspCpuSharedBuffer@@UIAudioPumpDspBuffer@@AEAPEAUDSP_CPU_SHARED_BUFFER_DESCRIPTOR_BLOB@@AEBI@Details@WRL@Microsoft@@YAJPEAPEAUIAudioPumpDspBuffer@@AEAPEAUDSP_CPU_SHARED_BUFFER_DESCRIPTOR_BLOB@@AEBI@Z
 * Callers:
 *     ?TranslateAudioPumpDspCpuSharedBufferDescriptor@@YAJPEAUDSP_CPU_SHARED_BUFFER_DESCRIPTOR_BLOB@@IPEAPEAUIAudioPumpDspBuffer@@@Z
 * Callees:
 *     ??1?$MakeAllocator@VGraphStreamingResourceManager@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UICrossProcessMemoryManager@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?RuntimeClassInitialize@CDspCpuSharedBuffer@@QEAAJPEAUDSP_CPU_SHARED_BUFFER_DESCRIPTOR_BLOB@@I@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     InlineIsEqualGUID
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CDspCpuSharedBuffer,IAudioPumpDspBuffer,DSP_CPU_SHARED_BUFFER_DESCRIPTOR_BLOB * &,unsigned int const &>(
        CDspCpuSharedBuffer **a1,
        struct DSP_CPU_SHARED_BUFFER_DESCRIPTOR_BLOB **a2,
        unsigned int *a3)
{
  CDspCpuSharedBuffer *v6; // rax
  CDspCpuSharedBuffer *v7; // rbx
  int v8; // edi
  volatile int *v9; // rdx
  _DWORD *v10; // rcx
  CDspCpuSharedBuffer *v12; // [rsp+50h] [rbp+8h] BYREF

  *a1 = 0LL;
  v6 = (CDspCpuSharedBuffer *)operator new(32LL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v6;
  v12 = v6;
  if ( v6 )
  {
    *((_DWORD *)v6 + 3) = 1;
    *(_QWORD *)v6 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAudioPumpDspBuffer>::`vftable';
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
    {
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
    }
    *(_QWORD *)v7 = &CDspCpuSharedBuffer::`vftable';
    *((_QWORD *)v7 + 2) = 0LL;
    *((_QWORD *)v7 + 3) = 0LL;
    v12 = 0LL;
    v8 = CDspCpuSharedBuffer::RuntimeClassInitialize(v7, *a2, *a3);
    if ( v8 >= 0 )
    {
      *a1 = 0LL;
      if ( InlineIsEqualGUID(&GUID_183f3e2f_c145_405d_9e9d_7c26182e1431, &GUID_00000000_0000_0000_c000_000000000046) )
      {
        *a1 = v7;
        (*(void (__fastcall **)(CDspCpuSharedBuffer *))(*(_QWORD *)v7 + 8LL))(v7);
        v8 = 0;
      }
      else if ( InlineIsEqualGUID(v10, v10) )
      {
        *a1 = v7;
        v8 = 0;
        (*(void (__fastcall **)(CDspCpuSharedBuffer *))(*(_QWORD *)v7 + 8LL))(v7);
      }
      else
      {
        v8 = -2147467262;
      }
    }
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ICrossProcessMemoryManager>::Release(
      (__int64)v7,
      v9);
  }
  else
  {
    v8 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<GraphStreamingResourceManager>::~MakeAllocator<GraphStreamingResourceManager>((void **)&v12);
  return (unsigned int)v8;
}
