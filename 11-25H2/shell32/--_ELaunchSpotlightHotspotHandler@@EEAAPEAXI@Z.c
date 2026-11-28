/*
 * XREFs of ??_ELaunchSpotlightHotspotHandler@@EEAAPEAXI@Z @ 0x180353608
 * Callers:
 *     ??_ELaunchSpotlightHotspotHandler@@G7EAAPEAXI@Z @ 0x180353570 (--_ELaunchSpotlightHotspotHandler@@G7EAAPEAXI@Z.c)
 * Callees:
 *     ??1LaunchSpotlightHotspotHandler@@EEAA@XZ @ 0x18010F9C0 (--1LaunchSpotlightHotspotHandler@@EEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

LaunchSpotlightHotspotHandler *__fastcall LaunchSpotlightHotspotHandler::`vector deleting destructor'(
        LaunchSpotlightHotspotHandler *this,
        char a2)
{
  LaunchSpotlightHotspotHandler::~LaunchSpotlightHotspotHandler(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x108);
  return this;
}
