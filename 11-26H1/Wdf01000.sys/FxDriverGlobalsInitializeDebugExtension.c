/*
 * XREFs of FxDriverGlobalsInitializeDebugExtension
 * Callers:
 *     FxRegistrySettingsInitialize
 * Callees:
 *     FxVerifierQueryStateSeparationDetection
 *     FxVerifierQueryTrackPower
 *     FxVerifierReadObjectDebugInfo
 */

void __fastcall FxDriverGlobalsInitializeDebugExtension(_FX_DRIVER_GLOBALS *FxDriverGlobals, void *Key)
{
  FxDriverGlobalsDebugExtension *Pool2; // rax
  const wchar_t *v5; // r9
  FxObjectDebugInfo **p_ObjectDebugInfo; // rbx
  FxTrackPowerOption *p_TrackPower; // r14
  FxStateSeparationDetectionOption *p_StateSeparationDetection; // r15
  FxObjectDebugInfo *v9; // rax
  unsigned int v10; // [rsp+20h] [rbp-28h]
  FxObjectDebugInfo *Info; // [rsp+50h] [rbp+8h] BYREF

  Pool2 = (FxDriverGlobalsDebugExtension *)ExAllocatePool2(0x40uLL, 0x1C8uLL, FxDriverGlobals->Tag);
  p_ObjectDebugInfo = &Pool2->ObjectDebugInfo;
  if ( Pool2 )
  {
    Pool2->AllocatedTagTrackersLock.m_Lock = 0LL;
    Pool2->AllocatedTagTrackersLock.m_DbgFlagIsInitialized = 1;
    p_TrackPower = &Pool2->TrackPower;
    Pool2->AllocatedTagTrackersListHead.Blink = &Pool2->AllocatedTagTrackersListHead;
    p_StateSeparationDetection = &Pool2->StateSeparationDetection;
    Pool2->AllocatedTagTrackersListHead.Flink = &Pool2->AllocatedTagTrackersListHead;
    Pool2->TrackPower = FxTrackPowerNone;
    Pool2->StateSeparationDetection = FxStateSeparationDetectionNone;
    FxDriverGlobals->DebugExtension = Pool2;
    if ( Key )
    {
      Info = 0LL;
      FxVerifierReadObjectDebugInfo(Key, FxDriverGlobals, &Info, v5, v10);
      v9 = Info;
      if ( Info )
      {
        FxDriverGlobals->FxVerifyTagTrackingEnabled = 1;
      }
      *p_ObjectDebugInfo = v9;
      FxVerifierQueryTrackPower(Key, p_TrackPower);
      FxVerifierQueryStateSeparationDetection(Key, p_StateSeparationDetection);
    }
    p_ObjectDebugInfo[51] = 0LL;
  }
}
