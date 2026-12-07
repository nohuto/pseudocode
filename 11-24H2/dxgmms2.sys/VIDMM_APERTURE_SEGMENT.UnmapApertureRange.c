/*
 * XREFs of ?UnmapApertureRange@VIDMM_APERTURE_SEGMENT@@UEAAXPEAUVIDMM_GLOBAL_ALLOC@@_K11PEAU_MDL@@H@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DriverId@VIDMM_SEGMENT@@QEBAGXZ
 *     ?UnmapVideoApertureSegmentInternal@VIDMM_GLOBAL@@QEAAXKPEAUVIDMM_GLOBAL_ALLOC@@I_K1T_LARGE_INTEGER@@H@Z
 *     ?VerifyAllocationIsIdle@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?VerifyAllocationPagingOperationDone@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?WaitForAllPagingEngines@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     McTemplateK0ppxt_EtwWriteTransfer
 */

void __fastcall VIDMM_APERTURE_SEGMENT::UnmapApertureRange(
        VIDMM_GLOBAL **this,
        struct VIDMM_GLOBAL_ALLOC *a2,
        unsigned __int64 a3,
        SIZE_T a4,
        unsigned __int64 a5,
        struct _MDL *a6,
        int a7)
{
  __int64 v7; // rsi
  VIDMM_GLOBAL *v12; // rcx
  __int64 v13; // rcx
  unsigned __int16 v14; // ax
  VIDMM_GLOBAL *v15; // r10
  union _LARGE_INTEGER v16; // rdx
  struct VIDMM_GLOBAL_ALLOC *v17; // r8
  unsigned int v18; // edx
  __int64 v19; // rax
  union _LARGE_INTEGER v20; // [rsp+30h] [rbp-28h]
  union _LARGE_INTEGER v21; // [rsp+30h] [rbp-28h]

  v7 = 0LL;
  if ( a2 )
  {
    VIDMM_GLOBAL::WaitForAllPagingEngines(this[3], a2);
    v12 = this[3];
    if ( a7 )
    {
      VIDMM_GLOBAL::VerifyAllocationPagingOperationDone(v12, a2);
    }
    else
    {
      VIDMM_GLOBAL::VerifyAllocationIsIdle(v12, a2);
    }
  }
  v13 = *(unsigned int *)(*((_QWORD *)this[3] + 3) + 444LL);
  if ( (v13 & 4) == 0 )
  {
    v14 = VIDMM_SEGMENT::DriverId((VIDMM_SEGMENT *)this);
    v21 = v16;
    if ( a2 )
    {
      v17 = a2;
      v18 = *((_DWORD *)a2 + 6) & 0x3F;
    }
    else
    {
      v17 = 0LL;
      v18 = 0;
    }
    VIDMM_GLOBAL::UnmapVideoApertureSegmentInternal(v15, v18, v17, v14, a3, a4, v21, a7);
  }
  if ( (byte_140082241 & 0x10) != 0 )
  {
    if ( a2 )
    {
      v19 = *((_QWORD *)a2 + 6);
      if ( v19 )
      {
        v7 = *(_QWORD *)(*(_QWORD *)(v19 + 8) + 8LL);
      }
    }
    v20.LowPart = a7;
    McTemplateK0ppxt_EtwWriteTransfer(v13, (const EVENT_DESCRIPTOR *)"4", a3, v7, a2, a3 << 12, v20.QuadPart);
  }
  _InterlockedAdd64((volatile signed __int64 *)this[3] + 938, a3 << 12);
  *((_QWORD *)this[3] + 5026) -= a3;
}
