/*
 * XREFs of CcNotifyWriteBehindHelper
 * Callers:
 *     <none>
 * Callees:
 *     CcNotifyWriteBehindInternal
 *     CcNotifyWriteBehindVolume
 */

char __fastcall CcNotifyWriteBehindHelper(__int64 a1, __int64 a2, char a3)
{
  if ( a2 )
  {
    CcNotifyWriteBehindVolume(a2, a3);
  }
  else
  {
    CcNotifyWriteBehindInternal(a1, a3);
  }
  return 1;
}
