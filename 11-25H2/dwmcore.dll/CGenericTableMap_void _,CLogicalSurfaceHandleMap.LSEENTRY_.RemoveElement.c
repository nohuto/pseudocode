/*
 * XREFs of ?RemoveElement@?$CGenericTableMap@PEAXULSEENTRY@CLogicalSurfaceHandleMap@@@@QEAAXPEAULSEENTRY@CLogicalSurfaceHandleMap@@@Z
 * Callers:
 *     ??1CLegacySurfaceManager@@UEAA@XZ
 *     ??_GCLogicalSurfaceHandleMap@@UEAAPEAXI@Z
 *     ?RemoveLogicalSurfaceEntry@CLogicalSurfaceHandleMap@@QEAAXPEBVCGdiSpriteBitmap@@PEAX@Z
 * Callees:
 *     <none>
 */

void __fastcall CGenericTableMap<void *,CLogicalSurfaceHandleMap::LSEENTRY>::RemoveElement(
        _RTL_GENERIC_TABLE *a1,
        void *a2)
{
  if ( !RtlDeleteElementGenericTable(a1, a2) )
  {
    RaiseFailFastException(0LL, 0LL, 1u);
  }
}
