/*
 * XREFs of InitCommonControlsEx @ 0x18058C17C
 * Callers:
 *     ?_OnCreate@CViewSlider@@AEAA_JPEAUHWND__@@@Z @ 0x1801844C0 (-_OnCreate@CViewSlider@@AEAA_JPEAUHWND__@@@Z.c)
 *     ?CreateInstance@CCheckDiskDialog@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x18025E5B8 (-CreateInstance@CCheckDiskDialog@@SAJAEBU_GUID@@PEAPEAX@Z.c)
 *     LinkWindow_RegisterClass @ 0x1802C5D40 (LinkWindow_RegisterClass.c)
 *     ?AddPages@CSummaryPage@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z @ 0x180411320 (-AddPages@CSummaryPage@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z.c)
 *     ?_CreateEditWindow@CMVPEditControl@@AEAAJPEAUHWND__@@PEAUtagRECT@@@Z @ 0x18041BF64 (-_CreateEditWindow@CMVPEditControl@@AEAAJPEAUHWND__@@PEAUtagRECT@@@Z.c)
 *     ??0CCalendarControl@@QEAA@XZ @ 0x180421348 (--0CCalendarControl@@QEAA@XZ.c)
 *     ?InitComCtlForListview@@YA_NXZ @ 0x180475000 (-InitComCtlForListview@@YA_NXZ.c)
 *     ?_EnableTooltip@CPropertyControlBase@@AEAAXXZ @ 0x1804BD420 (-_EnableTooltip@CPropertyControlBase@@AEAAXXZ.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x180190E5C (_GetProcFromComCtl32.c)
 */

BOOL __stdcall InitCommonControlsEx(const INITCOMMONCONTROLSEX *picce)
{
  __int64 (__fastcall *v1)(const INITCOMMONCONTROLSEX *); // rax

  v1 = (__int64 (__fastcall *)(const INITCOMMONCONTROLSEX *))qword_18075DBA0;
  if ( qword_18075DBA0 == -1 )
  {
    GetProcFromComCtl32(&qword_18075DBA0, "InitCommonControlsEx");
    v1 = (__int64 (__fastcall *)(const INITCOMMONCONTROLSEX *))qword_18075DBA0;
  }
  if ( v1 )
    LODWORD(v1) = v1(picce);
  return (int)v1;
}
