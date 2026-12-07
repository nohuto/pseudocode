/*
 * XREFs of SepRmDereferenceCap
 * Callers:
 *     SeAccessCheckByType
 *     SeAccessCheckWithHint
 *     SepAccessCheckAndAuditAlarm
 *     SepCommonAccessCheckEx
 * Callees:
 *     SepRmDereferenceCapTable
 */

void __fastcall SepRmDereferenceCap(__int64 a1)
{
  __int64 v1; // rcx

  v1 = *(_QWORD *)(a1 + 32);
  if ( v1 )
  {
    SepRmDereferenceCapTable(v1);
  }
}
