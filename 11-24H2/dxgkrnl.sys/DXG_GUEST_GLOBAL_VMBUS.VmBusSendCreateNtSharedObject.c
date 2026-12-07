/*
 * XREFs of ?VmBusSendCreateNtSharedObject@DXG_GUEST_GLOBAL_VMBUS@@QEAAIPEAVDXGPROCESS@@IPEAVDXGSYNCOBJECT@@PEAVDXGDEVICESYNCOBJECT@@PEAVDXGRESOURCE@@@Z
 * Callers:
 *     ?CreateSharedResourceNtObject@@YAJDW4_HMGRENTRY_TYPE@@IPEAXPEAU_OBJECT_ATTRIBUTES@@DPEAPEAX@Z
 *     ?CreateSharedSyncNtObject@@YAJDW4_HMGRENTRY_TYPE@@IPEAXPEAU_OBJECT_ATTRIBUTES@@DPEAPEAX@Z
 * Callees:
 *     ??1DXGVMBUSMESSAGE@@QEAA@XZ
 *     ?GetHostHandle@DXGSYNCOBJECT@@QEAAIIE@Z
 *     ?GetHostProcess@DXGPROCESS@@QEAAIXZ
 *     ?InitializeMessage@DXGVMBUSMESSAGE@@QEAAXPEAUDXG_VMBUS_CHANNEL_BASE@@IPEAI11@Z
 *     ?VmBusSendSyncMessage@DXG_VMBUS_CHANNEL_BASE@@QEAAJPEAEPEAUDXGKVMB_COMMAND_BASE@@IPEAXPEAIPEAU_MDL@@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXG_GUEST_GLOBAL_VMBUS::VmBusSendCreateNtSharedObject(
        DXG_GUEST_GLOBAL_VMBUS *this,
        struct DXGPROCESS *a2,
        int a3,
        struct DXGSYNCOBJECT *a4,
        struct DXGDEVICESYNCOBJECT *a5,
        struct DXGRESOURCE *a6)
{
  unsigned int v6; // edi
  struct DXGKVMB_COMMAND_BASE *v10; // rbx
  int HostProcess; // eax
  int HostHandle; // eax
  int v13; // eax
  __int64 v14; // rbx
  DXGPROCESS *v16; // [rsp+50h] [rbp-B0h] BYREF
  struct DXGKVMB_COMMAND_BASE *v17[2]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v18; // [rsp+70h] [rbp-90h]
  char v19[8]; // [rsp+180h] [rbp+80h] BYREF

  v6 = 0;
  v16 = a2;
  if ( !a4 && !a5 && !a6 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 13928;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"pSyncObject || pDeviceSyncObject || pResource",
      13928LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v18 = 0;
  *(_OWORD *)v17 = 0LL;
  DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)v17, this, 0x20u, 0LL, 0LL, 0LL);
  v10 = v17[0];
  if ( v17[0] )
  {
    HostProcess = DXGPROCESS::GetHostProcess(v16);
    *((_BYTE *)v10 + 12) = 1;
    *((_DWORD *)v10 + 3) &= 0x1FFu;
    *(_QWORD *)v10 = 0LL;
    *((_DWORD *)v10 + 2) = HostProcess;
    *((_QWORD *)v10 + 2) = 1004LL;
    if ( a6 )
    {
      HostHandle = *((_DWORD *)a6 + 5);
    }
    else if ( a5 )
    {
      HostHandle = *((_DWORD *)a5 + 11);
    }
    else
    {
      HostHandle = DXGSYNCOBJECT::GetHostHandle(a4, a3);
    }
    *((_DWORD *)v10 + 6) = HostHandle;
    LODWORD(v16) = 8;
    v13 = DXG_VMBUS_CHANNEL_BASE::VmBusSendSyncMessage(
            (struct _KTHREAD **)this,
            (unsigned __int8 *)v17[1],
            v17[0],
            v18,
            v19,
            (unsigned int *)&v16);
    if ( v13 < 0 || (v13 = -1073741823, (unsigned int)v16 < 4) )
    {
      v14 = v13;
      WdLogSingleEntry1(2LL, v13);
      WdLogGlobalForLineNumber = 13948;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"VmBusSendCreateNtSharedObject failed: 0x%I64x",
        v14,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    else
    {
      v6 = *(_DWORD *)v19;
    }
  }
  DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)v17);
  return v6;
}
