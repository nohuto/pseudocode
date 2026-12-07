/*
 * XREFs of NvmeCallMiniportAdapterControl
 * Callers:
 *     NvmeAdapterFilterResourceRequirementsIrp
 *     NvmeAdapterSendPowerToMiniport
 *     NvmeAdapterStopAdapter
 *     NvmeAdapterSurpriseRemovalIrp
 *     NvmeCallMiniportAdapterControlSafe
 *     NvmeIsAdapterControlSupported
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall NvmeCallMiniportAdapterControl(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 (__fastcall *v2)(__int64); // rax
  int v4; // eax

  v1 = 0;
  v2 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)(a1 + 232) + 120LL);
  if ( !v2 )
  {
    return 3221225659LL;
  }
  v4 = v2(*(_QWORD *)(a1 + 240) + 16LL);
  if ( v4 )
  {
    v1 = -1073741823;
    if ( v4 == 2 )
    {
      return (unsigned int)-2147483631;
    }
  }
  return v1;
}
