/*
 * XREFs of PciRcec_Start @ 0x140030B70
 * Callers:
 *     <none>
 * Callees:
 *     PciRcecEnableInterrupts @ 0x140030688 (PciRcecEnableInterrupts.c)
 *     PciRcecProcessStartResources @ 0x140064C58 (PciRcecProcessStartResources.c)
 *     PciCancelStateTransition @ 0x14006CA78 (PciCancelStateTransition.c)
 *     PciBeginStateTransition @ 0x14006D67C (PciBeginStateTransition.c)
 *     PciCommitStateTransition @ 0x14006DD20 (PciCommitStateTransition.c)
 */

__int64 __fastcall PciRcec_Start(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  int started; // eax
  unsigned int v7; // edi

  _InterlockedOr64((volatile signed __int64 *)(a3 + 88), 0x20uLL);
  _InterlockedAnd64((volatile signed __int64 *)(a3 + 88), 0xFFFFFFFFFFFFF7FFuLL);
  _InterlockedAnd64((volatile signed __int64 *)(a3 + 88), 0xFFFFFFFFFFFFEFFFuLL);
  result = PciBeginStateTransition(a3, 1LL);
  if ( (int)result >= 0 )
  {
    started = PciRcecProcessStartResources(a3, *(_QWORD *)(a2 + 8), *(_QWORD *)(a2 + 16));
    v7 = started;
    if ( started < 0 )
    {
      PciCancelStateTransition(a3, 1LL, (unsigned int)started);
    }
    else
    {
      if ( (*(_BYTE *)(a3 + 88) & 0x40) != 0 )
        PciRcecEnableInterrupts(a3);
      PciCommitStateTransition(a3, 1LL);
    }
    return v7;
  }
  return result;
}
