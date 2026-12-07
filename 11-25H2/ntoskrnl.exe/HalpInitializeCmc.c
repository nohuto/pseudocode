/*
 * XREFs of HalpInitializeCmc
 * Callers:
 *     HalpInitializeErrSrc
 * Callees:
 *     HalpCmciInitializeErrorPacket
 *     HalpCmciInitProcessor
 *     HalpCmcInitializePolling
 *     HalpCmcStartPolling
 *     HalpIsCmciImplemented
 */

__int64 __fastcall HalpInitializeCmc(__int64 a1, _DWORD *a2)
{
  __int64 v3; // rcx
  unsigned __int64 v5; // [rsp+40h] [rbp+18h]

  HIDWORD(v5) = 0;
  if ( (_DWORD)a1 )
  {
    if ( (_DWORD)a1 == 1 )
    {
      HalpCmcErrorSourceId = a2[7];
      HalpCmcErrorSource = a2;
      if ( HalpIsCmciImplemented(a1, (__int64)a2) )
      {
        HalpCmciEnabled = 1;
        _InterlockedIncrement(&HalpCmciRevertToPolledMode);
      }
      HalpCmcInitializePolling((__int64)a2);
      HalpCmcStartPolling(v3);
    }
    else
    {
      LODWORD(v5) = KeGetPcr()->Prcb.Number;
      if ( HalpIsCmciImplemented(a1, (__int64)a2) )
      {
        HalpCmciInitializeErrorPacket((__int64)a2, v5);
        HalpCmciInitProcessor((__int64)a2, v5);
      }
    }
  }
  else
  {
    HalpCmcErrorSourceId = a2[7];
    HalpCmcErrorSource = a2;
  }
  return 0LL;
}
