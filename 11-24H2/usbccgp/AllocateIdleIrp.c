/*
 * XREFs of AllocateIdleIrp @ 0x14000F138
 * Callers:
 *     USBC_AddDevice @ 0x14002A1D0 (USBC_AddDevice.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x140001838 (WPP_RECORDER_SF_d.c)
 */

__int64 __fastcall AllocateIdleIrp(__int64 a1)
{
  unsigned int v2; // edi
  PIRP Irp; // rax

  v2 = 0;
  Irp = IoAllocateIrp(*(_BYTE *)(*(_QWORD *)(a1 + 40) + 76LL), 0);
  if ( Irp )
  {
    _InterlockedExchange64((volatile __int64 *)(a1 + 656), (__int64)Irp);
  }
  else
  {
    v2 = -1073741670;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_d(
        *(_QWORD *)(a1 + 1376),
        2u,
        8u,
        0x42u,
        (__int64)&WPP_5749a976c5293218bcf5fab658ceb1d0_Traceguids,
        -1073741670);
  }
  return v2;
}
