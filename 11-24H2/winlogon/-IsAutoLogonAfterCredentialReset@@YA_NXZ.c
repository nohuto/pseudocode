/*
 * XREFs of ?IsAutoLogonAfterCredentialReset@@YA_NXZ @ 0x140063788
 * Callers:
 *     ?PerformDelayedSwitchToApplicationDesktop@CSession@@QEAAXPEAXH@Z @ 0x140055F1C (-PerformDelayedSwitchToApplicationDesktop@CSession@@QEAAXPEAXH@Z.c)
 * Callees:
 *     <none>
 */

char IsAutoLogonAfterCredentialReset(void)
{
  char v0; // bl
  bool v1; // zf
  unsigned int v3; // [rsp+50h] [rbp+8h] BYREF
  DWORD v4; // [rsp+58h] [rbp+10h] BYREF
  DWORD v5; // [rsp+60h] [rbp+18h] BYREF

  v5 = 4;
  v0 = 0;
  v4 = 0;
  if ( !RegGetValueW(
          HKEY_LOCAL_MACHINE,
          L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Authentication\\CFL\\ExperienceManagerData",
          L"TransitionCflScenario",
          0x10000012u,
          &v4,
          &v3,
          &v5) )
  {
    if ( v4 == 4 )
    {
      v1 = v3 == 1;
      if ( v3 > 1 )
        return v0;
      return v1;
    }
    if ( v5 == 4 && (unsigned __int16)(v3 - 48) <= 1u )
      return (_WORD)v3 == 49;
  }
  return v0;
}
