/*
 * XREFs of Interrupter_FilterRemoveResourceRequirements
 * Callers:
 *     Controller_WdfEvtDeviceFilterRemoveResourceRequirements
 * Callees:
 *     Interrupter_DetermineSecondaryInterrupterCount
 *     Interrupter_FilterAllMSIResources
 *     Interrupter_FilterMessageDescriptors
 *     Interrupter_IoResList_GetMessageCountAndType
 *     Interrupter_SetSecondaryInterrupterCount
 */

__int64 __fastcall Interrupter_FilterRemoveResourceRequirements(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  char v6; // [rsp+30h] [rbp+8h] BYREF
  int v7; // [rsp+40h] [rbp+18h] BYREF
  int v8; // [rsp+48h] [rbp+20h] BYREF

  v6 = 0;
  v8 = 0;
  v7 = 0;
  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 8) + 736LL) & 0x200LL) != 0 )
  {
    Interrupter_SetSecondaryInterrupterCount(a1, 0);
    return Interrupter_FilterAllMSIResources(v4, a2);
  }
  else
  {
    Interrupter_IoResList_GetMessageCountAndType(a2, (unsigned int *)&v8, (unsigned int *)&v7, &v6);
    if ( v6 )
    {
      Interrupter_DetermineSecondaryInterrupterCount(a1, v7);
    }
    else
    {
      Interrupter_SetSecondaryInterrupterCount(a1, 0);
    }
    Interrupter_FilterMessageDescriptors(a1, a2, v8, *(_DWORD *)(a1 + 20) + 1);
    return 0LL;
  }
}
