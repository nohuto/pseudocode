/*
 * XREFs of ?GetState@LaunchSpotlightHotspotHandler@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x18034C620
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall LaunchSpotlightHotspotHandler::GetState(
        LaunchSpotlightHotspotHandler *this,
        struct IShellItemArray *a2,
        __int64 a3,
        unsigned int *a4)
{
  *a4 = 0;
  if ( *((_BYTE *)this + 122) )
    *a4 = 1;
  return 0LL;
}
