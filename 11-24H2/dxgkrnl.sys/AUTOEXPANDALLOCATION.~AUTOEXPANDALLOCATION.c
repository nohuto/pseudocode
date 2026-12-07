/*
 * XREFs of ??1AUTOEXPANDALLOCATION@@QEAA@XZ
 * Callers:
 *     ??1DXGADAPTERSOURCEHASH@@QEAA@XZ
 *     ??1DXGSWAPCHAIN@@QEAA@XZ
 *     ??_GAUTOEXPANDALLOCATION@@QEAAPEAXI@Z
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 */

void __fastcall AUTOEXPANDALLOCATION::~AUTOEXPANDALLOCATION(AUTOEXPANDALLOCATION *this)
{
  void *v2; // rcx

  v2 = *(void **)this;
  if ( v2 )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v2);
    *(_QWORD *)this = 0LL;
    *((_DWORD *)this + 2) = 0;
    *((_DWORD *)this + 3) = 0;
  }
}
