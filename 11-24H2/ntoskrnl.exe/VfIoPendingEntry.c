/*
 * XREFs of VfIoPendingEntry
 * Callers:
 *     <none>
 * Callees:
 *     DifRegisterPlugin
 *     ExAllocatePool3
 *     PpvUtilInit
 *     VfIoPendingUnload
 *     VfPendingInitPhase1
 */

__int64 VfIoPendingEntry()
{
  int v0; // ebx
  _OWORD v2[2]; // [rsp+30h] [rbp-28h] BYREF

  *(_QWORD *)&v2[0] = 0LL;
  *((_QWORD *)&v2[0] + 1) = VfIoPendingUnload;
  v2[1] = 0LL;
  PpvUtilInit(1);
  if ( !VfForcedPendingLog )
  {
    if ( (unsigned int)VfForcedPendingLogLength > 0x100000 )
    {
      VfForcedPendingLogLength = 0x100000;
    }
    VfForcedPendingLog = ExAllocatePool3(
                           POOL_FLAG_NON_PAGED,
                           (unsigned __int64)(unsigned int)VfForcedPendingLogLength << 9,
                           'PFfV',
                           &VfExtendedParameters,
                           1u);
    if ( !VfForcedPendingLog )
    {
      v0 = -1073741801;
LABEL_6:
      VfIoPendingUnload();
      return (unsigned int)v0;
    }
  }
  v0 = DifRegisterPlugin(0LL, 0, 9u, v2);
  if ( v0 < 0 )
  {
    goto LABEL_6;
  }
  if ( (unsigned int)InitializationPhase > 1 && !ViPendingWorkersCount )
  {
    VfPendingInitPhase1();
  }
  return (unsigned int)v0;
}
