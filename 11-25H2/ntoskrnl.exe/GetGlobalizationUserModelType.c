/*
 * XREFs of GetGlobalizationUserModelType
 * Callers:
 *     OpenGlobalizationUserSettingsKey
 * Callees:
 *     RtlIsMultiSessionSku
 *     RtlIsMultiUsersInSessionSku
 */

__int64 GetGlobalizationUserModelType()
{
  __int64 result; // rax

  result = (unsigned int)dword_140EEF164;
  if ( !dword_140EEF164 )
  {
    if ( RtlIsMultiSessionSku() )
    {
      result = 1LL;
    }
    else
    {
      result = (unsigned int)(RtlIsMultiUsersInSessionSku() != 0) + 2;
    }
    dword_140EEF164 = result;
  }
  return result;
}
