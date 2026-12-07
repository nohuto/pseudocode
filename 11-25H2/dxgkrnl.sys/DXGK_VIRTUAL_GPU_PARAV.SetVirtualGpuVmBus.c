/*
 * XREFs of ?SetVirtualGpuVmBus@DXGK_VIRTUAL_GPU_PARAV@@UEAAJPEAU_DXGKARG_SETVIRTUALGPUVMBUS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0DXGAUTOPUSHLOCKEXCLUSIVE@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?AcquireReference@DXGPROCESS@@QEAAXXZ
 *     ?ActivateVirtualGpu@DXGVIRTUALMACHINE@@QEAAXXZ
 *     ?AddVirtualGpu@DXGVIRTUALMACHINE@@QEAAXPEAU_LIST_ENTRY@@@Z
 *     ?CreateDxgProcess@DXGPROCESS@@SAJPEAPEAV1@PEAV1@1EPEAU_EPROCESS@@@Z
 *     ?CreateVmBusChannel@DXG_HOST_VIRTUALGPU_VMBUS@@QEAAJPEAXPEAUDXGK_VIRTUAL_GPU_PARAV@@@Z
 *     ?DestroyDxgProcess@DXGPROCESS@@SAXPEAV1@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?InitializeVirtualMachine@DXGVIRTUALMACHINE@@QEAAJPEAXE@Z
 *     ?InitializeVmwpProcess@DXGPROCESSVMWP@@QEAAJPEAXPEAVDXGPROCESS@@PEAU_EPROCESS@@2EPEAVDXGVIRTUALMACHINE@@@Z
 *     ?SetVmGuid@DXGVIRTUALMACHINE@@QEAAXPEBU_GUID@@@Z
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGK_VIRTUAL_GPU_PARAV::SetVirtualGpuVmBus(
        DXGK_VIRTUAL_GPU_PARAV *this,
        struct _DXGKARG_SETVIRTUALGPUVMBUS *a2)
{
  __int64 *v2; // rdi
  int VmBusChannel; // ebx
  struct DXGGLOBAL *Global; // rax
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  struct _EPROCESS *v11; // r14
  struct DXGVIRTUALMACHINE *v12; // r15
  __int64 CurrentProcess; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 ProcessDxgProcess; // rbx
  int v17; // ecx
  int DxgProcess; // eax
  __int64 v19; // rdi
  const wchar_t *v20; // r9
  __int64 v21; // rdx
  struct DXGPROCESS *Current; // rax
  struct DXGPROCESS *v24; // rcx
  int v25; // eax
  int v26; // eax
  __int64 v27; // rax
  DXGPROCESSVMWP *v28; // rdi
  unsigned __int8 v29; // bl
  __int64 v30; // rdx
  __int64 v31; // rcx
  struct _EPROCESS *v32; // rax
  int v33; // eax
  struct DXGPROCESSVMWP **v34; // rcx
  __int64 v35; // rax
  _BYTE v36[32]; // [rsp+50h] [rbp-20h] BYREF
  struct DXGPROCESS *v37; // [rsp+B0h] [rbp+40h] BYREF
  struct _EPROCESS *v38; // [rsp+B8h] [rbp+48h] BYREF

  v2 = (__int64 *)((char *)this + 176);
  VmBusChannel = DXG_HOST_VIRTUALGPU_VMBUS::CreateVmBusChannel(
                   (struct VMBCHANNEL__ **)this + 22,
                   (__int64)a2->VmBusHandle,
                   this);
  if ( VmBusChannel < 0 )
  {
    return (unsigned int)VmBusChannel;
  }
  Global = DXGGLOBAL::GetGlobal();
  DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE((DXGAUTOPUSHLOCKEXCLUSIVE *)v36, (struct _KTHREAD **)Global + 57);
  v7 = *((_QWORD *)this + 12);
  if ( !v7 )
  {
    v8 = *v2;
    v38 = 0LL;
    if ( g_VgpuDisableVaBackedVm
      || (int)((__int64 (__fastcall *)(__int64, struct _EPROCESS **))qword_14016C738)(v8, &v38) < 0 )
    {
      v11 = 0LL;
      v12 = 0LL;
    }
    else
    {
      v11 = v38;
      v12 = 0LL;
      if ( v38 )
      {
        CurrentProcess = PsGetCurrentProcess(v10, v9);
        ProcessDxgProcess = PsGetProcessDxgProcess(CurrentProcess);
        if ( ProcessDxgProcess )
        {
          *(_QWORD *)(WdLogNewEntry5_WdTrace(v15, v14) + 24) = ProcessDxgProcess;
          v17 = *(_DWORD *)(ProcessDxgProcess + 408) >> 7;
          WdLogGlobalForLineNumber = 311;
          if ( (v17 & 1) == 0 )
          {
            DXGPROCESS::DestroyDxgProcess((struct DXGPROCESS *)ProcessDxgProcess);
            goto LABEL_13;
          }
          *((_QWORD *)this + 12) = ProcessDxgProcess;
          v12 = *(struct DXGVIRTUALMACHINE **)(ProcessDxgProcess + 592);
          if ( !v12 )
          {
            goto LABEL_11;
          }
          if ( !*((_QWORD *)v12 + 34) )
          {
            *(_QWORD *)(ProcessDxgProcess + 592) = 0LL;
            *((_QWORD *)v12 + 7) = 0LL;
LABEL_11:
            DXGPROCESS::DestroyDxgProcess((struct DXGPROCESS *)ProcessDxgProcess);
            *((_QWORD *)this + 12) = 0LL;
          }
        }
LABEL_13:
        if ( !*((_QWORD *)this + 12) )
        {
          DxgProcess = DXGPROCESS::CreateDxgProcess(
                         (struct DXGPROCESS **)this + 12,
                         0LL,
                         0LL,
                         a2->VmBusHandle != 0LL,
                         v11);
          v19 = DxgProcess;
          if ( DxgProcess < 0 )
          {
            WdLogSingleEntry1(6LL, DxgProcess);
            WdLogGlobalForLineNumber = 362;
LABEL_16:
            v20 = L"Failed to create DXGPROCESS for VMWP process: 0x%I64x";
            v21 = 262145LL;
LABEL_17:
            DxgkLogInternalTriageEvent(0LL, v21, 0xFFFFFFFFLL, v20, v19, 0LL, 0LL, 0LL, 0LL);
            DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v36);
            return (unsigned int)v19;
          }
        }
        goto LABEL_29;
      }
    }
    Current = DXGPROCESS::GetCurrent();
    v37 = Current;
    v24 = Current;
    if ( Current )
    {
      if ( (*((_DWORD *)Current + 102) & 0x80) != 0 )
      {
LABEL_25:
        v26 = *((_DWORD *)v24 + 102);
        if ( (v26 & 0x100) != 0 )
        {
          v27 = *((_QWORD *)v24 + 74);
        }
        else
        {
          v27 = (unsigned __int64)v24 & -(__int64)((v26 & 0x80u) != 0);
        }
        *((_QWORD *)this + 12) = v27;
LABEL_29:
        DXGPROCESS::AcquireReference(*((DXGPROCESS **)this + 12));
        v28 = (DXGPROCESSVMWP *)*((_QWORD *)this + 12);
        v29 = *((_BYTE *)this + 153);
        v32 = (struct _EPROCESS *)PsGetCurrentProcess(v31, v30);
        v33 = DXGPROCESSVMWP::InitializeVmwpProcess(
                v28,
                a2->VmBusHandle,
                *((struct DXGPROCESS **)this + 11),
                v32,
                v11,
                v29,
                v12);
        v19 = v33;
        if ( v33 < 0 )
        {
          WdLogSingleEntry1(2LL, v33);
          v20 = L"Failed to setup VM worker process: 0x%I64x";
          WdLogGlobalForLineNumber = 399;
          v21 = 0x40000LL;
          goto LABEL_17;
        }
        v34 = *(struct DXGPROCESSVMWP ***)(*((_QWORD *)this + 12) + 592LL);
        *((_QWORD *)this + 13) = v34;
        VmBusChannel = DXGVIRTUALMACHINE::InitializeVirtualMachine(v34, a2->VmBusHandle, 1);
        if ( VmBusChannel < 0 )
        {
          WdLogSingleEntry0(2LL);
          v35 = 411LL;
LABEL_38:
          WdLogGlobalForLineNumber = v35;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Failed to initalize virtual machine",
            v35,
            0LL,
            0LL,
            0LL,
            0LL);
          goto LABEL_41;
        }
        DXGVIRTUALMACHINE::SetVmGuid(*((struct _GUID **)this + 13), (const struct _GUID *)this + 22);
        DXGVIRTUALMACHINE::AddVirtualGpu(*((struct _KTHREAD ***)this + 13), (struct _LIST_ENTRY *)((char *)this + 136));
        goto LABEL_40;
      }
      DXGPROCESS::DestroyDxgProcess(Current);
      v37 = 0LL;
    }
    v25 = DXGPROCESS::CreateDxgProcess(&v37, 0LL, 0LL, a2->VmBusHandle != 0LL, 0LL);
    v19 = v25;
    if ( v25 < 0 )
    {
      WdLogSingleEntry1(6LL, v25);
      WdLogGlobalForLineNumber = 380;
      goto LABEL_16;
    }
    v24 = v37;
    goto LABEL_25;
  }
  if ( *(_BYTE *)(v7 + 616) )
  {
    VmBusChannel = DXGVIRTUALMACHINE::InitializeVirtualMachine(
                     *((struct DXGPROCESSVMWP ***)this + 13),
                     a2->VmBusHandle,
                     1);
    if ( VmBusChannel < 0 )
    {
      WdLogSingleEntry0(2LL);
      v35 = 438LL;
      goto LABEL_38;
    }
    DXGVIRTUALMACHINE::ActivateVirtualGpu(*((struct _KTHREAD ***)this + 13));
LABEL_40:
    *((_BYTE *)this + 156) = 0;
    goto LABEL_41;
  }
  WdLogSingleEntry0(2LL);
  WdLogGlobalForLineNumber = 426;
  DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"VMWP process failed to reset", 426LL, 0LL, 0LL, 0LL, 0LL);
  VmBusChannel = -1073741823;
LABEL_41:
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v36);
  return (unsigned int)VmBusChannel;
}
