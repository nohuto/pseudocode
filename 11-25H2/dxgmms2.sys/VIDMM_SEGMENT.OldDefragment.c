/*
 * XREFs of ?OldDefragment@VIDMM_SEGMENT@@QEAAXXZ
 * Callers:
 *     ?Defragment@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_SEGMENT@@@Z
 * Callees:
 *     ?EvictResources@VIDMM_PHYSICAL_ADAPTER@@QEAAXPEAUVIDMM_PHYSICAL_ALLOC@@EEEPEAUVIDMM_LOCAL_ALLOC@@@Z
 *     McTemplateK0p_EtwWriteTransfer
 */

void __fastcall VIDMM_SEGMENT::OldDefragment(VIDMM_SEGMENT *this)
{
  _QWORD *v1; // rbx
  ADAPTER_RENDER ***v2; // rsi
  _QWORD *v3; // rax
  _QWORD *v4; // rdi
  __int64 v5; // rcx
  __int64 v6; // r8

  v1 = (_QWORD *)((char *)this + 216);
  v2 = *(ADAPTER_RENDER ****)(*(_QWORD *)(*((_QWORD *)this + 3) + 40232LL) + 8LL * *((unsigned __int16 *)this + 210));
  while ( 1 )
  {
    v3 = (_QWORD *)*v1;
    if ( (_QWORD *)*v1 == v1 )
    {
      break;
    }
    v4 = v3 - 33;
    VIDMM_PHYSICAL_ADAPTER::EvictResources(v2, (struct VIDMM_PHYSICAL_ALLOC *)*(v3 - 33), 1u, 0, 0, 0LL);
    if ( (byte_140082201 & 1) != 0 )
    {
      McTemplateK0p_EtwWriteTransfer(v5, &EventEvictAllocation, v6, v4);
    }
  }
}
