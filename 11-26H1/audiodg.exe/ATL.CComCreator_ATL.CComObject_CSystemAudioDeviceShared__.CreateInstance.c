/*
 * XREFs of ?CreateInstance@?$CComCreator@V?$CComObject@VCSystemAudioDeviceShared@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?CreateInstance@?$CComCreator2@V?$CComCreator@V?$CComObject@VCSystemAudioDeviceShared@@@ATL@@@ATL@@V?$CComCreator@V?$CComAggObject@VCSystemAudioDeviceShared@@@ATL@@@2@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0?$CComObject@VCSystemAudioDeviceShared@@@ATL@@QEAA@PEAX@Z
 *     ??2@YAPEAX_K@Z
 *     ?Init@CComSafeDeleteCriticalSection@ATL@@QEAAJXZ
 *     ?SafeDecrementReferenceMultiThread@ATL@@YAKPECJ@Z
 *     ?SafeIncrementReferenceMultiThread@ATL@@YAKPECJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #try_helpers=1
__int64 __fastcall ATL::CComCreator<ATL::CComObject<CSystemAudioDeviceShared>>::CreateInstance(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  unsigned int v5; // esi
  CSystemAudioDeviceShared *v6; // rax
  CSystemAudioDeviceShared *v7; // rdi
  int v8; // eax

  if ( !a3 )
  {
    return 2147500035LL;
  }
  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CSystemAudioDeviceShared *)operator new(280LL);
  v7 = ATL::CComObject<CSystemAudioDeviceShared>::CComObject<CSystemAudioDeviceShared>(v6);
  if ( v7 )
  {
    ATL::SafeIncrementReferenceMultiThread((volatile int *)v7 + 56);
    v8 = ATL::CComSafeDeleteCriticalSection::Init((_RTL_CRITICAL_SECTION *)((char *)v7 + 232));
    v5 = 0;
    if ( v8 < 0 )
    {
      v5 = v8;
    }
    ATL::SafeDecrementReferenceMultiThread((volatile int *)v7 + 56);
    if ( v5 || (v5 = (**(__int64 (__fastcall ***)(CSystemAudioDeviceShared *, __int64, _QWORD *))v7)(v7, a2, a3)) != 0 )
    {
      (*(void (__fastcall **)(CSystemAudioDeviceShared *, __int64))(*(_QWORD *)v7 + 144LL))(v7, 1LL);
    }
  }
  return v5;
}
