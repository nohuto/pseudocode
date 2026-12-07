/*
 * XREFs of ?ProcessDodNotifyDpc@ADAPTER_DISPLAY@@QEAAXPEAVDXGADAPTER@@@Z
 * Callers:
 *     DpiFdoDpcForIsr
 * Callees:
 *     ?NotifyDpc@DXGDODPRESENT@@QEAAXPEAVDXGADAPTER@@@Z
 */

void __fastcall ADAPTER_DISPLAY::ProcessDodNotifyDpc(ADAPTER_DISPLAY *this, struct DXGADAPTER *a2)
{
  DXGDODPRESENT *v2; // rcx

  v2 = (DXGDODPRESENT *)*((_QWORD *)this + 58);
  if ( v2 )
  {
    DXGDODPRESENT::NotifyDpc(v2, a2);
  }
}
