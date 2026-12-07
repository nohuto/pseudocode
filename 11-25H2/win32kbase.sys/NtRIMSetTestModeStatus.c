/*
 * XREFs of NtRIMSetTestModeStatus
 * Callers:
 *     <none>
 * Callees:
 *     ApiSetEditionIsUsermodeRIMAccessAllowed
 *     RIMSetTestModeStatus
 */

__int64 __fastcall NtRIMSetTestModeStatus(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // ebx
  __int64 v5; // rdx

  v4 = a1;
  if ( (unsigned int)ApiSetEditionIsUsermodeRIMAccessAllowed(a1, a2, a3, a4) )
  {
    return RIMSetTestModeStatus(v4, v5);
  }
  else
  {
    return 3221225506LL;
  }
}
