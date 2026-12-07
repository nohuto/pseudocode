/*
 * XREFs of ??0CInterfaceCallContext@@QEAA@PEAU_FDO_CONTEXT@@W4LocksToAcquire@@@Z
 * Callers:
 *     ?CallDriverCancelDdi@DISPLAY_MUX_SWTICH_DDI_TRACKING@@QEAA_N_NAEAW4DISPLAY_MUX_SWITCH_PROGRESS@@AEAU_DISPLAYCONFIG_DISPLAYMUX_TARGET@@AEA_N@Z
 *     ?FinishSwitch@DISPLAY_MUX_SWITCH_OPERATION@@QEAAXPEAU_D3DKMT_DISPLAYMUX_SWITCH_STATUS@@@Z
 *     ?PerformSwitch@DISPLAY_MUX_SWITCH_OPERATION@@QEAAXPEAU_D3DKMT_DISPLAYMUX_SWITCH_STATUS@@PEAH@Z
 *     ?SwitchCanceled@DISPLAY_MUX_SWTICH_DDI_TRACKING@@QEAAX_N@Z
 * Callees:
 *     ?CommonConstructor@CInterfaceCallContext@@AEAAXPEAXPEAU_IRP@@EW4AdapterLockAcquireType@@EEE@Z
 */

__int64 __fastcall CInterfaceCallContext::CInterfaceCallContext(__int64 a1, __int64 a2)
{
  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_DWORD *)(a1 + 36) = 0;
  *(_WORD *)(a1 + 40) = 0;
  *(_BYTE *)(a1 + 42) = 0;
  *(_DWORD *)(a1 + 32) = -1073741823;
  CInterfaceCallContext::CommonConstructor(a1, *(_QWORD *)(a2 + 24), 0LL, 0, 2, 0, 0, 1);
  return a1;
}
