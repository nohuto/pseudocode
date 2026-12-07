/*
 * XREFs of ??1DeviceDisplayItem@@AEAA@XZ
 * Callers:
 *     ?Release@DeviceDisplayItem@@QEAAKXZ
 * Callees:
 *     <none>
 */

void __fastcall DeviceDisplayItem::~DeviceDisplayItem(DeviceDisplayItem *this)
{
  HMODULE v1; // rcx

  v1 = (HMODULE)*((_QWORD *)this + 664);
  if ( v1 )
  {
    FreeLibrary(v1);
  }
}
