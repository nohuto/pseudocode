/*
 * XREFs of ?VmBusDuplicateHandle@DXG_GUEST_GLOBAL_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1DXGVMBUSMESSAGE@@QEAA@XZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?DxgkpCreateSharedObjectFromHostDesc@@YAJPEAVADAPTER_RENDER@@PEBEPEAPEAU_DXGSHAREDALLOCOBJECT@@@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?InitializeMessage@DXGVMBUSMESSAGE@@QEAAXPEAUDXG_VMBUS_CHANNEL_BASE@@IPEAI11@Z
 *     ?ReferenceAdapterByHostLuid@DXGGLOBAL@@QEAAPEAVDXGADAPTER@@U_LUID@@PEA_K@Z
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     ?VmBusSendSyncMessageStatusReturn@DXG_VMBUS_CHANNEL_BASE@@QEAAJPEAEPEAUDXGKVMB_COMMAND_BASE@@IPEAU_MDL@@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

unsigned __int8 __fastcall DXG_GUEST_GLOBAL_VMBUS::VmBusDuplicateHandle(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  __int64 v1; // rsi
  PVOID v2; // r14
  _KPROCESS *v3; // r15
  DXGGLOBAL *Global; // rax
  struct ADAPTER_RENDER **v5; // r13
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rdi
  int v10; // ebx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rax
  NTSTATUS v14; // eax
  __int64 v15; // rax
  NTSTATUS v16; // eax
  __int64 v17; // rax
  struct DXG_VMBUS_CHANNEL_BASE *v18; // rbx
  struct DXGKVMB_COMMAND_BASE *v19; // rcx
  HANDLE v20; // rdx
  __int64 v21; // rax
  int v22; // eax
  __int64 v23; // rbx
  PVOID v25; // [rsp+58h] [rbp-B0h] BYREF
  HANDLE ProcessHandle; // [rsp+60h] [rbp-A8h] BYREF
  HANDLE Handle; // [rsp+68h] [rbp-A0h] BYREF
  PVOID Object; // [rsp+70h] [rbp-98h] BYREF
  unsigned __int64 v29; // [rsp+78h] [rbp-90h] BYREF
  CLIENT_ID ClientId; // [rsp+80h] [rbp-88h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+90h] [rbp-78h] BYREF
  struct DXGKVMB_COMMAND_BASE *v32[2]; // [rsp+C8h] [rbp-40h] BYREF
  unsigned int v33; // [rsp+D8h] [rbp-30h]
  _KAPC_STATE ApcState; // [rsp+1E8h] [rbp+E0h] BYREF
  _BYTE v35[144]; // [rsp+218h] [rbp+110h] BYREF

  v1 = *((_QWORD *)a1 + 17);
  Handle = 0LL;
  v2 = 0LL;
  v25 = 0LL;
  v3 = 0LL;
  v29 = 0LL;
  Global = DXGGLOBAL::GetGlobal();
  v5 = (struct ADAPTER_RENDER **)DXGGLOBAL::ReferenceAdapterByHostLuid(Global, *(struct _LUID *)(v1 + 24), &v29);
  COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v35, (struct DXGADAPTER *const)v5, 0LL);
  if ( !v5 )
  {
    v8 = WdLogNewEntry5_WdTrace(v7, v6);
    *(_QWORD *)(v8 + 24) = *(int *)(v1 + 28);
    *(_QWORD *)(v8 + 32) = *(unsigned int *)(v1 + 24);
    WdLogGlobalForLineNumber = 14817;
LABEL_3:
    LODWORD(v9) = -1073741811;
    goto LABEL_14;
  }
  v10 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v35, 0LL);
  DXGADAPTER::ReleaseReference((DXGADAPTER *)v5);
  if ( v10 < 0 )
  {
    v13 = WdLogNewEntry5_WdTrace(v12, v11);
    *(_QWORD *)(v13 + 24) = *(int *)(v1 + 28);
    *(_QWORD *)(v13 + 32) = *(unsigned int *)(v1 + 24);
    WdLogGlobalForLineNumber = 14831;
    goto LABEL_3;
  }
  ClientId.UniqueProcess = *(HANDLE *)(v1 + 40);
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  ClientId.UniqueThread = 0LL;
  *(_QWORD *)&ObjectAttributes.Attributes = 576LL;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = 0LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  ProcessHandle = 0LL;
  v14 = ZwOpenProcess(&ProcessHandle, 0x2000000u, &ObjectAttributes, &ClientId);
  v9 = v14;
  if ( v14 >= 0 )
  {
    Object = 0LL;
    v16 = ObReferenceObjectByHandle(ProcessHandle, 0, (POBJECT_TYPE)PsProcessType, 0, &Object, 0LL);
    v3 = (_KPROCESS *)Object;
    v9 = v16;
    ZwClose(ProcessHandle);
    if ( (int)v9 >= 0 )
    {
      LODWORD(v9) = DxgkpCreateSharedObjectFromHostDesc(
                      v5[397],
                      (const unsigned __int8 *)v1,
                      (struct _LIST_ENTRY **)&v25);
      if ( (int)v9 >= 0 )
      {
        memset(&ApcState, 0, sizeof(ApcState));
        KeStackAttachProcess(v3, &ApcState);
        LODWORD(v9) = ObInsertObject(v25, 0LL, *(_DWORD *)(v1 + 48), 0, 0LL, &Handle);
        KeUnstackDetachProcess(&ApcState);
        v25 = 0LL;
        if ( (int)v9 < 0 )
        {
          WdLogSingleEntry0(2LL);
          WdLogGlobalForLineNumber = 14904;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Failed to create nt handle in guest process",
            14904LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
      }
      else
      {
        WdLogSingleEntry0(2LL);
        WdLogGlobalForLineNumber = 14872;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Failed to create shared resource for guest",
          14872LL,
          0LL,
          0LL,
          0LL,
          0LL);
        v2 = v25;
      }
    }
    else
    {
      WdLogSingleEntry2(2LL, *(_QWORD *)(v1 + 40), v9);
      v17 = *(_QWORD *)(v1 + 40);
      WdLogGlobalForLineNumber = 14864;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to reference process by handle for process id 0x%I64x, Status=0x%.8x",
        v17,
        v9,
        0LL,
        0LL,
        0LL);
    }
  }
  else
  {
    WdLogSingleEntry2(2LL, *(_QWORD *)(v1 + 40), v14);
    v15 = *(_QWORD *)(v1 + 40);
    WdLogGlobalForLineNumber = 14855;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to open process handle for process id 0x%I64x, Status=0x%.8x",
      v15,
      v9,
      0LL,
      0LL,
      0LL);
  }
LABEL_14:
  while ( 1 )
  {
    v18 = (struct DXG_VMBUS_CHANNEL_BASE *)*((_QWORD *)DXGGLOBAL::GetGlobal() + 210);
    *(_OWORD *)v32 = 0LL;
    v33 = 0;
    DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)v32, v18, 0x38u, 0LL, 0LL, 0LL);
    v19 = v32[0];
    if ( v32[0] )
    {
      break;
    }
    LODWORD(v9) = -1073741801;
    DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)v32);
  }
  v20 = Handle;
  v21 = *(_QWORD *)(v1 + 32);
  *((_BYTE *)v32[0] + 12) = 1;
  *((_DWORD *)v19 + 3) &= 0x1FFu;
  *((_QWORD *)v19 + 4) = v21;
  *((_QWORD *)v19 + 6) = v20;
  *(_QWORD *)v19 = 0LL;
  *((_DWORD *)v19 + 2) = 0;
  *((_QWORD *)v19 + 2) = 1011LL;
  *((_DWORD *)v19 + 6) = v9;
  *((_DWORD *)v19 + 10) = 8;
  v22 = DXG_VMBUS_CHANNEL_BASE::VmBusSendSyncMessageStatusReturn(
          (struct _KTHREAD **)v18,
          (unsigned __int8 *)v32[1],
          v32[0],
          v33);
  if ( v22 >= 0 )
  {
    if ( (int)v9 >= 0 )
    {
      goto LABEL_23;
    }
  }
  else
  {
    v23 = v22;
    WdLogSingleEntry1(2LL, v22);
    WdLogGlobalForLineNumber = 13855;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"VmBusSendCompleteTransaction failed: 0x%I64x",
      v23,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( Handle )
  {
    ObCloseHandle(Handle, 1);
  }
  else if ( v2 )
  {
    ObfDereferenceObject(v2);
  }
LABEL_23:
  if ( v3 )
  {
    ObfDereferenceObject(v3);
  }
  DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)v32);
  COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v35);
  return 0;
}
