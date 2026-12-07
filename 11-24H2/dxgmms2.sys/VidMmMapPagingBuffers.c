/*
 * XREFs of ?VidMmMapPagingBuffers@@YAXPEAUVIDMM_DMA_POOL@@@Z
 * Callers:
 *     ?MapAllPagingBuffers@VIDMM_GLOBAL@@QEAAXXZ
 * Callees:
 *     ?MapPagingBuffer@VIDMM_SYSMEM_SEGMENT@@UEAAXPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     _guard_dispatch_icall
 */

void __fastcall VidMmMapPagingBuffers(struct VIDMM_DMA_POOL *a1)
{
  char *v2; // rsi
  char *v3; // rbx
  struct VIDMM_GLOBAL_ALLOC *v4; // rdx
  VIDMM_SYSMEM_SEGMENT *v5; // rcx
  void (*v6)(void); // rax

  if ( (*((_DWORD *)a1 + 7) & 4) == 0 )
  {
    v2 = (char *)a1 + 80;
    v3 = (char *)*((_QWORD *)a1 + 10);
    while ( v3 != v2 )
    {
      v4 = (struct VIDMM_GLOBAL_ALLOC *)*((_QWORD *)v3 + 6);
      v3 = *(char **)v3;
      if ( v4 )
      {
        v5 = *(VIDMM_SYSMEM_SEGMENT **)(*(_QWORD *)v4 + 64LL);
        v6 = *(void (**)(void))(*(_QWORD *)v5 + 160LL);
        if ( (char *)v6 == (char *)VIDMM_SYSMEM_SEGMENT::MapPagingBuffer )
        {
          VIDMM_SYSMEM_SEGMENT::MapPagingBuffer(v5, v4);
        }
        else
        {
          v6();
        }
      }
    }
    *((_DWORD *)a1 + 7) |= 4u;
  }
}
