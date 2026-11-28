/*
 * XREFs of PciEarlyRestoreResourcesInternal @ 0x140023DD4
 * Callers:
 *     PciEarlyRestoreResources @ 0x140023D80 (PciEarlyRestoreResources.c)
 *     PciCrashdumpFunctions_PowerOn @ 0x14002C250 (PciCrashdumpFunctions_PowerOn.c)
 * Callees:
 *     PciEarlyRestoreSkipAllowed @ 0x1400194CC (PciEarlyRestoreSkipAllowed.c)
 *     PciEarlyRestoreBus @ 0x14002382C (PciEarlyRestoreBus.c)
 *     PciEarlyRestoreDevice @ 0x140023A20 (PciEarlyRestoreDevice.c)
 */

__int64 __fastcall PciEarlyRestoreResourcesInternal(unsigned int a1, char a2)
{
  _QWORD *v5; // rbx
  unsigned int v6; // ebp
  __int64 i; // rdi
  __int64 v8; // rsi
  int v9; // eax

  if ( PciEarlyRestoreSkipAllowed(a1) )
    return 0LL;
  v5 = *(_QWORD **)&PciSegmentList;
  v6 = 0;
  while ( v5 )
  {
    for ( i = v5[2]; i; i = *(_QWORD *)(i + 112) )
    {
      v8 = *(_QWORD *)(i + 152);
      while ( v8 )
      {
        if ( *(_BYTE *)(v8 + 52) )
          v9 = PciEarlyRestoreBus(v8, a1, a2);
        else
          v9 = PciEarlyRestoreDevice(v8, a1, a2);
        v8 = *(_QWORD *)(v8 + 152);
        if ( v9 >= 0 )
          v9 = v6;
        v6 = v9;
      }
    }
    v5 = (_QWORD *)*v5;
  }
  return v6;
}
