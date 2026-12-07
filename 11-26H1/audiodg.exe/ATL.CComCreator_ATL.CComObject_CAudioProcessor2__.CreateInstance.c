/*
 * XREFs of ?CreateInstance@?$CComCreator@V?$CComObject@VCAudioProcessor2@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?Initialize@CAudioDeviceGraph@@UEAAJPEAUAUDIO_DEVICE_PIPE_DESCRIPTOR@@PEAUIUnknown@@PEAUIAudioGraphCallback@@K@Z
 * Callees:
 *     ??0?$CComObject@VCAudioProcessor2@@@ATL@@QEAA@PEAX@Z
 *     ?AERTAllocate@@YAPEAX_KPEAX@Z
 *     ?AERTGetDLLRTHeap@@YAPEAXXZ
 *     ?Init@CComSafeDeleteCriticalSection@ATL@@QEAAJXZ
 *     ?SafeDecrementReferenceMultiThread@ATL@@YAKPECJ@Z
 *     ?SafeIncrementReferenceMultiThread@ATL@@YAKPECJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ATL::CComCreator<ATL::CComObject<CAudioProcessor2>>::CreateInstance(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  _QWORD *v3; // r14
  unsigned int v5; // esi
  void *v6; // rax
  __int64 v7; // r8
  CAudioProcessor2 *v8; // rax
  CAudioProcessor2 *v9; // rdi
  int v10; // eax
  int v11; // ecx
  CAudioProcessor2 *v12; // [rsp+50h] [rbp+8h]

  v3 = a3;
  if ( !a3 )
  {
    return 2147500035LL;
  }
  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (void *)AERTGetDLLRTHeap();
  try
  {
    v8 = (CAudioProcessor2 *)AERTAllocate(0x440uLL, v6, v7);
    if ( v8 )
    {
      v9 = ATL::CComObject<CAudioProcessor2>::CComObject<CAudioProcessor2>(v8);
    }
    else
    {
      v9 = 0LL;
    }
    v12 = v9;
  }
  catch ( ... )
  {
    v3 = a3;
    v5 = -2147024882;
    v9 = v12;
  }
  if ( v9 )
  {
    ATL::SafeIncrementReferenceMultiThread((volatile int *)v9 + 8);
    v10 = ATL::CComSafeDeleteCriticalSection::Init((_RTL_CRITICAL_SECTION *)v9 + 1);
    v11 = 0;
    if ( v10 < 0 )
    {
      v11 = v10;
    }
    v5 = 0;
    if ( v11 < 0 )
    {
      v5 = v11;
    }
    ATL::SafeDecrementReferenceMultiThread((volatile int *)v9 + 8);
    if ( v5
      || (v5 = (**(__int64 (__fastcall ***)(CAudioProcessor2 *, GUID *, _QWORD *))v9)(
                 v9,
                 &GUID_cfbc31a5_5756_48a3_aa45_b6b6dd4c363e,
                 v3)) != 0 )
    {
      (*(void (__fastcall **)(CAudioProcessor2 *, __int64))(*(_QWORD *)v9 + 136LL))(v9, 1LL);
    }
  }
  return v5;
}
