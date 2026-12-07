/*
 * XREFs of BgkpTryEnableConsole
 * Callers:
 *     BgkInitialize
 *     BgkNotifyDisplayOwnershipChange
 * Callees:
 *     <none>
 */

__int64 BgkpTryEnableConsole()
{
  __int64 result; // rax

  result = 0LL;
  if ( byte_140E66081 )
  {
    if ( qword_140E66050 )
    {
      return _InterlockedExchange64((volatile __int64 *)&stru_140E0AA20, 0LL);
    }
  }
  return result;
}
