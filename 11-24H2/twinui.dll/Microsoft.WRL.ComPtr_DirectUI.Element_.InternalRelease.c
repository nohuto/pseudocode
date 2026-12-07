/*
 * XREFs of ?InternalRelease@?$ComPtr@VElement@DirectUI@@@WRL@Microsoft@@IEAAKXZ
 * Callers:
 *     ?_CreateDialog@EDPNotificationHost@@AEAAJW4EDP_POLICY_RESULT@@PEBG@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::ComPtr<DirectUI::Element>::InternalRelease(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return DirectUI::Element::Release(v1);
  }
  return result;
}
