/*
 * XREFs of ??1DXGDEVICESYNCOBJECT@@QEAA@XZ
 * Callers:
 *     ??_GDXGDEVICESYNCOBJECT@@QEAAPEAXI@Z
 * Callees:
 *     ??0DXGHANDLETABLELOCKEXCLUSIVE@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?DestroyCoreState@DXGDEVICESYNCOBJECT@@QEAAXXZ
 *     ?DestroySyncObject@DXGGLOBAL@@QEAAXPEAVDXGSYNCOBJECT@@I_N@Z
 *     ?FreeHandle@HMGRTABLE@@QEAAXI@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetCurrentValueStorage@DXGSYNCOBJECT@@QEAAPEAUVIDMM_MONITORED_FENCE_STORAGE@@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?RemoveDeviceSyncObjectFromList@DXGDEVICE@@QEAAXPEAVDXGDEVICESYNCOBJECT@@@Z
 *     ?UnmapCpuVaForParavirtualization@DXGDEVICESYNCOBJECT@@QEAAXXZ
 *     ?VidMmUnmapCpuVA@VIDMM_EXPORT@@QEAAXPEAVVIDMM_PROCESS@@PEAUVIDMM_MONITORED_FENCE_STORAGE@@@Z
 *     ?VmBusSendDestroySyncObject@DXG_GUEST_GLOBAL_VMBUS@@QEAAXII@Z
 */

void __fastcall DXGDEVICESYNCOBJECT::~DXGDEVICESYNCOBJECT(DXGDEVICESYNCOBJECT *this)
{
  DXGDEVICE **v1; // rsi
  struct _KTHREAD **Current; // rbx
  DXGSYNCOBJECT *v4; // rcx
  VIDMM_EXPORT *v5; // rbx
  struct VIDMM_MONITORED_FENCE_STORAGE *CurrentValueStorage; // rax
  __int64 v7; // rdx
  PERESOURCE *Global; // rax
  struct DXGPROCESS *v9; // rbx
  struct DXGGLOBAL *v10; // rax
  _BYTE v11[40]; // [rsp+20h] [rbp-28h] BYREF

  v1 = (DXGDEVICE **)((char *)this + 16);
  if ( (*((_BYTE *)this + 92) & 2) != 0 )
  {
    DXGDEVICE::RemoveDeviceSyncObjectFromList(*v1, (struct DXGDEVICESYNCOBJECT ***)this);
  }
  DXGDEVICESYNCOBJECT::DestroyCoreState(this);
  if ( *((_DWORD *)this + 10) )
  {
    Current = (struct _KTHREAD **)DXGPROCESS::GetCurrent();
    DXGHANDLETABLELOCKEXCLUSIVE::DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v11, Current);
    HMGRTABLE::FreeHandle((HMGRTABLE *)(Current + 35), *((_DWORD *)this + 10));
    *((_DWORD *)this + 10) = 0;
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v11);
  }
  if ( *((_QWORD *)this + 7) )
  {
    v4 = (DXGSYNCOBJECT *)*((_QWORD *)this + 4);
    if ( (*((_DWORD *)v4 + 103) & 2) != 0 )
    {
      DXGDEVICESYNCOBJECT::UnmapCpuVaForParavirtualization(this);
    }
    else
    {
      v5 = *(VIDMM_EXPORT **)(*((_QWORD *)*v1 + 2) + 760LL);
      CurrentValueStorage = DXGSYNCOBJECT::GetCurrentValueStorage(v4);
      v7 = *(_QWORD *)(*((_QWORD *)*v1 + 5) + 64LL);
      if ( v7 )
      {
        v7 = *(_QWORD *)(v7 + 8);
      }
      VIDMM_EXPORT::VidMmUnmapCpuVA(v5, (struct VIDMM_PROCESS *)v7, CurrentValueStorage);
    }
  }
  if ( *((_QWORD *)this + 4) )
  {
    Global = (PERESOURCE *)DXGGLOBAL::GetGlobal();
    DXGGLOBAL::DestroySyncObject(Global, *((struct DXGSYNCOBJECT **)this + 4), 0, 0);
  }
  if ( *((_DWORD *)this + 11) )
  {
    v9 = DXGPROCESS::GetCurrent();
    v10 = DXGGLOBAL::GetGlobal();
    DXG_GUEST_GLOBAL_VMBUS::VmBusSendDestroySyncObject(
      *((DXG_GUEST_GLOBAL_VMBUS **)v10 + 210),
      *((_DWORD *)v9 + 122),
      *((_DWORD *)this + 11));
  }
  *((_QWORD *)this + 2) = 0LL;
}
