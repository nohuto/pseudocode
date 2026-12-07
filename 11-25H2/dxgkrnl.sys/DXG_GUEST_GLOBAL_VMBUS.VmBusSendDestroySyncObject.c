/*
 * XREFs of ?VmBusSendDestroySyncObject@DXG_GUEST_GLOBAL_VMBUS@@QEAAXII@Z
 * Callers:
 *     ??1DXGDEVICESYNCOBJECT@@QEAA@XZ
 *     ?Close@DXGSYNCOBJECT@@QEAAEI@Z
 * Callees:
 *     ??1DXGVMBUSMESSAGE@@QEAA@XZ
 *     ?InitializeMessage@DXGVMBUSMESSAGE@@QEAAXPEAUDXG_VMBUS_CHANNEL_BASE@@IPEAI11@Z
 *     ?VmBusSendSyncMessage@DXG_VMBUS_CHANNEL_BASE@@QEAAJPEAEPEAUDXGKVMB_COMMAND_BASE@@IPEAXPEAIPEAU_MDL@@@Z
 *     __security_check_cookie
 */

void __fastcall DXG_GUEST_GLOBAL_VMBUS::VmBusSendDestroySyncObject(DXG_GUEST_GLOBAL_VMBUS *this, int a2, int a3)
{
  struct DXGKVMB_COMMAND_BASE *v6; // rax
  struct DXGKVMB_COMMAND_BASE *v7[2]; // [rsp+40h] [rbp-138h] BYREF
  unsigned int v8; // [rsp+50h] [rbp-128h]

  v8 = 0;
  *(_OWORD *)v7 = 0LL;
  DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)v7, this, 0x20u, 0LL, 0LL, 0LL);
  v6 = v7[0];
  *(_QWORD *)v7[0] = 0LL;
  *((_DWORD *)v6 + 5) = 0;
  *((_BYTE *)v6 + 12) = 1;
  *((_DWORD *)v6 + 3) &= 0x1FFu;
  *((_DWORD *)v6 + 2) = a2;
  *((_DWORD *)v6 + 4) = 1003;
  *((_DWORD *)v6 + 6) = a3;
  DXG_VMBUS_CHANNEL_BASE::VmBusSendSyncMessage((struct _KTHREAD **)this, (unsigned __int8 *)v7[1], v7[0], v8, 0LL, 0LL);
  DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)v7);
}
