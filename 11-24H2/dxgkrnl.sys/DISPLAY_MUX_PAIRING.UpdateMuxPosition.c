/*
 * XREFs of ?UpdateMuxPosition@DISPLAY_MUX_PAIRING@@QEAAXXZ
 * Callers:
 *     ?UpdateMuxPosition@DISPLAY_MUX_MGR@@QEAAXXZ
 * Callees:
 *     ?DestroyActivePairing@DISPLAY_MUX_PAIRING@@AEAAXW4DISPLAY_MUX_PAIRING_DESTROYED_REASON@@@Z
 *     ?SetPairingStatus@DISPLAY_MUX_PAIRING@@AEAAXW4DISPLAYCONFIG_DISPLAYMUX_PAIRING_STATUS@@J@Z
 *     ?UpdateMuxProperties@DISPLAY_MUX_PAIRING@@AEAAJW4MUX_GPU_CHILD@@_N@Z
 *     _guard_dispatch_icall
 */

void __fastcall DISPLAY_MUX_PAIRING::UpdateMuxPosition(DISPLAY_MUX_PAIRING *this)
{
  __int64 v1; // rdi
  unsigned int v3; // eax
  signed int updated; // edi
  unsigned int v5; // [rsp+30h] [rbp+8h] BYREF

  v1 = *((_QWORD *)this + 1);
  v5 = 0;
  if ( (*(int (__fastcall **)(_QWORD, unsigned int *))(v1 + 144))(*(_QWORD *)(v1 + 112), &v5) >= 0 )
  {
    v3 = v5;
    *(_DWORD *)(v1 + 72) = v5;
    WdLogSingleEntry1(4LL, v3);
    WdLogGlobalForLineNumber = 1587;
  }
  updated = DISPLAY_MUX_PAIRING::UpdateMuxProperties((__int64)this, *(_DWORD *)(*((_QWORD *)this + 1) + 72LL), 1);
  if ( updated < 0 )
  {
    DISPLAY_MUX_PAIRING::DestroyActivePairing(this, 4);
    DISPLAY_MUX_PAIRING::SetPairingStatus(this, 8, updated);
  }
}
