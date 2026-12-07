/*
 * XREFs of RtlSetProcessPlaceholderCompatibilityMode
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

CHAR RtlSetProcessPlaceholderCompatibilityMode(CHAR Mode)
{
  struct _PEB *v1; // rdx
  CHAR result; // al

  if ( (unsigned __int8)Mode > 3u )
  {
    return -1;
  }
  v1 = NtCurrentPeb();
  if ( !v1 )
  {
    return -3;
  }
  result = v1->PlaceholderCompatibilityMode;
  v1->PlaceholderCompatibilityMode = Mode;
  return result;
}
