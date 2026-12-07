/*
 * XREFs of ??1HMGRTABLE@@QEAA@XZ
 * Callers:
 *     ??1DXGGLOBAL@@EEAA@XZ
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 */

void __fastcall HMGRTABLE::~HMGRTABLE(void **this)
{
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(*this);
}
