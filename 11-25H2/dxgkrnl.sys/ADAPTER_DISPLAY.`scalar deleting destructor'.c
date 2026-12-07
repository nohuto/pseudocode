/*
 * XREFs of ??_GADAPTER_DISPLAY@@QEAAPEAXI@Z
 * Callers:
 *     ??1DXGADAPTER@@QEAA@XZ
 *     ?CreateDisplayCore@ADAPTER_DISPLAY@@SAJPEAVDXGADAPTER@@PEAPEAV1@@Z
 * Callees:
 *     ??1ADAPTER_DISPLAY@@QEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 */

ADAPTER_DISPLAY *__fastcall ADAPTER_DISPLAY::`scalar deleting destructor'(
        ADAPTER_DISPLAY *this,
        __int64 a2,
        __int64 a3)
{
  ADAPTER_DISPLAY::~ADAPTER_DISPLAY(this, a2, a3);
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(this);
  return this;
}
