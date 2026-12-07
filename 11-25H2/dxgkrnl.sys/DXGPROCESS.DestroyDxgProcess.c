/*
 * XREFs of ?DestroyDxgProcess@DXGPROCESS@@SAXPEAV1@@Z
 * Callers:
 *     ??1DXGGLOBAL@@EEAA@XZ
 *     ?Destroy@DXGPROCESS@@QEAAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 *     ?DxgkProcessCallout@@YAJPEAPEAXQEBU_DXGKWIN32KENG_INTERFACE_HEADER@@E@Z
 *     ?DxgkProcessNotify@@YAXPEAU_EPROCESS@@PEAXPEAU_PS_CREATE_NOTIFY_INFO@@@Z
 *     ?ResetVirtualMachine@DXGVIRTUALMACHINE@@QEAAXE@Z
 *     ?SetVirtualGpuVmBus@DXGK_VIRTUAL_GPU_GPUP@@UEAAJPEAU_DXGKARG_SETVIRTUALGPUVMBUS@@@Z
 *     ?SetVirtualGpuVmBus@DXGK_VIRTUAL_GPU_PARAV@@UEAAJPEAU_DXGKARG_SETVIRTUALGPUVMBUS@@@Z
 *     ?VmBusCreateProcess@DXG_HOST_GLOBAL_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     ?VmBusDestroyProcess@DXG_HOST_GLOBAL_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??0DXGAUTOPUSHLOCKEXCLUSIVE@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??0DXGPROCESSCALLOUTMUTEX@@QEAA@XZ
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?Destroy@DXGPROCESS@@QEAAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 *     ?DestroyVmBusHostSubscribers@DXGVAILOBJECT@@QEAAJXZ
 *     ?DestroyVmWpProcess@DXGPROCESSVMWP@@QEAAXXZ
 *     ?DisableVmBusChannel@DXGVAILOBJECT@@QEAAXXZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?ReferenceVailObject@DXGPROCESS@@QEAAPEAVDXGVAILOBJECT@@XZ
 *     ?ReferenceVailObject@DXGVIRTUALMACHINE@@QEAAPEAVDXGVAILOBJECT@@XZ
 *     ?Release@DXGAUTOMUTEX@@QEAAXXZ
 *     ?Release@DxgkCompositionObject@@QEBA_JXZ
 *     ?ReleaseReference@DXGPROCESS@@QEAAXXZ
 *     ?RemoveProcess@DXGGLOBAL@@QEAAXPEAVDXGPROCESS@@@Z
 *     ?SetVailObject@DXGPROCESS@@QEAAXPEAVDXGVAILOBJECT@@@Z
 *     __security_check_cookie
 */

