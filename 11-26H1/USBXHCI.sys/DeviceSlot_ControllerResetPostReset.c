/*
 * XREFs of DeviceSlot_ControllerResetPostReset
 * Callers:
 *     Controller_InternalReset
 * Callees:
 *     DeviceSlot_DisableAllDeviceSlots
 *     DeviceSlot_Initialize
 *     ESM_AddEsmEvent
 *     memset
 *     XilDeviceSlot_GetUsbDeviceHandleArray
 *     XilDeviceSlot_InitializeSecureScratchpadBuffers
 */

__int64 __fastcall DeviceSlot_ControllerResetPostReset(__int64 a1)
{
  unsigned int i; // ebp
  __int64 v3; // r15
  __int64 j; // rsi
  _KEVENT *v5; // r14
  __int64 *k; // rbx

  for ( i = 1; i <= *(_DWORD *)(a1 + 96); ++i )
  {
    v3 = *(_QWORD *)(XilDeviceSlot_GetUsbDeviceHandleArray(a1) + 8LL * i);
    if ( v3 )
    {
      for ( j = 1LL; j != 32; ++j )
      {
        v5 = *(_KEVENT **)(v3 + 8 * j + 176);
        if ( v5 )
        {
          KeClearEvent(v5 + 2);
          ESM_AddEsmEvent((__int64)v5, 103);
          KeWaitForSingleObject(&v5[2], Executive, 0, 0, 0LL);
        }
      }
    }
  }
  DeviceSlot_DisableAllDeviceSlots(a1);
  if ( *(_BYTE *)(a1 + 80) )
  {
    XilDeviceSlot_InitializeSecureScratchpadBuffers((__int64 *)(a1 + 16));
  }
  else
  {
    for ( k = *(__int64 **)(a1 + 56); k != (__int64 *)(a1 + 56); k = (__int64 *)*k )
    {
      memset((void *)k[2], 0, *((unsigned int *)k + 10));
    }
  }
  return DeviceSlot_Initialize(a1);
}
