/*
 * XREFs of VfCtxInit
 * Callers:
 *     VfMiscPluginEntry
 * Callees:
 *     KeAllocateXStateContext
 *     KeFreeXStateContext
 *     memset_0
 */

void __fastcall VfCtxInit(__int64 a1, __int64 a2)
{
  void **v2; // rbx
  __int64 v3; // rdi

  if ( (KeFeatureBits & 0x800000) != 0 && SharedUserData.XState.EnabledFeatures )
  {
    ViCtxXStateEnabledMask = SharedUserData.XState.EnabledFeatures;
    LODWORD(ViCtxXStateSize) = SharedUserData.XState.Size;
  }
  v2 = (void **)&unk_141001760;
  v3 = 16LL;
  do
  {
    if ( ViCtxXStateEnabledMask && (int)KeAllocateXStateContext((__int64)v2, a2, ViCtxXStateSize) >= 0 )
    {
      if ( (int)KeAllocateXStateContext((__int64)(v2 + 4), a2, ViCtxXStateSize) >= 0 )
      {
        memset_0(v2[2], 0, (unsigned int)ViCtxXStateSize);
        memset_0(v2[6], 0, (unsigned int)ViCtxXStateSize);
        *((_DWORD *)v2 - 3) |= 1u;
      }
      else
      {
        KeFreeXStateContext((__int64)v2);
      }
    }
    _InterlockedIncrement(&ViCtxInitializedIsrStateBlocks);
    v2 += 10;
    --v3;
  }
  while ( v3 );
}
