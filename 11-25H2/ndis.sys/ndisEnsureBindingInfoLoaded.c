/*
 * XREFs of ndisEnsureBindingInfoLoaded
 * Callers:
 *     ?ndisBindBuilderInitialize@@YAJXZ
 * Callees:
 *     ndisLoadNamedFilterAltitudes
 *     netsetupEnumerateObjectIds__lambda_4b6b787b7067933e1bc6a008e906fab6___
 *     netsetupEnumerateObjectIds__lambda_5d80e7093cc36aceb5a46cb23d7a8b09___
 *     netsetupEnumerateObjectIds__lambda_7c777a259d431027593b89f579a3c058___
 *     netsetupEnumerateObjectIds__lambda_db34444a9d2aed31789eacdbaf52f617___
 */

__int64 ndisEnsureBindingInfoLoaded()
{
  __int64 result; // rax

  result = ndisLoadNamedFilterAltitudes();
  if ( !(_DWORD)result )
  {
    result = netsetupEnumerateObjectIds__lambda_7c777a259d431027593b89f579a3c058_();
    if ( !(_DWORD)result )
    {
      if ( !*((_BYTE *)qword_1401332A0 + 96)
        || (result = netsetupEnumerateObjectIds__lambda_5d80e7093cc36aceb5a46cb23d7a8b09_(), !(_DWORD)result) )
      {
        result = netsetupEnumerateObjectIds__lambda_4b6b787b7067933e1bc6a008e906fab6_();
        if ( !(_DWORD)result )
        {
          if ( *((_BYTE *)qword_1401332A0 + 96) )
          {
            return netsetupEnumerateObjectIds__lambda_db34444a9d2aed31789eacdbaf52f617_();
          }
          else
          {
            return 0LL;
          }
        }
      }
    }
  }
  return result;
}
