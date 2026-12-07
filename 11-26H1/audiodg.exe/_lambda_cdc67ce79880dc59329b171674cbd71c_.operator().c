/*
 * XREFs of ??R_lambda_cdc67ce79880dc59329b171674cbd71c_@@QEBA@XZ
 * Callers:
 *     ??$AtomicUpdate@V_lambda_7183e9ae03d95d0d634d64af3f4c35bb_@@V_lambda_cdc67ce79880dc59329b171674cbd71c_@@@AtomicUpdates@detail@XWinRT@@SAJPECIAEBV_lambda_7183e9ae03d95d0d634d64af3f4c35bb_@@AEBV_lambda_cdc67ce79880dc59329b171674cbd71c_@@@Z
 *     ??$Do@V_lambda_7d6f68d31115486fe66f015c3efdf151_@@V_lambda_cdc67ce79880dc59329b171674cbd71c_@@@?$InvalidationChecker@V?$Vector@UEventRegistrationToken@@UEventRegistrationTokenEqual@Internal@Devices@Media@Windows@@UPodLifetimeTraits@XWinRT@@U?$DefaultVectorOptions@UEventRegistrationToken@@@3Collections@Foundation@6@@Internal@Collections@Foundation@Windows@@UIntVersionTag@XWinRT@@@detail@XWinRT@@QEAAJPEAV?$Vector@UEventRegistrationToken@@UEventRegistrationTokenEqual@Internal@Devices@Media@Windows@@UPodLifetimeTraits@XWinRT@@U?$DefaultVectorOptions@UEventRegistrationToken@@@3Collections@Foundation@6@@Internal@Collections@Foundation@Windows@@AEBV_lambda_7d6f68d31115486fe66f015c3efdf151_@@AEBV_lambda_cdc67ce79880dc59329b171674cbd71c_@@@Z
 * Callees:
 *     <none>
 */

_DWORD **__fastcall _lambda_cdc67ce79880dc59329b171674cbd71c_::operator()(_QWORD **a1)
{
  _DWORD **result; // rax
  __int64 v2; // r9
  _DWORD *v3; // rdx

  result = (_DWORD **)*a1;
  v2 = 0LL;
  v3 = (_DWORD *)**a1;
  if ( *v3 )
  {
    do
    {
      *(_QWORD *)(*a1[1] + 8 * v2) = 0LL;
      v2 = (unsigned int)(v2 + 1);
      result = (_DWORD **)*a1;
      v3 = (_DWORD *)**a1;
    }
    while ( (unsigned int)v2 < *v3 );
  }
  *v3 = 0;
  return result;
}
