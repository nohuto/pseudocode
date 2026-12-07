/*
 * XREFs of ??$MakeAndInitialize@VCDelayedTileActivation@@V1@AEAPEAUIImmersiveApplication@@AEAPEAUIUnknown@@AEAW4ACTIVATEOPTIONSINTERNAL@@@Details@WRL@Microsoft@@YAJPEAPEAVCDelayedTileActivation@@AEAPEAUIImmersiveApplication@@AEAPEAUIUnknown@@AEAW4ACTIVATEOPTIONSINTERNAL@@@Z
 * Callers:
 *     ?CDelayedTileActivation_CreateInstance@@YAJPEAUIImmersiveApplication@@PEAUIUnknown@@W4ACTIVATEOPTIONSINTERNAL@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0CDelayedTileActivation@@QEAA@XZ
 *     ??1?$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Attach@?$ComPtr@VCDelayedTileActivation@@@WRL@Microsoft@@QEAAXPEAVCDelayedTileActivation@@@Z
 *     ?InternalRelease@?$ComPtr@VPrivilegedWindowOwnershipOperations@@@WRL@Microsoft@@IEAAKXZ
 *     ?RuntimeClassInitialize@CDelayedTileActivation@@QEAAJPEAUIImmersiveApplication@@PEAUIUnknown@@W4ACTIVATEOPTIONSINTERNAL@@@Z
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CDelayedTileActivation,CDelayedTileActivation,IImmersiveApplication * &,IUnknown * &,enum ACTIVATEOPTIONSINTERNAL &>(
        volatile int **a1,
        __int64 *a2,
        IUnknown **a3,
        int *a4)
{
  void *v8; // rax
  int v9; // edi
  volatile int *v10; // rax
  int v11; // r9d
  volatile int *v12; // rbx
  volatile int *v13; // rdx
  void *v15; // [rsp+20h] [rbp-18h] BYREF
  volatile int *v16; // [rsp+40h] [rbp+8h] BYREF

  *a1 = 0LL;
  v8 = operator new(168LL, (const struct std::nothrow_t *)&std::nothrow);
  v15 = v8;
  v16 = (volatile int *)v8;
  if ( v8 )
  {
    v10 = (volatile int *)CDelayedTileActivation::CDelayedTileActivation((CDelayedTileActivation *)v8);
    v16 = 0LL;
    Microsoft::WRL::ComPtr<CDelayedTileActivation>::Attach((__int64 *)&v16, v10);
    v15 = 0LL;
    v11 = *a4;
    v12 = v16;
    v9 = CDelayedTileActivation::RuntimeClassInitialize((__int64)v16, *a2, *a3, v11, 0LL);
    if ( v9 >= 0 )
    {
      if ( v12 )
      {
        Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(v12 + 11), v13);
      }
      *a1 = v12;
      Microsoft::WRL::ComPtr<PrivilegedWindowOwnershipOperations>::InternalRelease(&v16);
      v9 = 0;
    }
    else
    {
      Microsoft::WRL::ComPtr<PrivilegedWindowOwnershipOperations>::InternalRelease(&v16);
    }
  }
  else
  {
    v9 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>(&v15);
  return (unsigned int)v9;
}
