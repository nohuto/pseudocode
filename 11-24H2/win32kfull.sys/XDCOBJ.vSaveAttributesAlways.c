/*
 * XREFs of ?vSaveAttributesAlways@XDCOBJ@@AEAAXXZ
 * Callers:
 *     ??1RESTORESAVEDCATTRS@@QEAA@XZ
 *     ?vDone@RESTORESAVEDCATTRS@@QEAAXXZ
 *     NtGdiStartPage
 * Callees:
 *     ?SaveAttributesHelper@XDCOBJ@@AEAAHXZ
 */

void __fastcall XDCOBJ::vSaveAttributesAlways(XDCOBJ *this)
{
  if ( XDCOBJ::SaveAttributesHelper(this) )
  {
    *(_DWORD *)(*(_QWORD *)this + 44LL) |= 2u;
  }
}
