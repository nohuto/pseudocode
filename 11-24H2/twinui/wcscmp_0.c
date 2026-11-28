/*
 * XREFs of wcscmp_0 @ 0x1803B62C0
 * Callers:
 *     ?IsTaskbarWindow@CSoftLandingExperienceManager@@CA_NPEAUHWND__@@@Z @ 0x180206D50 (-IsTaskbarWindow@CSoftLandingExperienceManager@@CA_NPEAUHWND__@@@Z.c)
 *     ??1CXHHostAppManagerBase@@MEAA@XZ @ 0x18039A2FC (--1CXHHostAppManagerBase@@MEAA@XZ.c)
 *     ?OnExperienceExit@CXHHostAppManagerBase@@UEAAJXZ @ 0x18039C0D0 (-OnExperienceExit@CXHHostAppManagerBase@@UEAAJXZ.c)
 *     ?SetRunningState@@YAJW4INBOXAT@@_NPEBG1@Z @ 0x18039FF3C (-SetRunningState@@YAJW4INBOXAT@@_NPEBG1@Z.c)
 *     ?IsRunning@Accommodation@@QEAAHXZ @ 0x1803A0B20 (-IsRunning@Accommodation@@QEAAHXZ.c)
 *     ?IsColorFiltering@StartList@@AEAA_NPEAVAccommodation@@@Z @ 0x1803A27E8 (-IsColorFiltering@StartList@@AEAA_NPEAVAccommodation@@@Z.c)
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z @ 0x1803A3620 (-Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z.c)
 *     ?TurnOn@SystemSettings@@SAJAEBV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@IPEAXH@Z @ 0x1803A7638 (-TurnOn@SystemSettings@@SAJAEBV-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@IPE.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __cdecl wcscmp_0(const wchar_t *String1, const wchar_t *String2)
{
  return wcscmp(String1, String2);
}
