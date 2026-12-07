/*
 * XREFs of ?MapApertureRange@VIDMM_APERTURE_SEGMENT@@UEAAXPEAUVIDMM_GLOBAL_ALLOC@@_K11PEAU_MDL@@HH@Z
 * Callers:
 *     ?RestoreFromPurge@VIDMM_APERTURE_SEGMENT@@UEAAXXZ
 * Callees:
 *     ?DriverId@VIDMM_SEGMENT@@QEBAGXZ
 *     ?MapVideoApertureSegment@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@I_K11PEAU_MDL@@HH@Z
 *     McTemplateK0ppxt_EtwWriteTransfer
 */

void __fastcall VIDMM_APERTURE_SEGMENT::MapApertureRange(
        VIDMM_APERTURE_SEGMENT *this,
        struct VIDMM_GLOBAL_ALLOC *a2,
        __int64 a3,
        __int64 a4,
        unsigned __int64 a5,
        struct _MDL *a6,
        int a7,
        char a8)
{
  unsigned __int16 v11; // ax
  struct VIDMM_GLOBAL_ALLOC *v12; // rdx
  SIZE_T v13; // r9
  ADAPTER_RENDER **v14; // r11
  __int64 v15; // r9
  __int64 v16; // rax
  unsigned __int64 v17; // [rsp+28h] [rbp-30h]
  PMDL MemoryDescriptorList; // [rsp+30h] [rbp-28h]

  if ( (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 3) + 24LL) + 444LL) & 4) == 0 )
  {
    v11 = VIDMM_SEGMENT::DriverId(this);
    VIDMM_GLOBAL::MapVideoApertureSegment(v14, v12, v11, (LARGE_INTEGER)a3, v13, v17, a6, a8, a7);
  }
  if ( (byte_140082201 & 0x10) != 0 )
  {
    v15 = 0LL;
    if ( a2 )
    {
      v16 = *((_QWORD *)a2 + 6);
      if ( v16 )
      {
        v15 = *(_QWORD *)(*(_QWORD *)(v16 + 8) + 8LL);
      }
    }
    LODWORD(MemoryDescriptorList) = a7;
    McTemplateK0ppxt_EtwWriteTransfer((__int64)this, &EventApertureMapping, a3, v15, a2, a3 << 12, MemoryDescriptorList);
  }
  _InterlockedAdd64((volatile signed __int64 *)(*((_QWORD *)this + 3) + 7496LL), a3 << 12);
  *(_QWORD *)(*((_QWORD *)this + 3) + 40208LL) += a3;
}