void __fastcall DXGPROCESS::DestroyDxgProcess(struct DXGPROCESS *this)
{
  _KPROCESS *v2; // rcx
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v3; // r14
  DXGGLOBAL *Global; // rax
  struct _KTHREAD **v5; // rdi
  __int64 *v6; // rsi
  __int64 v7; // rdi
  __int64 ProcessDxgProcess; // rax
  DXGPROCESS *v9; // rdi
  struct _KTHREAD **v10; // rdi
  _BYTE v11[16]; // [rsp+30h] [rbp-49h] BYREF
  _BYTE v12[8]; // [rsp+40h] [rbp-39h] BYREF
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v13; // [rsp+48h] [rbp-31h] BYREF
  _BYTE v14[16]; // [rsp+50h] [rbp-29h] BYREF
  _BYTE v15[24]; // [rsp+60h] [rbp-19h] BYREF
  GUID ActivityId; // [rsp+78h] [rbp-1h] BYREF
  _KAPC_STATE ApcState; // [rsp+88h] [rbp+Fh] BYREF

  if ( this )
  {
    v12[0] = 0;
    ActivityId = 0LL;
    EtwActivityIdControl(3u, &ActivityId);
    DisplayScenarioContextEnsureAndAssociate((__int64)&ActivityId, 36LL, 0LL, (__int64)&v13, (__int64)v12);
    v2 = (_KPROCESS *)*((_QWORD *)this + 7);
    v3 = v13;
    memset(&ApcState, 0, sizeof(ApcState));
    KeStackAttachProcess(v2, &ApcState);
    if ( (*((_DWORD *)this + 102) & 0x80) != 0 )
    {
      v5 = (struct _KTHREAD **)*((_QWORD *)this + 74);
      if ( v5 )
      {
        DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE((DXGAUTOPUSHLOCKEXCLUSIVE *)v15, v5 + 8);
        v6 = (__int64 *)DXGVIRTUALMACHINE::ReferenceVailObject(v5);
        DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v15);
        if ( v6 )
        {
          DXGPROCESSCALLOUTMUTEX::DXGPROCESSCALLOUTMUTEX((DXGPROCESSCALLOUTMUTEX *)v11);
          DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v11);
          v7 = v6[12];
          if ( v7 )
          {
            if ( !(unsigned __int8)PsGetProcessExitProcessCalled(v6[12]) )
            {
              ProcessDxgProcess = PsGetProcessDxgProcess(v7);
              v9 = (DXGPROCESS *)ProcessDxgProcess;
              if ( ProcessDxgProcess )
              {
                if ( (*(_DWORD *)(ProcessDxgProcess + 408) & 0x800) == 0 )
                {
                  DXGAUTOMUTEX::DXGAUTOMUTEX(
                    (DXGAUTOMUTEX *)&ActivityId,
                    (struct DXGFASTMUTEX *const)(ProcessDxgProcess + 104),
                    0);
                  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)&ActivityId);
                  DXGPROCESS::SetVailObject(v9, 0LL);
                  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)&ActivityId);
                }
              }
            }
          }
          DxgkCompositionObject::Release((DxgkCompositionObject *)v6);
          DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v11);
        }
      }
    }
    else if ( *((_QWORD *)this + 72) )
    {
      DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)&ActivityId, (struct DXGPROCESS *)((char *)this + 104), 0);
      DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)&ActivityId);
      v10 = (struct _KTHREAD **)DXGPROCESS::ReferenceVailObject((struct _KTHREAD **)this);
      DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)&ActivityId);
      DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)&ActivityId);
      if ( v10 )
      {
        DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v11, (struct DXGFASTMUTEX *const)(v10 + 5), 0);
        DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v11);
        DXGVAILOBJECT::DisableVmBusChannel(v10);
        DXGVAILOBJECT::DestroyVmBusHostSubscribers((DXGVAILOBJECT *)v10);
        DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v11);
        DxgkCompositionObject::Release((DxgkCompositionObject *)v10);
      }
    }
    DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v14, (struct DXGPROCESS *)((char *)this + 104), 0);
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v14);
    DXGPROCESS::Destroy(this, v3, 0);
    DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v14);
    KeUnstackDetachProcess(&ApcState);
    DXGPROCESSCALLOUTMUTEX::DXGPROCESSCALLOUTMUTEX((DXGPROCESSCALLOUTMUTEX *)v11);
    if ( (*((_DWORD *)this + 102) & 0x100) == 0 )
    {
      DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v11);
      PsSetProcessDxgProcess(*((_QWORD *)this + 7), 0LL);
    }
    Global = DXGGLOBAL::GetGlobal();
    DXGGLOBAL::RemoveProcess(Global, (__int64)this);
    if ( (*((_DWORD *)this + 102) & 0x80) != 0 )
    {
      DXGPROCESSVMWP::DestroyVmWpProcess(this);
    }
    DXGPROCESS::ReleaseReference(this);
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v11);
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v14);
    if ( v12[0] )
    {
      DisplayScenarioContextDissociate((__int64)&v13);
    }
  }
}
