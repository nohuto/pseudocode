/*
 * XREFs of ?BackPropagateSmallBitmapBits@UMPDOBJ@@QEAAXPEAU_SURFOBJ@@PEAXH@Z
 * Callers:
 *     ?UMPDDrvCopyBits@@YAHPEAU_SURFOBJ@@0PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@@Z
 * Callees:
 *     ?GetKernelPtr@UMPDOBJ@@QEAAPEAXPEAX@Z
 *     memmove
 */

void __fastcall UMPDOBJ::BackPropagateSmallBitmapBits(char **this, struct _SURFOBJ *a2, void *a3, int a4)
{
  ULONG cjBits; // ebx
  char *KernelPtr; // rax

  if ( a4 )
  {
    cjBits = a2->cjBits;
    KernelPtr = UMPDOBJ::GetKernelPtr(this, (char *)a2->pvBits);
    memmove(a3, KernelPtr, cjBits);
  }
}
