/*
 * XREFs of LdrpInitialize
 * Callers:
 *     LdrInitializeThunk
 * Callees:
 *     __cpu_features_init
 *     InitSecurityCookie
 *     InitSpecialMachineFrames
 *     LdrpInitializeInternal
 */

void __fastcall LdrpInitialize(__int64 a1, void *a2)
{
  if ( !SecurityCookieInitialized )
  {
    InitSecurityCookie();
    if ( (NtCurrentPeb()->ProcessParameters->Flags & 0x80000000) != 0 )
    {
      LdrpIsSecureProcess = 1;
    }
  }
  if ( !SpecialMachineFramesInitialized )
  {
    InitSpecialMachineFrames();
  }
  _cpu_features_init();
  LdrpInitializeInternal(a1, a2);
}
