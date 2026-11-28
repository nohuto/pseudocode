/*
 * XREFs of InitCommonControlsEx @ 0x18057BBCC
 * Callers:
 *     ?_OnCreate@CViewSlider@@AEAA_JPEAUHWND__@@@Z @ 0x18018BF30 (-_OnCreate@CViewSlider@@AEAA_JPEAUHWND__@@@Z.c)
 *     ?CreateInstance@CCheckDiskDialog@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x180261C98 (-CreateInstance@CCheckDiskDialog@@SAJAEBU_GUID@@PEAPEAX@Z.c)
 *     LinkWindow_RegisterClass @ 0x1802C44C0 (LinkWindow_RegisterClass.c)
 *     ?AddPages@CSummaryPage@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z @ 0x180408EA0 (-AddPages@CSummaryPage@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z.c)
 *     ?_CreateEditWindow@CMVPEditControl@@AEAAJPEAUHWND__@@PEAUtagRECT@@@Z @ 0x180413AE4 (-_CreateEditWindow@CMVPEditControl@@AEAAJPEAUHWND__@@PEAUtagRECT@@@Z.c)
 *     ??0CCalendarControl@@QEAA@XZ @ 0x180418EC8 (--0CCalendarControl@@QEAA@XZ.c)
 *     ?InitComCtlForListview@@YA_NXZ @ 0x180468FC0 (-InitComCtlForListview@@YA_NXZ.c)
 *     ?_EnableTooltip@CPropertyControlBase@@AEAAXXZ @ 0x1804B2060 (-_EnableTooltip@CPropertyControlBase@@AEAAXXZ.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1801977FC (_GetProcFromComCtl32.c)
 */

BOOL __stdcall InitCommonControlsEx(const INITCOMMONCONTROLSEX *picce)
{
  __int64 (__fastcall *v1)(const INITCOMMONCONTROLSEX *); // rax

  v1 = (__int64 (__fastcall *)(const INITCOMMONCONTROLSEX *))qword_180742AC0;
  if ( qword_180742AC0 == -1 )
  {
    GetProcFromComCtl32(&qword_180742AC0, "InitCommonControlsEx");
    v1 = (__int64 (__fastcall *)(const INITCOMMONCONTROLSEX *))qword_180742AC0;
  }
  if ( v1 )
    LODWORD(v1) = v1(picce);
  return (int)v1;
}
