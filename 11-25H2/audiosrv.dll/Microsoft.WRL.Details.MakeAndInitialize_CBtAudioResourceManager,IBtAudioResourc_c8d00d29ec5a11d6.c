/*
 * XREFs of ??$MakeAndInitialize@VCBtAudioResourceManager@@UIBtAudioResourceManager@@AEAU_GUID@@PEAUIBluetoothResourceArbitrator@@@Details@WRL@Microsoft@@YAJPEAPEAUIBtAudioResourceManager@@AEAU_GUID@@$$QEAPEAUIBluetoothResourceArbitrator@@@Z
 * Callers:
 *     ?TryGetResourceManagerService@CBluetoothAudioEndpointResourceManagerProvider@@UEAAJPEAVCEndpointCharacteristics@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0CBtAudioResourceManager@@QEAA@XZ
 *     ??1?$MakeAllocator@VCAudioRenderEndpointChangeDelegator@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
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
  int v7; // ebx
  CBtAudioResourceManager *v8; // rdi
  struct IBluetoothResourceArbitrator *v9; // r8
  struct _GUID v10; // xmm0
  __int64 v11; // rax
  struct _GUID v13; // [rsp+20h] [rbp-18h] BYREF
  void *v14; // [rsp+40h] [rbp+8h] BYREF

  *a1 = 0LL;
  v6 = operator new(0x228uLL, (const struct std::nothrow_t *)&std::nothrow);
  v14 = v6;
  if ( v6 )
  {
    v8 = CBtAudioResourceManager::CBtAudioResourceManager((CBtAudioResourceManager *)v6);
    v14 = 0LL;
    v9 = *a3;
    v10 = *a2;
    *((_BYTE *)v8 + 492) = 0;
    v13 = v10;
    v7 = CBtAudioResourceManagerBase::Initialize(v8, &v13, v9);
    v11 = *(_QWORD *)v8;
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(CBtAudioResourceManager *, GUID *, _QWORD *))v11)(
             v8,
             &GUID_4ce6bc00_16a8_4c2c_9594_85c4c6c48561,
             a1);
      (*(void (__fastcall **)(CBtAudioResourceManager *))(*(_QWORD *)v8 + 16LL))(v8);
    }
    else
    {
      (*(void (__fastcall **)(CBtAudioResourceManager *))(v11 + 16))(v8);
    }
  }
  else
  {
    v7 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CAudioRenderEndpointChangeDelegator>::~MakeAllocator<CAudioRenderEndpointChangeDelegator>(&v14);
  return (unsigned int)v7;
}
