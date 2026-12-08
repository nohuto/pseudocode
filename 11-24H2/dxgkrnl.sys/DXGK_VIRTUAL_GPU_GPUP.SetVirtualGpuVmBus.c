/*
 * XREFs of ?SetVirtualGpuVmBus@DXGK_VIRTUAL_GPU_GPUP@@UEAAJPEAU_DXGKARG_SETVIRTUALGPUVMBUS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??0DXGAUTOPUSHLOCKEXCLUSIVE@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?AcquireReference@DXGPROCESS@@QEAAXXZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?ActivateVirtualGpu@DXGVIRTUALMACHINE@@QEAAXXZ
 *     ?AddVirtualGpu@DXGVIRTUALMACHINE@@QEAAXPEAU_LIST_ENTRY@@@Z
 *     ?CreateDxgProcess@DXGPROCESS@@SAJPEAPEAV1@PEAV1@1EPEAU_EPROCESS@@@Z
 *     ?DdiSetVirtualGpuVmBus@ADAPTER_RENDER@@QEAAJPEAU_DXGKARG_SETVIRTUALGPUVMBUS@@@Z
 *     ?DestroyDxgProcess@DXGPROCESS@@SAXPEAV1@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?InitializeVirtualMachine@DXGVIRTUALMACHINE@@QEAAJPEAXE@Z
 *     ?InitializeVmwpProcess@DXGPROCESSVMWP@@QEAAJPEAXPEAVDXGPROCESS@@PEAU_EPROCESS@@2EPEAVDXGVIRTUALMACHINE@@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGK_VIRTUAL_GPU_GPUP::SetVirtualGpuVmBus(
        DXGK_VIRTUAL_GPU_GPUP *this,
        struct _DXGKARG_SETVIRTUALGPUVMBUS *a2)
{
  struct DXGGLOBAL *Global; // rax
  __int64 v5; // rax
  struct DXGPROCESS *Current; // rax
  struct DXGPROCESS *v7; // rcx
  int v8; // eax
  __int64 v9; // rsi
  int v10; // eax
  DXGPROCESS *v11; // rax
  DXGPROCESSVMWP *v12; // rbx
  struct _EPROCESS *CurrentProcess; // rax
  int v14; // eax
  const wchar_t *v15; // r9
  struct DXGPROCESSVMWP **v16; // rcx
  __int64 v17; // rax
  ULONG v18; // eax
  __int64 v19; // r8
  struct _EPROCESS *v21; // [rsp+20h] [rbp-108h]
  struct DXGPROCESS *v22; // [rsp+50h] [rbp-D8h] BYREF
  _BYTE v23[24]; // [rsp+58h] [rbp-D0h] BYREF
  _BYTE v24[144]; // [rsp+70h] [rbp-B8h] BYREF

  Global = DXGGLOBAL::GetGlobal();
  DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE((DXGAUTOPUSHLOCKEXCLUSIVE *)v23, (struct _KTHREAD **)Global + 57);
  v5 = *((_QWORD *)this + 12);
  if ( !v5 )
  {
    Current = DXGPROCESS::GetCurrent();
    v22 = Current;
    v7 = Current;
    if ( Current )
    {
      if ( (*((_DWORD *)Current + 102) & 0x80) != 0 )
      {
LABEL_8:
        v10 = *((_DWORD *)v7 + 102);
        if ( (v10 & 0x100) != 0 )
        {
          v11 = (DXGPROCESS *)*((_QWORD *)v7 + 74);
        }
        else
        {
          v11 = (DXGPROCESS *)((unsigned __int64)v7 & -(__int64)((v10 & 0x80u) != 0));
        }
        *((_QWORD *)this + 12) = v11;
        DXGPROCESS::AcquireReference(v11);
        v12 = (DXGPROCESSVMWP *)*((_QWORD *)this + 12);
        CurrentProcess = (struct _EPROCESS *)PsGetCurrentProcess();
        v14 = DXGPROCESSVMWP::InitializeVmwpProcess(
                v12,
                a2->VmBusHandle,
                *((struct DXGPROCESS **)this + 11),
                CurrentProcess,
                0LL,
                0,
                0LL);
        v9 = v14;
        if ( v14 < 0 )
        {
          WdLogSingleEntry1(2LL, v14);
          v15 = L"Failed to setup VM worker process: 0x%I64x";
          v21 = (struct _EPROCESS *)v9;
          WdLogGlobalForLineNumber = 223;
LABEL_13:
          DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v15, (__int64)v21, 0LL, 0LL, 0LL, 0LL);
          goto LABEL_27;
        }
        v16 = *(struct DXGPROCESSVMWP ***)(*((_QWORD *)this + 12) + 592LL);
        *((_QWORD *)this + 13) = v16;
        LODWORD(v9) = DXGVIRTUALMACHINE::InitializeVirtualMachine(v16, 0LL, 0);
        if ( (int)v9 < 0 )
        {
          WdLogSingleEntry0(2LL);
          v17 = 235LL;
LABEL_17:
          v15 = L"Failed to initalize virtual machine";
          v21 = (struct _EPROCESS *)v17;
          WdLogGlobalForLineNumber = v17;
          goto LABEL_13;
        }
        DXGVIRTUALMACHINE::AddVirtualGpu(*((struct _KTHREAD ***)this + 13), (struct _LIST_ENTRY *)((char *)this + 136));
        goto LABEL_24;
      }
      DXGPROCESS::DestroyDxgProcess(Current);
      v22 = 0LL;
    }
    v8 = DXGPROCESS::CreateDxgProcess(&v22, 0LL, 0LL, a2->VmBusHandle != 0LL, 0LL);
    v9 = v8;
    if ( v8 < 0 )
    {
      WdLogSingleEntry1(6LL, v8);
      WdLogGlobalForLineNumber = 204;
      DxgkLogInternalTriageEvent(
        0LL,
        262145LL,
        0xFFFFFFFFLL,
        L"Failed to create DXGPROCESS for VMWP process: 0x%I64x",
        v9,
        0LL,
        0LL,
        0LL,
        0LL);
      goto LABEL_27;
    }
    v7 = v22;
    goto LABEL_8;
  }
  if ( !*(_BYTE *)(v5 + 616) )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 249;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"VMWP process failed to reset", 249LL, 0LL, 0LL, 0LL, 0LL);
    LODWORD(v9) = -1073741823;
    goto LABEL_27;
  }
  LODWORD(v9) = DXGVIRTUALMACHINE::InitializeVirtualMachine(*((struct DXGPROCESSVMWP ***)this + 13), 0LL, 0);
  if ( (int)v9 < 0 )
  {
    WdLogSingleEntry0(2LL);
    v17 = 260LL;
    goto LABEL_17;
  }
  DXGVIRTUALMACHINE::ActivateVirtualGpu(*((struct _KTHREAD ***)this + 13));
LABEL_24:
  v18 = *((_DWORD *)this + 6);
  *((_BYTE *)this + 156) = 0;
  a2->VirtualGpuIndex = v18;
  COREADAPTERACCESS::COREADAPTERACCESS(
    (COREADAPTERACCESS *)v24,
    *(struct DXGADAPTER *const *)(*((_QWORD *)this + 1) + 16LL),
    0LL);
  LODWORD(v9) = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v24, 0LL);
  if ( (int)v9 >= 0 )
  {
    LODWORD(v9) = ADAPTER_RENDER::DdiSetVirtualGpuVmBus(*((ADAPTER_RENDER **)this + 1), a2, v19);
  }
  COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v24);
LABEL_27:
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v23);
  return (unsigned int)v9;
}
