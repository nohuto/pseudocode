/*
 * XREFs of ?EvictResource@VIDMM_MEMORY_SEGMENT@@UEAA_NPEAUVIDMM_PHYSICAL_ALLOC@@EEEPEAUVIDMM_LOCAL_ALLOC@@@Z
 * Callers:
 *     ?EvictResources@VIDMM_PHYSICAL_ADAPTER@@QEAAXPEAUVIDMM_PHYSICAL_ALLOC@@EEEPEAUVIDMM_LOCAL_ALLOC@@@Z
 * Callees:
 *     ?MakeOneVirtualAddressRangeNotResident@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_ALLOC@@@Z
 *     ?ReleaseRange@VIDMM_CPU_HOST_APERTURE@@QEAAXPEAUVIDMM_CPU_HOST_APERTURE_RANGE@@@Z
 *     ?TransferToSystem@VIDMM_MEMORY_SEGMENT@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@EPEAUVIDMM_LOCAL_ALLOC@@_N@Z
 *     ?UnmapRange@VIDMM_CPU_HOST_APERTURE@@QEAAXPEAUVIDMM_CPU_HOST_APERTURE_RANGE@@@Z
 *     McTemplateK0p_EtwWriteTransfer
 */

char __fastcall VIDMM_MEMORY_SEGMENT::EvictResource(
        VIDMM_MEMORY_SEGMENT *this,
        struct VIDMM_PHYSICAL_ALLOC *a2,
        __int64 a3,
        __int64 a4,
        unsigned __int8 a5,
        struct VIDMM_LOCAL_ALLOC *a6)
{
  __int64 v6; // rsi
  __int64 v8; // rbx
  _QWORD *v10; // rdi
  _QWORD *i; // r14
  struct VIDMM_LOCAL_ALLOC *v12; // rdi
  int v13; // ebp
  __int64 v14; // rcx
  struct VIDMM_CPU_HOST_APERTURE_RANGE *v15; // rdx
  char v17; // [rsp+70h] [rbp+18h]

  v17 = a3;
  v6 = *((_QWORD *)this + 3);
  v8 = *(_QWORD *)a2;
  if ( (*(_BYTE *)(v6 + 40936) & 0x10) != 0 )
  {
    v10 = *(_QWORD **)(v8 + 112);
    if ( v10 != (_QWORD *)(v8 + 112) )
    {
      do
      {
        for ( i = (_QWORD *)*(v10 - 2); i != v10 - 2; i = (_QWORD *)*i )
        {
          VIDMM_GLOBAL::MakeOneVirtualAddressRangeNotResident((VIDMM_GLOBAL *)v6, (struct VIDMM_ALLOC *)(i - 5));
        }
        v10 = (_QWORD *)*v10;
      }
      while ( v10 != (_QWORD *)(v8 + 112) );
      v6 = *((_QWORD *)this + 3);
      LOBYTE(a3) = v17;
    }
  }
  v12 = a6;
  if ( !a6 )
  {
    v12 = *(struct VIDMM_LOCAL_ALLOC **)(v8 + 48);
  }
  v13 = 0;
  if ( (*(_DWORD *)(v6 + 6984) & 0x10) == 0 )
  {
    v14 = *(_QWORD *)(v8 + 416);
    if ( _InterlockedCompareExchange16((volatile signed __int16 *)(v14 + 8), 3, 2) == 2 )
    {
      if ( (byte_140082201 & 1) != 0 )
      {
        McTemplateK0p_EtwWriteTransfer(v14, &EventDiscardAllocation, a3, v8);
      }
      v13 = 1;
      if ( *(_BYTE *)(v8 + 43) )
      {
        *(_BYTE *)(v8 + 42) = 0;
      }
      LOBYTE(a3) = 0;
    }
  }
  VIDMM_MEMORY_SEGMENT::TransferToSystem(this, (struct VIDMM_GLOBAL_ALLOC *)v8, a3, v12, 0);
  v15 = (struct VIDMM_CPU_HOST_APERTURE_RANGE *)*((_QWORD *)a2 + 24);
  if ( v15 )
  {
    VIDMM_CPU_HOST_APERTURE::UnmapRange(*((VIDMM_CPU_HOST_APERTURE **)this + 69), v15);
    VIDMM_CPU_HOST_APERTURE::ReleaseRange(
      *((VIDMM_CPU_HOST_APERTURE **)this + 69),
      *((struct VIDMM_CPU_HOST_APERTURE_RANGE **)a2 + 24));
    *((_QWORD *)a2 + 24) = 0LL;
  }
  *(_QWORD *)(*((_QWORD *)this + 3) + 44432LL) -= *((_QWORD *)a2 + 2);
  *(_QWORD *)(*((_QWORD *)this + 3) + 40224LL) -= *((_QWORD *)a2 + 2) >> 12;
  if ( !v13 )
  {
    *(_DWORD *)(v8 + 32) &= ~8u;
    *(_BYTE *)(v8 + 43) = 0;
  }
  return 1;
}
