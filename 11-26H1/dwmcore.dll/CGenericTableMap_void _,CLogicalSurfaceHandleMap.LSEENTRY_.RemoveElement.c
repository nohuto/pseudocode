/*
 * XREFs of ?RemoveElement@?$CGenericTableMap@PEAXULSEENTRY@CLogicalSurfaceHandleMap@@@@QEAAXPEAULSEENTRY@CLogicalSurfaceHandleMap@@@Z
 * Callers:
 *     ??1CLegacySurfaceManager@@UEAA@XZ
 *     ??1CRedirectedGDISurface@@MEAA@XZ
 *     ??_GCLogicalSurfaceHandleMap@@UEAAPEAXI@Z
 * Callees:
 *     <none>
 */

void __fastcall CGenericTableMap<void *,CLogicalSurfaceHandleMap::LSEENTRY>::RemoveElement(
        _RTL_GENERIC_TABLE *a1,
        __int64 *a2)
{
  __int64 Buffer; // [rsp+20h] [rbp-28h] BYREF
  __int128 v3; // [rsp+28h] [rbp-20h]

  Buffer = *a2;
  v3 = 0LL;
  if ( !RtlDeleteElementGenericTable(a1, &Buffer) )
  {
    RaiseFailFastException(0LL, 0LL, 1u);
  }
}
