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
  if ( byte_140E65F7C )
  {
    if ( qword_140E65F50 )
    {
      return _InterlockedExchange64((volatile __int64 *)&stru_140E0A9B0, 0LL);
    }
  }
  return result;
}
