/*
 * XREFs of KeIsUserVaAccessAllowed
 * Callers:
 *     KiDispatchInterrupt
 *     KiQuantumEnd
 *     MiDbgCopyMemory
 *     MiValidFault
 * Callees:
 *     <none>
 */

bool __fastcall KeIsUserVaAccessAllowed(__int64 a1)
{
  int v1; // eax
  int v3; // [rsp+0h] [rbp-8h]

  if ( !KeSmapEnabled )
  {
    return 1;
  }
  if ( a1 )
  {
    v1 = *(_DWORD *)(a1 + 376);
  }
  else
  {
    v1 = v3;
  }
  return (v1 & 0x40000) != 0;
}
