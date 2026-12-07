/*
 * XREFs of ??1MOCKDRIVERSTATE@@QEAA@XZ
 * Callers:
 *     ??1DXGADAPTER@@QEAA@XZ
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 */

void __fastcall MOCKDRIVERSTATE::~MOCKDRIVERSTATE(MOCKDRIVERSTATE *this)
{
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx

  v2 = *(void **)this;
  if ( v2 )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v2);
  }
  v3 = (void *)*((_QWORD *)this + 1);
  if ( v3 )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v3);
  }
  v4 = (void *)*((_QWORD *)this + 2);
  if ( v4 )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v4);
  }
}
