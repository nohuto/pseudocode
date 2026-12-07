/*
 * XREFs of KeFindFirstSetRightGroupMask
 * Callers:
 *     EtwTraceThreadAffinity
 *     KeEnumerateNextSchedulerSubNodeInNode
 *     KeInitializeProcess
 *     KeQueryNodeActiveAffinity2
 *     KeQueryNodeActiveAffinityEx
 *     KiChooseTargetProcessor
 *     KiEnumerateNextSchedulerSubNodeInSystem
 *     MmCreatePeb
 *     NtQueryInformationProcess
 *     PoCopyDeepIdleMask
 *     PpmEventTraceHeteroSets
 *     PpmGetIdleConstrainedMask
 * Callees:
 *     <none>
 */

__int64 __fastcall KeFindFirstSetRightGroupMask(__int64 *a1)
{
  unsigned __int16 v2; // dx
  __int64 *v4; // rax
  __int64 i; // rcx
  __int64 v6; // rcx
  unsigned __int64 v8; // rax

  v2 = -1;
  v4 = a1;
  for ( i = *a1; ; i = *v4 )
  {
    v6 = ~i;
    if ( v6 != -1 )
    {
      break;
    }
    if ( ++v4 > a1 )
    {
      return v2;
    }
  }
  _BitScanForward64((unsigned __int64 *)&v6, ~v6);
  v8 = v6 + ((v4 - a1) << 6);
  if ( v8 > 0x1F )
  {
    LOWORD(v8) = -1;
  }
  return (unsigned __int16)v8;
}
