/*
 * XREFs of KiEnableXSave
 * Callers:
 *     KiConfigureDynamicProcessor
 *     KiInitializeKernel
 *     KiRestoreXSaveSupport
 * Callees:
 *     <none>
 */

void __fastcall KiEnableXSave(unsigned __int64 *a1)
{
  unsigned __int64 v1; // rdx
  unsigned __int64 ExtendedFeatureDisableFeatures; // rdx
  struct _KPRCB *CurrentPrcb; // rcx
  int v4; // eax

  v1 = __readcr4();
  if ( _bittest64(&KeFeatureBits, 0x17u) )
  {
    if ( (v1 & 0x40000) == 0 )
    {
      __writecr4(v1 | 0x40000);
    }
    __asm { xsetbv }
    if ( KeEnabledSupervisorXStateFeatures )
    {
      __writemsr(0xDA0u, KeEnabledSupervisorXStateFeatures);
    }
    if ( _bittest64(&KeFeatureBits, 0x37u) )
    {
      if ( a1 )
      {
        ExtendedFeatureDisableFeatures = *a1;
      }
      else
      {
        ExtendedFeatureDisableFeatures = SharedUserData.XState.ExtendedFeatureDisableFeatures;
      }
      __writemsr(0x1C4u, ExtendedFeatureDisableFeatures);
    }
  }
  else if ( (v1 & 0x40000) != 0 )
  {
    __writecr4(v1 & 0xFFFFFFFFFFFBFFFFuLL);
  }
  if ( _bittest64(&KeFeatureBits, 0x17u) )
  {
    CurrentPrcb = KeGetCurrentPrcb();
    if ( CurrentPrcb->Context != &CurrentPrcb->ProcessorState.ContextFrame )
    {
      v4 = CurrentPrcb->ContextFlagsInit | 0x100040;
      CurrentPrcb->ContextFlagsInit = v4;
      if ( (_BYTE)KiKernelCetEnabled )
      {
        CurrentPrcb->ContextFlagsInit = v4 | 0x100080;
      }
      if ( (SharedUserData.XState.ControlFlags & 2) != 0 )
      {
        CurrentPrcb->CompactionMaskInit = (KeEnabledSupervisorXStateFeatures | SharedUserData.XState.EnabledFeatures) & 0xFFFFFFFFFFFFFFFCuLL;
      }
    }
  }
}
