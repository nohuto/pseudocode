/*
 * XREFs of SepReleaseMandatoryAccessControlList
 * Callers:
 *     SeAdjustAntiTamperCreatorAccess
 *     SeAssignSecurityEx2
 * Callees:
 *     ObFastDereferenceObject
 */

void __fastcall SepReleaseMandatoryAccessControlList(_QWORD *a1)
{
  ULONG_PTR v1; // rdx

  v1 = a1[1];
  if ( v1 )
  {
    ObFastDereferenceObject((signed __int64 *)(*a1 + 584LL), v1, 1953261124LL);
    *a1 = 0LL;
    a1[1] = 0LL;
  }
}
