/*
 * XREFs of DxgkDiagCalcDuration1us
 * Callers:
 *     DpiAddDevice
 *     DpiFdoInvalidateChildRelations
 *     DpiFdoStartAdapter
 * Callees:
 *     <none>
 */

__int64 __fastcall DxgkDiagCalcDuration1us(_QWORD *a1)
{
  ULONG64 v1; // rbx
  __int64 v2; // rdx

  v1 = SharedUserData.TickCountQuad - *a1;
  v2 = (__int64)(v1 * KeQueryTimeIncrement()) / 10;
  if ( HIDWORD(v2) )
  {
    LODWORD(v2) = -1;
  }
  return (unsigned int)v2;
}
