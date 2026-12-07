/*
 * XREFs of ??1VIDMM_SCH_LOG@@AEAA@XZ
 * Callers:
 *     ??_GVIDMM_SCH_LOG@@AEAAPEAXI@Z
 * Callees:
 *     ?CloseAdapter@VIDMM_PROCESS@@QEAAXPEAVVIDMM_GLOBAL@@@Z
 *     ?GetVaAllocator@VIDMM_SCH_LOG@@QEAAPEAVCVirtualAddressAllocator@@XZ
 *     ?QueueSystemCleanupCommandAndWait@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_SYSTEM_COMMAND@@_N@Z
 *     ?RemoveSchLog@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_SCH_LOG@@@Z
 *     ?SysMmFreeLogicalMemory@@YAXPEAUSYSMM_ADAPTER@@PEAX@Z
 *     memset
 */

void __fastcall VIDMM_SCH_LOG::~VIDMM_SCH_LOG(VIDMM_SCH_LOG *this)
{
  struct CVirtualAddressAllocator *VaAllocator; // rax
  VIDMM_GLOBAL *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx
  void *v6; // rcx
  void *v7; // rdx
  _QWORD v8[13]; // [rsp+20h] [rbp-68h] BYREF

  if ( *((_QWORD *)this + 1) )
  {
    VIDMM_GLOBAL::RemoveSchLog(*(VIDMM_GLOBAL **)this, this);
  }
  if ( *((_QWORD *)this + 7) )
  {
    memset(v8, 0, 0x58uLL);
    VaAllocator = VIDMM_SCH_LOG::GetVaAllocator((VIDMM_GLOBAL **)this);
    HIDWORD(v8[0]) = *((_DWORD *)this + 6);
    v8[5] = *((_QWORD *)this + 12);
    v8[7] = *((_QWORD *)this + 7);
    v8[8] = *((_QWORD *)this + 4) >> 12;
    v3 = *(VIDMM_GLOBAL **)this;
    LODWORD(v8[0]) = 120;
    v8[6] = VaAllocator;
    LOBYTE(v8[9]) = 1;
    VIDMM_GLOBAL::QueueSystemCleanupCommandAndWait(v3, (struct _VIDMM_SYSTEM_COMMAND *)v8);
  }
  if ( *((_BYTE *)this + 89) )
  {
    VIDMM_PROCESS::CloseAdapter(*((struct _KTHREAD ***)this + 12), *(struct VIDMM_GLOBAL **)this);
  }
  if ( *((_BYTE *)this + 88) )
  {
    MmUnlockPages(*((PMDL *)this + 9));
  }
  v4 = (void *)*((_QWORD *)this + 9);
  if ( v4 )
  {
    ExFreePoolWithTag(v4, 0);
  }
  v5 = (void *)*((_QWORD *)this + 6);
  if ( v5 )
  {
    MmUnmapViewInSystemSpace(v5);
  }
  v6 = (void *)*((_QWORD *)this + 5);
  if ( v6 )
  {
    ObfDereferenceObject(v6);
  }
  v7 = (void *)*((_QWORD *)this + 10);
  if ( v7 )
  {
    SysMmFreeLogicalMemory(*(struct SYSMM_ADAPTER **)(*(_QWORD *)(*(_QWORD *)this + 24LL) + 224LL), v7);
  }
}
