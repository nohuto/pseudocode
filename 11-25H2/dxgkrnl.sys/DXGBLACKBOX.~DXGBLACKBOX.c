/*
 * XREFs of ??1DXGBLACKBOX@@QEAA@XZ
 * Callers:
 *     ??1DisplayDiagnostics@@QEAA@XZ
 * Callees:
 *     ??1DXGFASTMUTEX@@QEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 */

void __fastcall DXGBLACKBOX::~DXGBLACKBOX(void **this)
{
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(this[7]);
  DXGFASTMUTEX::~DXGFASTMUTEX((DXGFASTMUTEX *)(this + 1));
}
