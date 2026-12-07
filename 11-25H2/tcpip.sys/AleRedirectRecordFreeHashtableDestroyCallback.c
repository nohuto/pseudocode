/*
 * XREFs of AleRedirectRecordFreeHashtableDestroyCallback
 * Callers:
 *     <none>
 * Callees:
 *     AleRedirectRecordDereference
 */

unsigned __int64 __fastcall AleRedirectRecordFreeHashtableDestroyCallback(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rcx

  v3 = *a1 - 16LL;
  *(_BYTE *)(v3 + 40) = 0;
  return AleRedirectRecordDereference((volatile signed __int32 *)v3, a2, a3);
}
