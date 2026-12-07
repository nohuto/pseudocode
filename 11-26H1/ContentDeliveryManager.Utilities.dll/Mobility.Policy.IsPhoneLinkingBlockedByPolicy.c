/*
 * XREFs of ?IsPhoneLinkingBlockedByPolicy@Policy@Mobility@@YA?AW4LinkedPhonesPolicyState@12@XZ
 * Callers:
 *     ?isTaskbarIconCreationBlockedByPolicy@Policy@Mobility@@YA_NXZ
 * Callees:
 *     ?IsPreventedByMdmOrPolicy@Policy@Mobility@@YA_NPEBG000K@Z
 */

__int64 Mobility::Policy::IsPhoneLinkingBlockedByPolicy()
{
  BOOL IsPreventedByMdmOrPolicy; // esi
  BOOL v1; // edi
  BOOL v2; // ebx
  unsigned __int16 *v4; // [rsp+20h] [rbp-18h]
  unsigned __int16 *v5; // [rsp+20h] [rbp-18h]
  unsigned __int16 *v6; // [rsp+20h] [rbp-18h]
  unsigned __int16 *v7; // [rsp+20h] [rbp-18h]

  LODWORD(v4) = 1;
  IsPreventedByMdmOrPolicy = Mobility::Policy::IsPreventedByMdmOrPolicy(
                               (Mobility::Policy *)L"Experience",
                               L"AllowWindowsConsumerFeatures",
                               L"Software\\Policies\\Microsoft\\Windows\\CloudContent",
                               L"DisableWindowsConsumerFeatures",
                               v4);
  LODWORD(v5) = 1;
  v1 = Mobility::Policy::IsPreventedByMdmOrPolicy(
         (Mobility::Policy *)L"Accounts",
         L"AllowMicrosoftAccountConnection",
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
         L"NoConnectedUser",
         v5);
  LODWORD(v6) = 3;
  v2 = Mobility::Policy::IsPreventedByMdmOrPolicy(
         (Mobility::Policy *)L"Accounts",
         L"AllowMicrosoftAccountConnection",
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
         L"NoConnectedUser",
         v6);
  LODWORD(v7) = 0;
  return (2 * IsPreventedByMdmOrPolicy) | (v1 || v2) | (8
                                                      * (unsigned int)Mobility::Policy::IsPreventedByMdmOrPolicy(
                                                                        (Mobility::Policy *)L"Connectivity",
                                                                        L"AllowPhonePCLinking",
                                                                        L"Software\\Policies\\Microsoft\\Windows\\System",
                                                                        L"EnableMmx",
                                                                        v7));
}
