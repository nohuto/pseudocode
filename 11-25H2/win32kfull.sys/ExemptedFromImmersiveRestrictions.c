/*
 * XREFs of ExemptedFromImmersiveRestrictions
 * Callers:
 *     xxxEnableWindow
 *     zzzAttachThreadInput
 * Callees:
 *     IAMThreadAccessGranted
 */

__int64 __fastcall ExemptedFromImmersiveRestrictions(const struct tagTHREADINFO *a1)
{
  unsigned int v2; // ebx
  __int64 v3; // rcx
  __int64 v4; // rdx
  int v5; // eax

  v2 = 0;
  v3 = *((_QWORD *)a1 + 58);
  if ( *(int *)(v3 + 12) < 0 || (unsigned int)IsImmersiveBroker(v3) )
  {
    return 1LL;
  }
  LOBYTE(v5) = IAMThreadAccessGranted(a1, v4);
  LOBYTE(v2) = v5 != 0;
  return v2;
}
