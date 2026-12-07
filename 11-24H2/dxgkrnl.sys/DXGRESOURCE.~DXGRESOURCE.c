/*
 * XREFs of ??1DXGRESOURCE@@QEAA@XZ
 * Callers:
 *     ??_GDXGRESOURCE@@QEAAPEAXI@Z
 * Callees:
 *     ??1DXGFASTMUTEX@@QEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 */

void __fastcall DXGRESOURCE::~DXGRESOURCE(DXGRESOURCE *this)
{
  void *v2; // rcx

  v2 = (void *)*((_QWORD *)this + 8);
  if ( v2 )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v2);
  }
  DXGFASTMUTEX::~DXGFASTMUTEX((DXGRESOURCE *)((char *)this + 80));
}
