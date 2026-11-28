/*
 * XREFs of ?GetShellProgramWithPolicyOverride@@YAJPEAGIW4ConfigScope@@@Z @ 0x140074CFC
 * Callers:
 *     ?RegAllocAndQueryWinlogonSZ@CGlobalStore@@QEAAKPEBGPEAPEAG@Z @ 0x140045780 (-RegAllocAndQueryWinlogonSZ@CGlobalStore@@QEAAKPEBGPEAPEAG@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x14000ABB8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x140011DC0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?B2CIsPhysicalDeviceAccessConfigured@@YA_NXZ @ 0x140073B60 (-B2CIsPhysicalDeviceAccessConfigured@@YA_NXZ.c)
 *     ?GetShellNameFromRegistry@@YAJPEAGIW4ConfigScope@@@Z @ 0x140074C84 (-GetShellNameFromRegistry@@YAJPEAGIW4ConfigScope@@@Z.c)
 */

__int64 __fastcall GetShellProgramWithPolicyOverride(void *a1, __int64 a2, int a3)
{
  int ShellNameFromRegistry; // ebx
  __int64 v5; // rdx
  char *v7; // r8
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v9; // [rsp+40h] [rbp+18h] BYREF

  v9 = a3;
  if ( B2CIsPhysicalDeviceAccessConfigured() )
  {
    ShellNameFromRegistry = GetShellNameFromRegistry(a1);
    if ( ShellNameFromRegistry < 0 )
    {
      v5 = 180LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v5,
        (int)"onecoreuap\\internal\\shell\\inc\\ShellProgramConfiguration.h",
        (const char *)(unsigned int)ShellNameFromRegistry);
      return (unsigned int)ShellNameFromRegistry;
    }
  }
  else
  {
    v9 = 0;
    if ( (int)PolicyManager_GetPolicyInt(L"WindowsLogon", L"OverrideShellProgram", &v9) >= 0 && v9 )
    {
      v7 = (char *)L"ShellAppRuntime.exe";
      if ( v9 != 1 )
        v7 = (char *)&pPassword;
      ShellNameFromRegistry = StringCchCopyW((char *)a1, 260LL, v7);
      if ( ShellNameFromRegistry < 0 )
      {
        v5 = 188LL;
        goto LABEL_4;
      }
    }
    else
    {
      ShellNameFromRegistry = GetShellNameFromRegistry(a1);
      if ( ShellNameFromRegistry < 0 )
      {
        v5 = 192LL;
        goto LABEL_4;
      }
    }
  }
  return 0LL;
}
