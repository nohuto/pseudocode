/*
 * XREFs of ?CreateDxgProcess@DXGPROCESS@@SAJPEAPEAV1@PEAV1@1EPEAU_EPROCESS@@@Z
 * Callers:
 *     ?CreateVirtualGpu@ADAPTER_RENDER@@QEAAJW4DXG_VIRTUAL_GPU_TYPE@@PEAU_DXGKARG_CREATEVIRTUALGPU@@EEEPEAX@Z
 *     ?DxgkCddCreate@@YAJQEAX0PEBXPEAI22PEAU_CDDDXGK_DRIVERINFO@@3PEAU_LUID@@PEAPEAU_OBJECT_TYPE@@@Z
 *     ?DxgkProcessCallout@@YAJPEAPEAXQEBU_DXGKWIN32KENG_INTERFACE_HEADER@@E@Z
 *     ?Initialize@DXGGLOBAL@@QEAAJXZ
 *     ?PrepareLiveMigration@ADAPTER_RENDER@@QEAAJW4DXG_VIRTUAL_GPU_TYPE@@PEAU_LUID@@PEAU_DXGKARG_GPUP_PREPARE_LIVE_MIGRATION@@PEAU_GPUP_MIGRATION_BUFFER@@PEAI@Z
 *     ?SetVirtualGpuVmBus@DXGK_VIRTUAL_GPU_GPUP@@UEAAJPEAU_DXGKARG_SETVIRTUALGPUVMBUS@@@Z
 *     ?SetVirtualGpuVmBus@DXGK_VIRTUAL_GPU_PARAV@@UEAAJPEAU_DXGKARG_SETVIRTUALGPUVMBUS@@@Z
 *     ?VmBusCreateProcess@DXG_HOST_GLOBAL_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     DxgkDeviceIoctl
 * Callees:
 *     ??0DXGPROCESS@@IEAA@PEAVDXGGLOBAL@@QEAU_EPROCESS@@@Z
 *     ??0DXGPROCESSCALLOUTMUTEX@@QEAA@XZ
 *     ??0DXGPROCESSVM@@QEAA@PEAVDXGGLOBAL@@QEAU_EPROCESS@@PEAVDXGPROCESS@@2@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ??2?$DXGQUOTAALLOCATOR@$0BAA@$0FAGHHIEE@@@SAPEAX_K@Z
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetProcessID@DXGPROCESS@@QEBAQEAXXZ
 *     ?Initialize@DXGPROCESS@@QEAAJPEAX@Z
 *     ?InsertProcess@DXGGLOBAL@@QEAAXPEAVDXGPROCESS@@@Z
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0pxqt_EtwWriteTransfer
 */

__int64 __fastcall DXGPROCESS::CreateDxgProcess(
        struct DXGPROCESS **a1,
        struct DXGPROCESS *a2,
        struct DXGPROCESS *a3,
        char a4,
        struct _EPROCESS *a5)
{
  __int64 CurrentProcess; // rax
  unsigned int v10; // edi
  struct _EPROCESS *v11; // rbx
  struct DXGPROCESS *ProcessDxgProcess; // rax
  DXGPROCESSVM *v13; // rsi
  struct DXGPROCESS *v15; // rax
  DXGPROCESS *v16; // rsi
  struct DXGGLOBAL *v17; // rax
  DXGPROCESSVM *v18; // rax
  char *v19; // rsi
  _KPROCESS *v20; // rcx
  HANDLE ProcessId; // rax
  __int64 v22; // rcx
  void *v23; // r12
  _EJOB *ProcessServerSilo; // rax
  int v25; // r14d
  DXGGLOBAL *v26; // rax
  _QWORD *v27; // r14
  __int64 v28; // rbx
  unsigned __int64 *v29; // rbp
  _QWORD *v30; // rax
  __int64 v31; // rbx
  int v32; // ebx
  int v33; // edi
  __int64 v34; // rax
  __int64 v35; // rcx
  __int64 v36; // r8
  struct DXGGLOBAL *v37; // rax
  struct DXGGLOBAL *Global; // rax
  struct _EPROCESS *v39; // rax
  _BYTE v40[16]; // [rsp+50h] [rbp-28h] BYREF

