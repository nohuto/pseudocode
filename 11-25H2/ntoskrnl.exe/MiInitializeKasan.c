/*
 * XREFs of MiInitializeKasan
 * Callers:
 *     MiInitNucleus
 * Callees:
 *     KasanInitSystem
 *     KasanTrackAddress
 *     MiFillGapAddresses
 *     MxInstallMoreMemory
 */

void __fastcall MiInitializeKasan(__int64 a1)
{
  __int64 v2; // rbx
  void *DpcStack; // rcx

  if ( _bittest64(&MiFlags, 0x23u) )
  {
    v2 = qword_140E38D78;
    MiFillGapAddresses(qword_140E38D78, qword_140E38D78 + qword_140E38D80 - 1);
    DpcStack = KeGetPcr()->Prcb.DpcStack;
    KasaniShadow = v2;
    if ( (int)KasanTrackAddress(
                (unsigned __int64)DpcStack + 80LL - (unsigned int)KeKernelStackSize,
                (unsigned int)KeKernelStackSize,
                0) < 0 )
    {
      MxInstallMoreMemory(7);
    }
    if ( (int)KasanTrackAddress(
                (unsigned __int64)KeGetPcr()->Prcb.IsrStack - (unsigned int)KeIsrStackSize,
                (unsigned int)KeIsrStackSize,
                0) < 0 )
    {
      MxInstallMoreMemory(8);
    }
    if ( (int)KasanTrackAddress(
                (unsigned __int64)KeGetPcr()->Prcb.ExceptionStack + 80LL - (unsigned int)KeExceptionStackSize,
                (unsigned int)KeExceptionStackSize,
                0) < 0 )
    {
      MxInstallMoreMemory(9);
    }
    if ( (int)KasanTrackAddress((unsigned __int64)KeGetCurrentThread()->StackLimit, (unsigned int)KeKernelStackSize, 0) < 0 )
    {
      MxInstallMoreMemory(10);
    }
    KasanInitSystem(a1, 1);
  }
}
