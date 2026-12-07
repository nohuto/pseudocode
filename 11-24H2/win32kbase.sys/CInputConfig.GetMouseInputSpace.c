/*
 * XREFs of ?GetMouseInputSpace@CInputConfig@@QEAAXPEAVCLockedInputSpace@@@Z
 * Callers:
 *     ?ApplyCursorDisplayChangeOptions@CCursorClip@@AEAAXW4CursorDisplayChangeOptions@@@Z
 *     ?GetPointerDeviceConfig@InputConfig@@SA_NPEBURIMDEV@@PEBUtagHID_POINTER_DEVICE_INFO@@PEAVCLockedInputSpace@@PEAVCLockedInputSpaceRegion@@@Z
 * Callees:
 *     <none>
 */

void __fastcall CInputConfig::GetMouseInputSpace(CInputConfig *this, struct CLockedInputSpace *a2)
{
  char *v2; // rax

  v2 = (char *)*((_QWORD *)this + 3);
  if ( !v2 )
  {
    v2 = (char *)this + 32;
  }
  *(_QWORD *)a2 = v2;
}
