/*
 * XREFs of MPf_ReleasePortControl @ 0x180028708
 * Callers:
 *     USBPORT_StopRootHubPdo @ 0x180034C4C (USBPORT_StopRootHubPdo.c)
 *     USBPORT_RestoreConfigFlag @ 0x180037870 (USBPORT_RestoreConfigFlag.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x180044270 (_guard_dispatch_icall.c)
 */

__int64 __fastcall MPf_ReleasePortControl(__int64 a1)
{
  __int64 result; // rax

  result = *(_QWORD *)(a1 + 1096);
  if ( *(_DWORD *)(result + 32) >= 0x12Cu )
  {
    result = *(_QWORD *)(result + 696);
    if ( result )
    {
      if ( (*(_DWORD *)(a1 + 1676) & 0x40) == 0 )
        return ((__int64 (__fastcall *)(_QWORD))result)(*(_QWORD *)(a1 + 1088));
    }
  }
  return result;
}
