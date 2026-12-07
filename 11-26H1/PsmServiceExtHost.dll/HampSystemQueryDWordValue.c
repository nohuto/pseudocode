/*
 * XREFs of ?HampSystemQueryDWordValue@@YAJPEAUHKEY__@@PEBGPEAK@Z
 * Callers:
 *     ?HampHostUpdateQuiesceState@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@PEA_K1@Z
 *     ?HampUtilQueryDesktopWindowCloseTimeout@@YAXPEAK@Z
 *     ?HampUtilQueryQuiesceTimeouts@@YAXPEAK0@Z
 *     ?HampUtilQueryTerminateTimeouts@@YAXPEAK00@Z
 *     ?RmpGetResourceManagerRegistryOverrides@@YAJPEAU_RM_RUNTIME_CONFIGURATION@@0@Z
 * Callees:
 *     ?HampSystemQueryValue@@YAJPEAUHKEY__@@PEBGPEAXPEAK@Z
 */

LSTATUS __fastcall HampSystemQueryDWordValue(HKEY a1, const unsigned __int16 *a2, unsigned int *a3)
{
  LSTATUS result; // eax
  unsigned int v5[6]; // [rsp+20h] [rbp-18h] BYREF
  unsigned int v6; // [rsp+58h] [rbp+20h] BYREF

  v5[0] = 0;
  v6 = 4;
  result = HampSystemQueryValue(a1, a2, (BYTE *)v5, &v6);
  if ( result >= 0 )
  {
    if ( v6 == 4 )
    {
      *a3 = v5[0];
      return 0;
    }
    else
    {
      return -1073739509;
    }
  }
  return result;
}
