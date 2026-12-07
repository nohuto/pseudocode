/*
 * XREFs of ?SHTraceSQMCount@@YAXPEBU_EVENT_DESCRIPTOR@@K@Z
 * Callers:
 *     ?_BurnThread@CCDBurn@@CAKPEAX@Z
 *     ?_GetNewInfoOnInvoke@CNewMenu@@AEAAPEAUNEWOBJECTINFO@@PEAU_CMINVOKECOMMANDINFO@@PEAU2@PEAUNEWFILEINFO@@@Z
 *     ?_OnDialogCreated@CPrepareDiscDialog@@AEAAXPEAUHWND__@@@Z
 *     ?_OnNextClicked@CPrepareDiscDialog@@AEAAJPEAUHWND__@@@Z
 *     ?_OnOkClicked@CCDBurnGlobalSettingsDialog@@AEAAJPEAUHWND__@@@Z
 *     ?_TrySimpleInvoke@CISFBand@@IEAA_JPEFBU_ITEMID_CHILD@@@Z
 *     ?CDBurn_CloseSession@@YAXH@Z
 *     ?CPL_SetPreferredView@@YAJW4CPVIEW@@@Z
 *     ?Execute@COpenControlPanel@@UEAAJXZ
 *     ?SFC_TrayCommand@@YAXPEBG@Z
 *     ?v_SendPinRearrangeSQM@CTaskbandPin@@MEAAXXZ
 * Callees:
 *     __security_check_cookie
 */

void __fastcall SHTraceSQMCount(PCEVENT_DESCRIPTOR EventDescriptor, int a2)
{
  int v3; // [rsp+20h] [rbp-60h] BYREF
  int v4; // [rsp+24h] [rbp-5Ch] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+30h] [rbp-50h] BYREF
  int *v6; // [rsp+40h] [rbp-40h]
  __int64 v7; // [rsp+48h] [rbp-38h]
  int *v8; // [rsp+50h] [rbp-30h]
  __int64 v9; // [rsp+58h] [rbp-28h]
  int *v10; // [rsp+60h] [rbp-20h]
  __int64 v11; // [rsp+68h] [rbp-18h]
  int v12; // [rsp+98h] [rbp+18h] BYREF

  v12 = a2;
  if ( EtwEventEnabled(Microsoft_Windows_Shell_Core_Provider_Context, EventDescriptor) )
  {
    UserData.Ptr = (ULONGLONG)&g_SHSqmGlobalSession;
    v3 = 6;
    v4 = 1;
    v6 = &v12;
    v8 = &v3;
    v10 = &v4;
    *(_QWORD *)&UserData.Size = 16LL;
    v7 = 4LL;
    v9 = 4LL;
    v11 = 4LL;
    EtwEventWrite(Microsoft_Windows_Shell_Core_Provider_Context, EventDescriptor, 4u, &UserData);
  }
}
