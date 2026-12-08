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
  struct _EPROCESS *v9; // r14
  struct DXGVIRTUALMACHINE *v10; // r15
  __int64 CurrentProcess; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 ProcessDxgProcess; // rbx
  int v15; // ecx
  int DxgProcess; // eax
  __int64 v17; // rdi
  const wchar_t *v18; // r9
  __int64 v19; // rdx
  struct DXGPROCESS *Current; // rax
  struct DXGPROCESS *v22; // rcx
  int v23; // eax
  int v24; // eax
  __int64 v25; // rax
  DXGPROCESSVMWP *v26; // rdi
  unsigned __int8 v27; // bl
  struct _EPROCESS *v28; // rax
  int v29; // eax
  struct DXGPROCESSVMWP **v30; // rcx
  __int64 v31; // rax
  _BYTE v32[32]; // [rsp+50h] [rbp-20h] BYREF
  struct DXGPROCESS *v33; // [rsp+B0h] [rbp+40h] BYREF
  struct _EPROCESS *v34; // [rsp+B8h] [rbp+48h] BYREF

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
  DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE((DXGAUTOPUSHLOCKEXCLUSIVE *)v32, (struct _KTHREAD **)Global + 57);
  v7 = *((_QWORD *)this + 12);
  if ( !v7 )
  {
    v8 = *v2;
    v34 = 0LL;
    if ( g_VgpuDisableVaBackedVm
      || (int)((__int64 (__fastcall *)(__int64, struct _EPROCESS **))qword_14016B778)(v8, &v34) < 0 )
    {
      v9 = 0LL;
      v10 = 0LL;
    }
    else
    {
      v9 = v34;
      v10 = 0LL;
      if ( v34 )
      {
        CurrentProcess = PsGetCurrentProcess();
        ProcessDxgProcess = PsGetProcessDxgProcess(CurrentProcess);
        if ( ProcessDxgProcess )
        {
          *(_QWORD *)(WdLogNewEntry5_WdTrace(v13, v12) + 24) = ProcessDxgProcess;
          v15 = *(_DWORD *)(ProcessDxgProcess + 408) >> 7;
          WdLogGlobalForLineNumber = 311;
          if ( (v15 & 1) == 0 )
          {
            DXGPROCESS::DestroyDxgProcess((struct DXGPROCESS *)ProcessDxgProcess);
            goto LABEL_13;
          }
          *((_QWORD *)this + 12) = ProcessDxgProcess;
          v10 = *(struct DXGVIRTUALMACHINE **)(ProcessDxgProcess + 592);
          if ( !v10 )
          {
            goto LABEL_11;
          }
          if ( !*((_QWORD *)v10 + 34) )
          {
            *(_QWORD *)(ProcessDxgProcess + 592) = 0LL;
            *((_QWORD *)v10 + 7) = 0LL;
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
                         v9);
          v17 = DxgProcess;
          if ( DxgProcess < 0 )
          {
            WdLogSingleEntry1(6LL, DxgProcess);
            WdLogGlobalForLineNumber = 362;
LABEL_16:
            v18 = L"Failed to create DXGPROCESS for VMWP process: 0x%I64x";
            v19 = 262145LL;
LABEL_17:
            DxgkLogInternalTriageEvent(0LL, v19, 0xFFFFFFFFLL, v18, v17, 0LL, 0LL, 0LL, 0LL);
            DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v32);
            return (unsigned int)v17;
          }
        }
        goto LABEL_29;
      }
    }
    Current = DXGPROCESS::GetCurrent();
    v33 = Current;
    v22 = Current;
    if ( Current )
    {
      if ( (*((_DWORD *)Current + 102) & 0x80) != 0 )
      {
LABEL_25:
        v24 = *((_DWORD *)v22 + 102);
        if ( (v24 & 0x100) != 0 )
        {
          v25 = *((_QWORD *)v22 + 74);
        }
        else
        {
          v25 = (unsigned __int64)v22 & -(__int64)((v24 & 0x80u) != 0);
        }
        *((_QWORD *)this + 12) = v25;
LABEL_29:
        DXGPROCESS::AcquireReference(*((DXGPROCESS **)this + 12));
        v26 = (DXGPROCESSVMWP *)*((_QWORD *)this + 12);
        v27 = *((_BYTE *)this + 153);
        v28 = (struct _EPROCESS *)PsGetCurrentProcess();
        v29 = DXGPROCESSVMWP::InitializeVmwpProcess(
                v26,
                a2->VmBusHandle,
                *((struct DXGPROCESS **)this + 11),
                v28,
                v9,
                v27,
                v10);
        v17 = v29;
        if ( v29 < 0 )
        {
          WdLogSingleEntry1(2LL, v29);
          v18 = L"Failed to setup VM worker process: 0x%I64x";
          WdLogGlobalForLineNumber = 399;
          v19 = 0x40000LL;
          goto LABEL_17;
        }
        v30 = *(struct DXGPROCESSVMWP ***)(*((_QWORD *)this + 12) + 592LL);
        *((_QWORD *)this + 13) = v30;
        VmBusChannel = DXGVIRTUALMACHINE::InitializeVirtualMachine(v30, a2->VmBusHandle, 1);
        if ( VmBusChannel < 0 )
        {
          WdLogSingleEntry0(2LL);
          v31 = 411LL;
LABEL_38:
          WdLogGlobalForLineNumber = v31;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Failed to initalize virtual machine",
            v31,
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
      v33 = 0LL;
    }
    v23 = DXGPROCESS::CreateDxgProcess(&v33, 0LL, 0LL, a2->VmBusHandle != 0LL, 0LL);
    v17 = v23;
    if ( v23 < 0 )
    {
      WdLogSingleEntry1(6LL, v23);
      WdLogGlobalForLineNumber = 380;
      goto LABEL_16;
    }
    v22 = v33;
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
      v31 = 438LL;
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
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v32);
  return (unsigned int)VmBusChannel;
}