  CurrentProcess = PsGetCurrentProcess(a1, a2);
  v10 = 0;
  v11 = (struct _EPROCESS *)CurrentProcess;
  if ( !a2 )
  {
    ProcessDxgProcess = (struct DXGPROCESS *)PsGetProcessDxgProcess(CurrentProcess);
    if ( ProcessDxgProcess )
    {
      *a1 = ProcessDxgProcess;
      return 0LL;
    }
  }
  DXGPROCESSCALLOUTMUTEX::DXGPROCESSCALLOUTMUTEX((DXGPROCESSCALLOUTMUTEX *)v40);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v40);
  if ( a2 )
  {
    v13 = (DXGPROCESSVM *)DXGQUOTAALLOCATOR<256,1348958276>::operator new(0x280uLL);
    if ( !v13 )
    {
LABEL_5:
      WdLogSingleEntry0(6LL);
      WdLogGlobalForLineNumber = 270;
      DxgkLogInternalTriageEvent(
        0LL,
        262145LL,
        0xFFFFFFFFLL,
        L"Failed to allocate DXGPROCESS",
        270LL,
        0LL,
        0LL,
        0LL,
        0LL);
      v10 = -1073741801;
LABEL_6:
      DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v40);
      return v10;
    }
    Global = DXGGLOBAL::GetGlobal();
    v18 = DXGPROCESSVM::DXGPROCESSVM(v13, Global, v11, a2, a3);
    goto LABEL_11;
  }
  v15 = (struct DXGPROCESS *)PsGetProcessDxgProcess((__int64)v11);
  if ( v15 )
  {
    *a1 = v15;
    goto LABEL_6;
  }
  if ( !a4 )
  {
    v16 = (DXGPROCESS *)DXGQUOTAALLOCATOR<256,1348958276>::operator new(0x250uLL);
    if ( v16 )
    {
      v17 = DXGGLOBAL::GetGlobal();
      v18 = DXGPROCESS::DXGPROCESS(v16, v17, v11);
LABEL_11:
      v19 = (char *)v18;
      goto LABEL_12;
    }
LABEL_28:
    v19 = 0LL;
LABEL_12:
    if ( !v19 )
    {
      goto LABEL_5;
    }
    goto LABEL_13;
  }
  v19 = (char *)DXGQUOTAALLOCATOR<256,1348958276>::operator new(0x270uLL);
  if ( !v19 )
  {
    goto LABEL_28;
  }
  v37 = DXGGLOBAL::GetGlobal();
  DXGPROCESS::DXGPROCESS((DXGPROCESS *)v19, v37, v11);
  *((_DWORD *)v19 + 102) |= 0x80u;
  *(_QWORD *)v19 = &DXGPROCESSVMWP::`vftable';
  *((_QWORD *)v19 + 74) = 0LL;
  *((_QWORD *)v19 + 75) = 0LL;
  *((_QWORD *)v19 + 76) = 0LL;
  v19[616] = 0;
LABEL_13:
  v20 = (_KPROCESS *)*((_QWORD *)v19 + 7);
  if ( v20 )
  {
    ProcessId = PsGetProcessId(v20);
    v22 = *((_QWORD *)v19 + 7);
    v23 = ProcessId;
  }
  else
  {
    v23 = 0LL;
    v22 = 0LL;
  }
  if ( a4 )
  {
    v39 = a5;
    if ( !a5 )
    {
      v39 = v11;
    }
    *((_QWORD *)v19 + 76) = v39;
  }
  ProcessServerSilo = (_EJOB *)PsGetProcessServerSilo(v22);
  *((_DWORD *)v19 + 102) = *((_DWORD *)v19 + 102) & 0xFFFFFDFF | (PsIsHostSilo(ProcessServerSilo) != 0 ? 0 : 0x200);
  v25 = DXGPROCESS::Initialize((DXGPROCESS *)v19, v23);
  if ( v25 < 0 )
  {
    (**(void (__fastcall ***)(PVOID, __int64))v19)(v19, 1LL);
    v10 = v25;
    goto LABEL_6;
  }
  if ( (*((_DWORD *)v19 + 102) & 2) == 0 )
  {
    v26 = DXGGLOBAL::GetGlobal();
    DXGGLOBAL::InsertProcess(v26, (struct DXGPROCESS *)v19);
  }
  if ( a2 )
  {
    v27 = v19 + 608;
    v28 = *(_QWORD *)(*((_QWORD *)v19 + 74) + 592LL);
    v29 = (unsigned __int64 *)(v28 + 128);
    DXGPUSHLOCK::AcquireExclusive((DXGPUSHLOCK *)(v28 + 128));
    v30 = *(_QWORD **)(v28 + 32);
    v31 = v28 + 24;
    if ( *v30 != v31 )
    {
      __fastfail(3u);
    }
    *v27 = v31;
    *((_QWORD *)v19 + 77) = v30;
    *v30 = v27;
    *(_QWORD *)(v31 + 8) = v27;
    v29[1] = 0LL;
    ExReleasePushLockExclusiveEx(v29, 0);
    KeLeaveCriticalRegion();
  }
  else
  {
    PsSetProcessDxgProcess((__int64)v11, (__int64)v19);
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
    {
      v32 = *((_DWORD *)v19 + 102);
      v33 = *((_DWORD *)v19 + 122);
      v34 = DXGPROCESS::GetProcessID((DXGPROCESS *)v19);
      McTemplateK0pxqt_EtwWriteTransfer(v35, &EventCreateDxgProcess, v36, v19, v34, v33, v32);
    }
  }
  *a1 = (struct DXGPROCESS *)v19;
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v40);
  return 0LL;
}
