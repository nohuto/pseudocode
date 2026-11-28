/*
 * XREFs of ?Start@StartList@@QEAAJPEAVAccommodation@@HH@Z @ 0x180240E20
 * Callers:
 *     ?ColorFilteringSettingsChanged@@YAJXZ @ 0x18023C258 (-ColorFilteringSettingsChanged@@YAJXZ.c)
 *     ?SetRunningState@@YAJW4INBOXAT@@_NPEBG1@Z @ 0x18023D3BC (-SetRunningState@@YAJW4INBOXAT@@_NPEBG1@Z.c)
 * Callees:
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z @ 0x180240E40 (-Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z.c)
 */

Start *__fastcall StartList::Start(Start *this, struct Accommodation *a2, void *a3)
{
  return (Start *)StartList::Start(this, a2, a3, (int)a3, 0);
}
