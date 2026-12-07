/*
 * XREFs of ?CreateInstance@?$CComObject@VCAudioPump@@@ATL@@SAJPEAPEAV12@@Z
 * Callers:
 *     ?CreateInstance@CAudioPump@@SAJPEAPEAUIAudioPump@@IKPEAUIAudioProcessRT@@PEAUIAudioEndpointRT@@PEAUICrossProcessEventManager@@@Z
 * Callees:
 *     ??0CAudioPump@@QEAA@XZ
 *     ?AERTAllocate@@YAPEAX_KPEAX@Z
 *     ?AERTGetDLLRTHeap@@YAPEAXXZ
 *     ?Init@CComSafeDeleteCriticalSection@ATL@@QEAAJXZ
 *     ?SafeDecrementReferenceMultiThread@ATL@@YAKPECJ@Z
 *     ?SafeIncrementReferenceMultiThread@ATL@@YAKPECJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ATL::CComObject<CAudioPump>::CreateInstance(CAudioPump **a1)
{
  CAudioPump **v1; // r14
  unsigned int v3; // esi
  void *v4; // rax
  __int64 v5; // r8
  CAudioPump *v6; // rax
  CAudioPump *v7; // rdi
  int v8; // eax
  int v9; // edx
  CAudioPump *v11; // [rsp+60h] [rbp+18h]

  v1 = a1;
  if ( !a1 )
  {
    return 2147500035LL;
  }
  *a1 = 0LL;
  v3 = -2147024882;
  v4 = (void *)AERTGetDLLRTHeap();
  try
  {
    v6 = (CAudioPump *)AERTAllocate(0x12A8uLL, v4, v5);
    v7 = v6;
    if ( v6 )
    {
      CAudioPump::CAudioPump(v6);
      *(_QWORD *)v7 = &ATL::CComObject<CAudioPump>::`vftable'{for `IAudioPump'};
      *((_QWORD *)v7 + 1) = &ATL::CComObject<CAudioPump>::`vftable'{for `IAudioPumpLogging'};
      (*(void (__fastcall **)(struct ATL::CAtlModule *))(*(_QWORD *)ATL::_pAtlModule + 8LL))(ATL::_pAtlModule);
    }
    v11 = v7;
  }
  catch ( ... )
  {
    v1 = a1;
    v3 = -2147024882;
    v7 = v11;
  }
  if ( v7 )
  {
    ATL::SafeIncrementReferenceMultiThread((volatile int *)v7 + 4);
    v8 = ATL::CComSafeDeleteCriticalSection::Init((_RTL_CRITICAL_SECTION *)((char *)v7 + 24));
    v9 = 0;
    if ( v8 < 0 )
    {
      v9 = v8;
    }
    v3 = 0;
    if ( v9 < 0 )
    {
      v3 = v9;
    }
    ATL::SafeDecrementReferenceMultiThread((volatile int *)v7 + 4);
    if ( v3 )
    {
      (*(void (__fastcall **)(CAudioPump *, __int64))(*(_QWORD *)v7 + 96LL))(v7, 1LL);
      v7 = 0LL;
    }
  }
  *v1 = v7;
  return v3;
}
