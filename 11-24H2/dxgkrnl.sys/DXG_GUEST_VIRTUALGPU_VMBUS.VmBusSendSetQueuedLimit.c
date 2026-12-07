/*
 * XREFs of ?VmBusSendSetQueuedLimit@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAVDXGPROCESS@@PEAVDXGDEVICE@@PEAU_D3DKMT_SETQUEUEDLIMIT@@@Z
 * Callers:
 *     DxgkSetQueuedLimit
 * Callees:
 *     ??1DXGVMBUSMESSAGE@@QEAA@XZ
 *     ?GetHostProcess@DXGPROCESS@@QEAAIXZ
 *     ?InitializeMessage@DXGVMBUSMESSAGE@@QEAAXPEAUDXG_VMBUS_CHANNEL_BASE@@IPEAI11@Z
 *     ?VmBusSendSyncMessage@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAUDXGVMBUSMESSAGE@@PEAXPEAI@Z
 *     __security_check_cookie
 */

__int64 __fastcall DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSetQueuedLimit(
        DXG_GUEST_VIRTUALGPU_VMBUS *this,
        struct DXGPROCESS *a2,
        struct DXGDEVICE *a3,
        struct _D3DKMT_SETQUEUEDLIMIT *a4)
{
  char *v8; // rbx
  int HostProcess; // eax
  __int128 v11; // xmm0
  int v12; // ebx
  D3DKMT_HANDLE hDevice; // eax
  unsigned int v14[4]; // [rsp+30h] [rbp-D0h] BYREF
  PVOID P[2]; // [rsp+40h] [rbp-C0h] BYREF
  int v16; // [rsp+50h] [rbp-B0h]
  char v17; // [rsp+54h] [rbp-ACh] BYREF
  struct _D3DKMT_SETQUEUEDLIMIT v18; // [rsp+160h] [rbp+60h] BYREF
  int v19; // [rsp+170h] [rbp+70h]

  v16 = 0;
  *(_OWORD *)P = 0LL;
  DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)P, this, 0x28u, 0LL, 0LL, 0LL);
  v8 = (char *)P[0];
  if ( P[0] )
  {
    HostProcess = DXGPROCESS::GetHostProcess(a2);
    *(_QWORD *)v8 = 0LL;
    *((_DWORD *)v8 + 5) = 0;
    v8[12] = 0;
    *((_DWORD *)v8 + 3) &= 0x1FFu;
    *((_DWORD *)v8 + 2) = HostProcess;
    *((_DWORD *)v8 + 4) = 31;
    v11 = (__int128)*a4;
    v14[0] = 24;
    *(_OWORD *)(v8 + 24) = v11;
    *((_DWORD *)v8 + 6) = *((_DWORD *)a3 + 118);
    v12 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSyncMessage(
            (struct _KTHREAD **)this,
            (struct DXGVMBUSMESSAGE *)P,
            (char *)&v18,
            v14);
    if ( v12 < 0
      || a4->Type == D3DKMT_GET_QUEUEDLIMIT_PRESENT
      && ((v12 = -1073741823, v14[0] < 0x14)
       || (hDevice = a4->hDevice, v12 = v19, *a4 = v18, a4->hDevice = hDevice, v12 < 0)) )
    {
      WdLogSingleEntry1(3LL, v12);
      WdLogGlobalForLineNumber = 12125;
    }
    DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)P);
    return (unsigned int)v12;
  }
  else
  {
    if ( P[1] )
    {
      if ( P[1] != &v17 )
      {
        ExFreePoolWithTag(P[1], 'MvxD');
      }
    }
    return 3221225495LL;
  }
}
