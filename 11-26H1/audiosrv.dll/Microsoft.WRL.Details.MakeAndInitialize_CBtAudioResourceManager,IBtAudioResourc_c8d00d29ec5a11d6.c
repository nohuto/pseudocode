/*
 * XREFs of ??$MakeAndInitialize@VCBtAudioResourceManager@@UIBtAudioResourceManager@@AEAU_GUID@@PEAUIBluetoothResourceArbitrator@@@Details@WRL@Microsoft@@YAJPEAPEAUIBtAudioResourceManager@@AEAU_GUID@@$$QEAPEAUIBluetoothResourceArbitrator@@@Z
 * Callers:
 *     ?TryGetResourceManagerService@CBluetoothAudioEndpointResourceManagerProvider@@UEAAJPEAVCEndpointCharacteristics@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0CBtAudioResourceManager@@QEAA@XZ
 *     ??1?$MakeAllocator@VCAudioRenderEndpointChangeDelegator@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Initialize@CBtAudioResourceManagerBase@@QEAAJU_GUID@@PEAUIBluetoothResourceArbitrator@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CBtAudioResourceManager,IBtAudioResourceManager,_GUID &,IBluetoothResourceArbitrator *>(
        _QWORD *a1,
        struct _GUID *a2,
        struct IBluetoothResourceArbitrator **a3)
{
  void *v6; // rax
  int v7; // edi
  CBtAudioResourceManagerBase *v8; // rbx
  struct _GUID v10; // [rsp+20h] [rbp-18h] BYREF
  void *v11; // [rsp+40h] [rbp+8h] BYREF

  *a1 = 0LL;
  v6 = operator new[](0x278uLL, (const struct std::nothrow_t *)&std::nothrow);
  v11 = v6;
  if ( v6 )
  {
    v8 = CBtAudioResourceManager::CBtAudioResourceManager((CBtAudioResourceManager *)v6);
    v11 = 0LL;
    v10 = *a2;
    v7 = CBtAudioResourceManagerBase::Initialize(v8, &v10, *a3);
    if ( v7 >= 0 )
    {
      v7 = (**(__int64 (__fastcall ***)(CBtAudioResourceManagerBase *, GUID *, _QWORD *))v8)(
             v8,
             &GUID_934ccd31_f938_4cbf_9a7a_f13a1e850098,
             a1);
      (*(void (__fastcall **)(CBtAudioResourceManagerBase *))(*(_QWORD *)v8 + 16LL))(v8);
    }
    else if ( v8 )
    {
      (*(void (__fastcall **)(CBtAudioResourceManagerBase *))(*(_QWORD *)v8 + 16LL))(v8);
    }
  }
  else
  {
    v7 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CAudioRenderEndpointChangeDelegator>::~MakeAllocator<CAudioRenderEndpointChangeDelegator>(&v11);
  return (unsigned int)v7;
}
