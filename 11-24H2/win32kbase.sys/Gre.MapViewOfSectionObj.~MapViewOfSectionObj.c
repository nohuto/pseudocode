/*
 * XREFs of ??1MapViewOfSectionObj@Gre@@QEAA@XZ
 * Callers:
 *     ??1SURFMEM@@QEAA@XZ
 *     ?AllocateKernelSection@@YAJKKPEAPEAX@Z
 *     ?AllocateSharedSection@@YAJKPEAPEAX00@Z
 *     ?bCreateDIB@SURFMEM@@QEAAHPEAU_DEVBITMAPINFO@@PEAX1K1_KHHHH@Z
 *     ?vFreeKernelSection@@YAXPEAX@Z
 * Callees:
 *     ?Unmap@MapViewOfSectionObj@Gre@@QEAA_NXZ
 */

void __fastcall Gre::MapViewOfSectionObj::~MapViewOfSectionObj(Gre::MapViewOfSectionObj *this)
{
  if ( *((_DWORD *)this + 10) != 5 )
  {
    Gre::MapViewOfSectionObj::Unmap(this);
  }
}
