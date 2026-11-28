/*
 * XREFs of UsbDevice_WalkTree @ 0x140003CF4
 * Callers:
 *     UsbDevice_TreePurgeFromHub @ 0x140001E18 (UsbDevice_TreePurgeFromHub.c)
 *     UsbDevice_WalkTree @ 0x140003CF4 (UsbDevice_WalkTree.c)
 *     Etw_UcxDeviceTreeRundown @ 0x140004614 (Etw_UcxDeviceTreeRundown.c)
 *     UsbDevice_Disconnect @ 0x140010230 (UsbDevice_Disconnect.c)
 *     Controller_NotifyUsbDevicesAndEndpointsOfControllerResetComplete @ 0x140012058 (Controller_NotifyUsbDevicesAndEndpointsOfControllerResetComplete.c)
 *     Controller_PrepareUsbDevicesAndEndpointsForControllerReset @ 0x140013F18 (Controller_PrepareUsbDevicesAndEndpointsForControllerReset.c)
 * Callees:
 *     UsbDevice_WalkTree @ 0x140003CF4 (UsbDevice_WalkTree.c)
 *     _guard_dispatch_icall @ 0x140024520 (_guard_dispatch_icall.c)
 */

_UNKNOWN **__fastcall UsbDevice_WalkTree(__int64 a1, char a2, void (__fastcall *a3)(__int64, __int64), __int64 a4)
{
  _UNKNOWN **result; // rax
  __int64 v9; // rdx
  _UNKNOWN **v10; // rdi
  _UNKNOWN **v11; // rbx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h] BYREF

  result = &retaddr;
  if ( a2 || !*(_BYTE *)(a1 + 412) )
  {
    a3(a1, a4);
    v10 = (_UNKNOWN **)(a1 + 48);
    for ( result = *(_UNKNOWN ***)(a1 + 48); ; result = (_UNKNOWN **)v11[8] )
    {
      v11 = result - 8;
      if ( v10 == result )
        break;
      LOBYTE(v9) = a2;
      UsbDevice_WalkTree(result - 8, v9, a3, a4);
    }
  }
  return result;
}
