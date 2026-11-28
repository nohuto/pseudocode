/*
 * XREFs of ?IsProviderLocation@@YAHPEAUILocationDescription@@@Z @ 0x180439BC8
 * Callers:
 *     ?MarkAsLocalLocationIfNecessary@@YAJPEAUILocationDescription@@@Z @ 0x180520F1C (-MarkAsLocalLocationIfNecessary@@YAJPEAUILocationDescription@@@Z.c)
 * Callees:
 *     __ @ 0x1800C5E10 (__.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?GetProviderCLSID@@YAJPEAUILocationDescription@@PEAU_GUID@@@Z @ 0x18043988C (-GetProviderCLSID@@YAJPEAUILocationDescription@@PEAU_GUID@@@Z.c)
 */

__int64 __fastcall IsProviderLocation(struct ILocationDescription *a1)
{
  int ProviderCLSID; // eax
  unsigned int v2; // r8d
  struct _GUID v4; // [rsp+20h] [rbp-28h] BYREF

  v4 = 0LL;
  ProviderCLSID = GetProviderCLSID(a1, &v4);
  v2 = 0;
  if ( ProviderCLSID >= 0 )
    return !_(&v4, &GUID_NULL);
  return v2;
}
