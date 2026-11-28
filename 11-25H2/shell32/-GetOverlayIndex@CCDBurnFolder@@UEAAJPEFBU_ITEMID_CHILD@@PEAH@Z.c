/*
 * XREFs of ?GetOverlayIndex@CCDBurnFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAH@Z @ 0x1803FBD60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCDBurnFolder::GetOverlayIndex(CCDBurnFolder *this, const struct _ITEMID_CHILD *a2, int *a3)
{
  if ( *a3 == -4370 )
    return 2147483658LL;
  else
    return CCDBurnFolder::_GetOverlayInfo((CCDBurnFolder *)((char *)this - 176), a2, a3, 1u);
}
