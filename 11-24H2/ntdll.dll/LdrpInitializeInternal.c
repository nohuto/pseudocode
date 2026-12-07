/*
 * XREFs of LdrpInitializeInternal
 * Callers:
 *     LdrpInitialize
 * Callees:
 *     _LdrpInitialize
 *     LdrpInitializationComplete
 *     LdrpInitializeHotPatching
 *     LdrpLoadPatchedNtdll
 *     LdrpWaitForInitializationComplete
 *     ZwCreateEvent
 */

void __fastcall LdrpInitializeInternal(__int64 a1, void *a2)
{
  signed __int32 v4; // eax
  signed __int32 v5; // ebx
  __int128 v6; // [rsp+30h] [rbp-18h] BYREF

  v6 = 0LL;
  if ( (NtCurrentTeb()->SameTebFlags & 0x4000) == 0 )
  {
    v4 = _InterlockedCompareExchange(&LdrpHotPatchInitialized, 1, 0);
    v5 = v4;
    if ( v4 )
    {
      if ( v4 == 1 )
      {
        LdrpWaitForInitializationComplete(&LdrpHotPatchInitialized, &LdrpHotPatchInitCompleteEvent);
      }
    }
    else
    {
      ZwCreateEvent(&LdrpHotPatchInitCompleteEvent, 0x1F0003u, 0LL, NotificationEvent, 0);
      LdrpInitializeHotPatching();
      LdrpNtdllHotPatchContext = (__int64)&v6;
      v6 = 0LL;
      if ( LdrpIsHotPatchingEnabled )
      {
        DWORD2(v6) = LdrpLoadPatchedNtdll((__int64)a2, (__int64)&v6);
      }
      LdrpInitializationComplete(&LdrpHotPatchInitialized, &LdrpHotPatchInitCompleteEvent, 5256);
    }
    LdrpInitialize(a1, a2);
    if ( !v5 )
    {
      LdrpNtdllHotPatchContext = 0LL;
    }
  }
}
