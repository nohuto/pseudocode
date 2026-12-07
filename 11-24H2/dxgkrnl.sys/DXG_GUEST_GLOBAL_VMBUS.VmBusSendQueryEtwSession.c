/*
 * XREFs of ?VmBusSendQueryEtwSession@DXG_GUEST_GLOBAL_VMBUS@@QEAA?AU_GUID@@XZ
 * Callers:
 *     ?ReportState@DXGGLOBAL@@QEAAXXZ
 * Callees:
 *     ??1DXGVMBUSMESSAGE@@QEAA@XZ
 *     ?InitializeMessage@DXGVMBUSMESSAGE@@QEAAXPEAUDXG_VMBUS_CHANNEL_BASE@@IPEAI11@Z
 *     ?VmBusSendSyncMessage@DXG_VMBUS_CHANNEL_BASE@@QEAAJPEAEPEAUDXGKVMB_COMMAND_BASE@@IPEAXPEAIPEAU_MDL@@@Z
 *     __security_check_cookie
 */

struct _GUID *__fastcall DXG_GUEST_GLOBAL_VMBUS::VmBusSendQueryEtwSession(
        DXG_GUEST_GLOBAL_VMBUS *this,
        struct _GUID *__return_ptr retstr)
{
  struct DXGKVMB_COMMAND_BASE *v4; // rax
  struct _GUID v5; // xmm0
  unsigned int v7[4]; // [rsp+40h] [rbp-C0h] BYREF
  struct DXGKVMB_COMMAND_BASE *v8[2]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v9; // [rsp+60h] [rbp-A0h]
  struct _GUID v10; // [rsp+170h] [rbp+70h] BYREF

  v9 = 0;
  *(_OWORD *)v8 = 0LL;
  DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)v8, this, 0x18u, 0LL, 0LL, 0LL);
  v4 = v8[0];
  v7[0] = 16;
  *(_QWORD *)v8[0] = 0LL;
  *((_DWORD *)v4 + 2) = 0;
  *((_DWORD *)v4 + 5) = 0;
  *((_BYTE *)v4 + 12) = 1;
  *((_DWORD *)v4 + 3) &= 0x1FFu;
  *((_DWORD *)v4 + 4) = 1009;
  if ( (int)DXG_VMBUS_CHANNEL_BASE::VmBusSendSyncMessage(
              (struct _KTHREAD **)this,
              (unsigned __int8 *)v8[1],
              v8[0],
              v9,
              (char *)&v10,
              v7) < 0
    || v7[0] < 0x10 )
  {
    v5 = 0LL;
  }
  else
  {
    v5 = v10;
  }
  *retstr = v5;
  DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)v8);
  return retstr;
}
