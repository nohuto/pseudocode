/*
 * XREFs of ??1SectionObj@Gre@@QEAA@XZ
 * Callers:
 *     ??1CConnection@DirectComposition@@AEAA@XZ
 *     ??1SURFMEM@@QEAA@XZ
 *     ?AllocateKernelSection@@YAJKKPEAPEAX@Z
 *     ?AllocateKernelSectionForUserMapping@@YAJKPEAPEAX@Z
 *     ?AllocateSharedSection@@YAJKPEAPEAX00@Z
 *     ?bCreateDIB@SURFMEM@@QEAAHPEAU_DEVBITMAPINFO@@PEAX1K1_KHHHH@Z
 *     ?Disconnect@CConnection@DirectComposition@@QEAAXXZ
 *     ?vFreeKernelSection@@YAXPEAX@Z
 * Callees:
 *     <none>
 */

void __fastcall Gre::SectionObj::~SectionObj(void **this)
{
  void *v2; // rcx

  v2 = *this;
  if ( v2 )
  {
    ObfDereferenceObject(v2);
    *this = 0LL;
  }
}
