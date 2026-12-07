/*
 * XREFs of ?VmBusSendReleaseKeyedMutexSync@DXG_GUEST_GLOBAL_VMBUS@@QEAAJPEAVDXGPROCESS@@PEAVDXGKEYEDMUTEX@@I_K2@Z
 * Callers:
 *     ?ReleaseSync@DXGKEYEDMUTEX@@QEAAJI_K0PEAXI_N@Z
 * Callees:
 *     ??1DXGVMBUSMESSAGE@@QEAA@XZ
 *     ?GetHostHandle@DXGKEYEDMUTEX@@QEAAII@Z
 *     ?GetHostProcess@DXGPROCESS@@QEAAIXZ
 *     ?InitializeMessage@DXGVMBUSMESSAGE@@QEAAXPEAUDXG_VMBUS_CHANNEL_BASE@@IPEAI11@Z
 *     ?VmBusSendSyncMessageStatusReturn@DXG_VMBUS_CHANNEL_BASE@@QEAAJPEAEPEAUDXGKVMB_COMMAND_BASE@@IPEAU_MDL@@@Z
 *     __security_check_cookie
 *     memmove
 */

__int64 __fastcall DXG_GUEST_GLOBAL_VMBUS::VmBusSendReleaseKeyedMutexSync(
        DXG_GUEST_GLOBAL_VMBUS *this,
        struct DXGPROCESS *a2,
        const void **a3,
        int a4,
        unsigned __int64 a5,
        unsigned __int64 a6)
{
  int HostHandle; // eax
  int v10; // r8d
  int v11; // r15d
  struct DXGKVMB_COMMAND_BASE *v12; // rdi
  unsigned int v13; // ebx
  int v14; // ebx
  int HostProcess; // eax
  struct DXGKVMB_COMMAND_BASE *v17[2]; // [rsp+30h] [rbp-158h] BYREF
  unsigned int v18; // [rsp+40h] [rbp-148h]

  HostHandle = DXGKEYEDMUTEX::GetHostHandle((DXGKEYEDMUTEX *)a3, a4);
  v10 = *((_DWORD *)a3 + 42);
  v18 = 0;
  *(_OWORD *)v17 = 0LL;
  v11 = HostHandle;
  DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)v17, this, v10 + 48, 0LL, 0LL, 0LL);
  v12 = v17[0];
  if ( v17[0] )
  {
    v14 = *((_DWORD *)a3 + 8);
    HostProcess = DXGPROCESS::GetHostProcess(a2);
    *(_QWORD *)v12 = 0LL;
    *((_DWORD *)v12 + 5) = 0;
    *((_DWORD *)v12 + 2) = HostProcess;
    *((_QWORD *)v12 + 4) = a5;
    *((_BYTE *)v12 + 12) = 1;
    *((_DWORD *)v12 + 3) &= 0x1FFu;
    *((_QWORD *)v12 + 5) = a6;
    *((_DWORD *)v12 + 4) = 1015;
    *((_DWORD *)v12 + 6) = v14;
    *((_DWORD *)v12 + 7) = v11;
    memmove((char *)v12 + 48, a3[20], *((unsigned int *)a3 + 42));
    v13 = DXG_VMBUS_CHANNEL_BASE::VmBusSendSyncMessageStatusReturn(
            (struct _KTHREAD **)this,
            (unsigned __int8 *)v17[1],
            v17[0],
            v18);
  }
  else
  {
    v13 = -1073741801;
  }
  DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)v17);
  return v13;
}
