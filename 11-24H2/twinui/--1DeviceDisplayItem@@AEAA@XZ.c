/*
 * XREFs of ??1DeviceDisplayItem@@AEAA@XZ @ 0x1802F65E4
 * Callers:
 *     ?Release@DeviceDisplayItem@@QEAAKXZ @ 0x1802F7800 (-Release@DeviceDisplayItem@@QEAAKXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall DeviceDisplayItem::~DeviceDisplayItem(DeviceDisplayItem *this)
{
  HMODULE v1; // rcx

  v1 = (HMODULE)*((_QWORD *)this + 664);
  if ( v1 )
    FreeLibrary(v1);
}
