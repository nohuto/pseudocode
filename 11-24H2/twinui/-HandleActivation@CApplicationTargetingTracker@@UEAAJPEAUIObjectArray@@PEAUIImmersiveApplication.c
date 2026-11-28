/*
 * XREFs of ?HandleActivation@CApplicationTargetingTracker@@UEAAJPEAUIObjectArray@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@PEAUIImmersiveApplication@@KW4MODE_CHANGE_REASON@@W4ACTIVATION_CALLOUT_FLAGS@@@Z @ 0x180055190
 * Callers:
 *     ?HandleActivation@CSyncIAMEventHandler@@UEAAJPEAUIObjectArray@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@PEAUIImmersiveApplication@@KW4MODE_CHANGE_REASON@@W4ACTIVATION_CALLOUT_FLAGS@@@Z @ 0x180054A40 (-HandleActivation@CSyncIAMEventHandler@@UEAAJPEAUIObjectArray@@PEAUIImmersiveApplicationManagerS.c)
 * Callees:
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x1800547D4 (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     ??4?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveApplication@@@Z @ 0x1800C0DFC (--4-$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveApplication@@@Z.c)
 */

__int64 __fastcall CApplicationTargetingTracker::HandleActivation(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        struct IUnknown *a4,
        unsigned int a5,
        int a6)
{
  int v8; // ecx
  int v9; // edi
  __int64 v11; // r14

  if ( a6 == 7 )
    return 0LL;
  if ( a5 > 0x12 )
    return 0LL;
  v8 = 393554;
  if ( !_bittest(&v8, a5) )
    return 0LL;
  v9 = 0;
  if ( a5 == 1 )
  {
    v9 = 2;
  }
  else if ( a5 == 8 )
  {
    v9 = a4 != 0LL;
  }
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 16));
  if ( v9 != *(_DWORD *)(a1 + 24) )
  {
    v11 = a1 + 32;
LABEL_16:
    *(_DWORD *)(a1 + 24) = v9;
    Microsoft::WRL::ComPtr<IImmersiveApplication>::operator=(v11, a4);
    goto LABEL_8;
  }
  if ( v9 == 1 )
  {
    v11 = a1 + 32;
    if ( !(unsigned int)SHIsSameObject(a4, *(struct IUnknown **)(a1 + 32)) )
      goto LABEL_16;
  }
LABEL_8:
  if ( a1 != -16 )
    ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 16));
  return 0LL;
}
