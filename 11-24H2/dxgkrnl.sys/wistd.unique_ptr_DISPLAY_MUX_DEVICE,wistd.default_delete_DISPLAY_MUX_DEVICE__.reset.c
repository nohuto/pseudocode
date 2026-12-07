/*
 * XREFs of ?reset@?$unique_ptr@VDISPLAY_MUX_DEVICE@@U?$default_delete@VDISPLAY_MUX_DEVICE@@@wistd@@@wistd@@QEAAXPEAVDISPLAY_MUX_DEVICE@@@Z
 * Callers:
 *     ??1DISPLAY_MUX_PAIRING@@QEAA@XZ
 *     ?Init@DISPLAY_MUX_PAIRING@@QEAAJPEBU_UNICODE_STRING@@@Z
 * Callees:
 *     ??1DISPLAY_MUX_DEVICE@@QEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 */

void __fastcall wistd::unique_ptr<DISPLAY_MUX_DEVICE,wistd::default_delete<DISPLAY_MUX_DEVICE>>::reset(
        UNICODE_STRING **a1,
        UNICODE_STRING *a2)
{
  UNICODE_STRING *v2; // rbx

  v2 = *a1;
  *a1 = a2;
  if ( v2 )
  {
    DISPLAY_MUX_DEVICE::~DISPLAY_MUX_DEVICE(v2);
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v2);
  }
}
