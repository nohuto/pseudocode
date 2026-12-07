/*
 * XREFs of ??1VIDMM_PARTITION@@QEAA@XZ
 * Callers:
 *     ??_GVIDMM_PARTITION@@QEAAPEAXI@Z
 *     ?DestroyOneAllocation@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_DEVICE@@PEAUVIDMM_GLOBAL_ALLOC@@_N@Z
 * Callees:
 *     ??0DXGAUTOEXPUSHLOCKSHARED@@QEAA@QEAU_EX_PUSH_LOCK@@@Z
 *     ??1DXGAUTOEXPUSHLOCK@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z
 *     ?GetAdapterInfo@VIDMM_PARTITION@@QEAAPEAUVIDMM_PARTITION_ADAPTER_INFO@@PEAVVIDMM_GLOBAL@@@Z
 *     ?VidMmiClosePerfCounters@@YAXPEAUVIDMM_PARTITION_ADAPTER_INFO@@@Z
 */

void __fastcall VIDMM_PARTITION::~VIDMM_PARTITION(char **this)
{
  PVOID *i; // rbx
  struct VIDMM_PARTITION_ADAPTER_INFO *AdapterInfo; // rax
  char *v4; // rcx
  char *v5; // rbx
  char *v6; // rcx
  _BYTE v7[40]; // [rsp+20h] [rbp-28h] BYREF

  if ( this[5] )
  {
    DXGAUTOEXPUSHLOCKSHARED::DXGAUTOEXPUSHLOCKSHARED(
      (DXGAUTOEXPUSHLOCKSHARED *)v7,
      (struct _EX_PUSH_LOCK *const)&VIDMM_GLOBAL::_AdapterListLock);
    for ( i = (PVOID *)VIDMM_GLOBAL::_AdapterListHead; i != &VIDMM_GLOBAL::_AdapterListHead; i = (PVOID *)*i )
    {
      AdapterInfo = VIDMM_PARTITION::GetAdapterInfo((VIDMM_PARTITION *)this, (struct VIDMM_GLOBAL *)(i - 5599));
      VidMmiClosePerfCounters(AdapterInfo);
    }
    DXGAUTOEXPUSHLOCK::~DXGAUTOEXPUSHLOCK((DXGAUTOEXPUSHLOCK *)v7);
    v4 = this[5];
    if ( v4 )
    {
      v5 = v4 - 8;
      `vector destructor iterator'(
        v4,
        384LL,
        *((_QWORD *)v4 - 1),
        (void (__fastcall *)(char *))VIDMM_PARTITION_ADAPTER_INFO::~VIDMM_PARTITION_ADAPTER_INFO);
      operator delete(v5);
    }
  }
  v6 = this[3];
  if ( v6 )
  {
    ObfDereferenceObject(v6);
  }
}
