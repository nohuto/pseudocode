/*
 * XREFs of ?DestroyVirtualMachine@DXGVIRTUALMACHINE@@QEAAXXZ
 * Callers:
 *     ?DestroyVmWpProcess@DXGPROCESSVMWP@@QEAAXXZ
 * Callees:
 *     ??0COREACCESS@@QEAA@QEAVDXGADAPTER@@_N@Z
 *     ??0DXGAUTOPUSHLOCKEXCLUSIVE@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??1COREACCESS@@QEAA@XZ
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??_GDXGVIRTUALMACHINE@@QEAAPEAXI@Z
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?AcquireShared@COREACCESS@@QEAAXPEBD@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetVirtualGpuManager@ADAPTER_RENDER@@QEAAPEAVDXGVIRTUALGPUMANAGER@@W4DXG_VIRTUAL_GPU_TYPE@@@Z
 *     ?ResetVirtualMachine@DXGVIRTUALMACHINE@@QEAAXE@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     McTemplateK0pppj_EtwWriteTransfer
 */

void __fastcall DXGVIRTUALMACHINE::DestroyVirtualMachine(DXGVIRTUALMACHINE *this)
{
  char *v2; // rsi
  char *v3; // rdi
  __int64 v4; // rax
  __int64 v5; // r8
  char *v6; // rdi
  __int64 VirtualGpuManager; // rax
  __int64 v8; // r8
  __int64 v9; // rcx
  __int64 v10; // r8
  _BYTE v11[24]; // [rsp+40h] [rbp-A8h] BYREF
  _BYTE v12[24]; // [rsp+58h] [rbp-90h] BYREF
  _BYTE v13[32]; // [rsp+70h] [rbp-78h] BYREF
  _BYTE v14[64]; // [rsp+90h] [rbp-58h] BYREF

  v2 = (char *)this + 40;
  while ( 1 )
  {
    DXGPUSHLOCK::AcquireExclusive((DXGVIRTUALMACHINE *)((char *)this + 96));
    v3 = *(char **)v2;
    if ( *(char **)(*(_QWORD *)v2 + 8LL) != v2 || (v4 = *(_QWORD *)v3, *(char **)(*(_QWORD *)v3 + 8LL) != v3) )
    {
      __fastfail(3u);
    }
    *(_QWORD *)v2 = v4;
    *(_QWORD *)(v4 + 8) = v2;
    *((_QWORD *)this + 13) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)this + 12, 0);
    KeLeaveCriticalRegion();
    if ( v3 == v2 )
    {
      break;
    }
    *(_QWORD *)v3 = 0LL;
    *((_QWORD *)v3 + 1) = 0LL;
    v6 = v3 - 136;
    if ( *((_BYTE *)DXGGLOBAL::GetGlobal() + 305636) )
    {
      (*(void (__fastcall **)(char *))(*(_QWORD *)v6 + 176LL))(v6);
    }
    else
    {
      DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE((DXGAUTOPUSHLOCKEXCLUSIVE *)v13, (struct _KTHREAD **)this + 8);
      COREACCESS::COREACCESS((COREACCESS *)v14, *((struct DXGADAPTER *const *)v6 + 2));
      COREACCESS::AcquireShared((COREACCESS *)v14, 0LL);
      VirtualGpuManager = ADAPTER_RENDER::GetVirtualGpuManager(*((_QWORD *)v6 + 1), v6[152] != 0);
      DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE(
        (DXGAUTOPUSHLOCKEXCLUSIVE *)v12,
        (struct _KTHREAD **)(VirtualGpuManager + 40));
      DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE((DXGAUTOPUSHLOCKEXCLUSIVE *)v11, (struct _KTHREAD **)v6 + 7);
      LOBYTE(v8) = 1;
      (*(void (__fastcall **)(char *, _QWORD, __int64))(*(_QWORD *)v6 + 16LL))(v6, 0LL, v8);
      DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v11);
      DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v12);
      COREACCESS::~COREACCESS((COREACCESS *)v14);
      DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v13);
    }
  }
  DXGVIRTUALMACHINE::ResetVirtualMachine(this, 1, v5);
  if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
  {
    McTemplateK0pppj_EtwWriteTransfer(
      v9,
      &EventDestroyVirtualMachine,
      v10,
      this,
      *((_QWORD *)this + 7),
      *((_QWORD *)this + 34),
      (char *)this + 288);
  }
  if ( this )
  {
    DXGVIRTUALMACHINE::`scalar deleting destructor'(this);
  }
}
