/*
 * XREFs of ?ReportProcessStates@VIDMM_GLOBAL@@QEAAXXZ
 * Callers:
 *     ?ReportVidMmStateWorker@VIDMM_GLOBAL@@QEAAXXZ
 * Callees:
 *     ??0DXGAUTOPUSHLOCKSHARED@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?ReportVaAllocatorState@CVirtualAddressAllocator@@QEAAXXZ
 */

void __fastcall VIDMM_GLOBAL::ReportProcessStates(struct _KTHREAD **this)
{
  struct _KTHREAD **i; // rbx
  CVirtualAddressAllocator *v3; // rcx
  __int64 j; // rbx
  CVirtualAddressAllocator *v5; // rcx
  _BYTE v6[40]; // [rsp+20h] [rbp-28h] BYREF

  DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED((DXGAUTOPUSHLOCKSHARED *)v6, this + 5135);
  for ( i = (struct _KTHREAD **)this[5141]; i != this + 5141; i = (struct _KTHREAD **)*i )
  {
    v3 = i[20];
    if ( v3 )
    {
      CVirtualAddressAllocator::ReportVaAllocatorState(v3);
    }
  }
  for ( j = 0LL; (unsigned int)j < *((_DWORD *)this + 1736); j = (unsigned int)(j + 1) )
  {
    v5 = this[j + 5052];
    if ( v5 )
    {
      CVirtualAddressAllocator::ReportVaAllocatorState(v5);
    }
  }
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v6);
}
