/*
 * XREFs of PciRcecDisconnectInterrupts @ 0x140030628
 * Callers:
 *     PciRcec_Remove @ 0x140030980 (PciRcec_Remove.c)
 *     PciRcec_Stop @ 0x140030C00 (PciRcec_Stop.c)
 *     PciRcec_SurpriseRemoval @ 0x140030C50 (PciRcec_SurpriseRemoval.c)
 * Callees:
 *     <none>
 */

void __fastcall PciRcecDisconnectInterrupts(__int64 a1)
{
  ULONG v2; // eax
  _IO_DISCONNECT_INTERRUPT_PARAMETERS Parameters; // [rsp+20h] [rbp-18h] BYREF

  if ( (*(_BYTE *)(a1 + 88) & 0x40) != 0 )
  {
    v2 = *(_DWORD *)(a1 + 2224);
    *(&Parameters.Version + 1) = 0;
    Parameters.Version = v2;
    Parameters.ConnectionContext.Generic = *(PVOID *)(a1 + 2216);
    IoDisconnectInterruptEx(&Parameters);
    *(_DWORD *)(a1 + 2224) = 0;
    *(_QWORD *)(a1 + 2216) = 0LL;
    _InterlockedAnd64((volatile signed __int64 *)(a1 + 88), 0xFFFFFFFFFFFFFFBFuLL);
  }
}
