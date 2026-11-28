/*
 * XREFs of ?SHTraceSQMCount@@YAXPEBU_EVENT_DESCRIPTOR@@K@Z @ 0x18025295C
 * Callers:
 *     ?_BurnThread@CCDBurn@@CAKPEAX@Z @ 0x180254410 (-_BurnThread@CCDBurn@@CAKPEAX@Z.c)
 *     ?CPL_SetPreferredView@@YAJW4CPVIEW@@@Z @ 0x180323C10 (-CPL_SetPreferredView@@YAJW4CPVIEW@@@Z.c)
 *     ?Execute@COpenControlPanel@@UEAAJXZ @ 0x180324420 (-Execute@COpenControlPanel@@UEAAJXZ.c)
 *     ?SFC_TrayCommand@@YAXPEBG@Z @ 0x1803E6360 (-SFC_TrayCommand@@YAXPEBG@Z.c)
 *     ?v_SendPinRearrangeSQM@CTaskbandPin@@MEAAXXZ @ 0x180407A20 (-v_SendPinRearrangeSQM@CTaskbandPin@@MEAAXXZ.c)
 *     ?_OnOkClicked@CCDBurnGlobalSettingsDialog@@AEAAJPEAUHWND__@@@Z @ 0x180435BDC (-_OnOkClicked@CCDBurnGlobalSettingsDialog@@AEAAJPEAUHWND__@@@Z.c)
 *     ?CDBurn_CloseSession@@YAXH@Z @ 0x180479FDC (-CDBurn_CloseSession@@YAXH@Z.c)
 *     ?_OnDialogCreated@CPrepareDiscDialog@@AEAAXPEAUHWND__@@@Z @ 0x1804887F0 (-_OnDialogCreated@CPrepareDiscDialog@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_OnNextClicked@CPrepareDiscDialog@@AEAAJPEAUHWND__@@@Z @ 0x180488B84 (-_OnNextClicked@CPrepareDiscDialog@@AEAAJPEAUHWND__@@@Z.c)
 *     ?_GetNewInfoOnInvoke@CNewMenu@@AEAAPEAUNEWOBJECTINFO@@PEAU_CMINVOKECOMMANDINFO@@PEAU2@PEAUNEWFILEINFO@@@Z @ 0x1804DF6A4 (-_GetNewInfoOnInvoke@CNewMenu@@AEAAPEAUNEWOBJECTINFO@@PEAU_CMINVOKECOMMANDINFO@@PEAU2@PEAUNEWFIL.c)
 *     ?_TrySimpleInvoke@CISFBand@@IEAA_JPEFBU_ITEMID_CHILD@@@Z @ 0x18055BA80 (-_TrySimpleInvoke@CISFBand@@IEAA_JPEFBU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

void __fastcall SHTraceSQMCount(PCEVENT_DESCRIPTOR EventDescriptor, int a2)
{
  int v3; // [rsp+20h] [rbp-60h] BYREF
  int v4; // [rsp+24h] [rbp-5Ch] BYREF
  _QWORD v5[8]; // [rsp+30h] [rbp-50h] BYREF
  int v6; // [rsp+98h] [rbp+18h] BYREF

  v6 = a2;
  if ( EtwEventEnabled(Microsoft_Windows_Shell_Core_Provider_Context, EventDescriptor) )
  {
    v5[0] = &g_SHSqmGlobalSession;
    v3 = 6;
    v4 = 1;
    v5[2] = &v6;
    v5[4] = &v3;
    v5[6] = &v4;
    v5[1] = 16LL;
    v5[3] = 4LL;
    v5[5] = 4LL;
    v5[7] = 4LL;
    EtwEventWrite(Microsoft_Windows_Shell_Core_Provider_Context, EventDescriptor, 4u, (PEVENT_DATA_DESCRIPTOR)v5);
  }
}
