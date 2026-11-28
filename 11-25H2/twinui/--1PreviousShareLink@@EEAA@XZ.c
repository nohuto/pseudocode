/*
 * XREFs of ??1PreviousShareLink@@EEAA@XZ @ 0x180300FEC
 * Callers:
 *     ??_EPreviousShareLink@@EEAAPEAXI@Z @ 0x1803012F0 (--_EPreviousShareLink@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?FreeRunningShareInfo@@YAXPEAURUNNING_SHARE_INFO@@@Z @ 0x1802EE4CC (-FreeRunningShareInfo@@YAXPEAURUNNING_SHARE_INFO@@@Z.c)
 */

void __fastcall PreviousShareLink::~PreviousShareLink(LPVOID *this)
{
  *this = &PreviousShareLink::`vftable';
  FreeRunningShareInfo(this + 46);
  DirectUI::TouchHyperLink::~TouchHyperLink((DirectUI::TouchHyperLink *)this);
}
