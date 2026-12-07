/*
 * XREFs of _lambda_d0104e12ad0d8d7f23d87a60d71dbc9f_::operator()
 * Callers:
 *     W32ExecuteUsingSessionGlobal__lambda_d0104e12ad0d8d7f23d87a60d71dbc9f___
 * Callees:
 *     <none>
 */

__int64 __fastcall lambda_d0104e12ad0d8d7f23d87a60d71dbc9f_::operator()(__int64 *a1, __int64 a2)
{
  __int64 v3; // rcx

  v3 = *(_QWORD *)(a2 + 59672);
  if ( v3 )
  {
    return CoreMessagingKPort::SendMessageToEndpoint(v3, 1LL, *a1, 12LL);
  }
  else
  {
    return 0LL;
  }
}
