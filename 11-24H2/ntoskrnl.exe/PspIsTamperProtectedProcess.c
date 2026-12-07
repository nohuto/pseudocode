/*
 * XREFs of PspIsTamperProtectedProcess
 * Callers:
 *     PsOpenProcess
 *     PsOpenThread
 *     PspUpdateCreateInfo
 * Callees:
 *     ObFastDereferenceObject
 *     PsReferencePrimaryToken
 */

bool __fastcall PspIsTamperProtectedProcess(__int64 a1)
{
  char v2; // di
  _QWORD *v3; // rax
  __int64 v4; // rbx

  v2 = 0;
  v3 = PsReferencePrimaryToken((PEPROCESS)a1);
  if ( v3 )
  {
    v4 = v3[147];
    ObFastDereferenceObject((signed __int64 *)(a1 + 584), (ULONG_PTR)v3, 1953261124LL);
    return v4 != 0;
  }
  return v2;
}
