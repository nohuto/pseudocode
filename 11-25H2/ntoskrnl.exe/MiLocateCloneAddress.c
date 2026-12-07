/*
 * XREFs of MiLocateCloneAddress
 * Callers:
 *     MiCheckCommitReleaseFromVad
 *     MiCompleteProtoPteFault
 *     MiComputePageCommitment
 *     MiCopyOnWrite
 *     MiCopyToUserVa
 *     MiGetPageProtection
 *     MiGetPfnProtection
 *     MiMakeProtoPrivate
 *     MiProbeLeafPteAccess
 *     MiQueryLeafPte
 *     MiSetProtectionOnSection
 *     MiSplitReducedCommitClonePage
 *     MiTrimThisWsle
 * Callees:
 *     <none>
 */

_QWORD *__fastcall MiLocateCloneAddress(__int64 a1, unsigned __int64 a2)
{
  _QWORD *result; // rax

  result = *(_QWORD **)(a1 + 640);
  if ( !result )
  {
    return 0LL;
  }
  do
  {
    if ( a2 > result[4] )
    {
      result = (_QWORD *)result[1];
    }
    else
    {
      if ( a2 >= result[3] )
      {
        break;
      }
      result = (_QWORD *)*result;
    }
  }
  while ( result );
  if ( !result || !result[6] )
  {
    return 0LL;
  }
  return result;
}
