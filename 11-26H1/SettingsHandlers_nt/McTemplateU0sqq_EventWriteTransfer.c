/*
 * XREFs of McTemplateU0sqq_EventWriteTransfer @ 0x1800CE874
 * Callers:
 *     ?GetUserSIDString@@YAJPEAG@Z @ 0x1800CD94C (-GetUserSIDString@@YAJPEAG@Z.c)
 *     ?DeleteUserStatsFile@@YAJXZ @ 0x1800FCF24 (-DeleteUserStatsFile@@YAJXZ.c)
 *     ?WriteHeaderToFile@@YAJQEAXG@Z @ 0x1800FD11C (-WriteHeaderToFile@@YAJQEAXG@Z.c)
 *     ?CheckFluencyEngineInstalled@@YAHXZ @ 0x18025A3E4 (-CheckFluencyEngineInstalled@@YAHXZ.c)
 *     ??$InsertOrderedListItem@VCustomProfile@@@@YAPEAVCustomProfile@@PEAV0@0PEA_N@Z @ 0x18025B1A8 (--$InsertOrderedListItem@VCustomProfile@@@@YAPEAVCustomProfile@@PEAV0@0PEA_N@Z.c)
 *     ??$InsertOrderedListItem@VKeyboardInputProfile@@@@YAPEAVKeyboardInputProfile@@PEAV0@0PEA_N@Z @ 0x18025B2CC (--$InsertOrderedListItem@VKeyboardInputProfile@@@@YAPEAVKeyboardInputProfile@@PEAV0@0PEA_N@Z.c)
 *     ?EnableProfiles@InputProfileSettings@@QEAAJPEBGK@Z @ 0x18025B89C (-EnableProfiles@InputProfileSettings@@QEAAJPEBGK@Z.c)
 *     ?_CacheCustomProfiles@InputProfileSettings@@AEAA_NXZ @ 0x18025C628 (-_CacheCustomProfiles@InputProfileSettings@@AEAA_NXZ.c)
 *     ?_CompactIdFromCustomString@InputProfileSettings@@AEAAJPEBGI_NPEAGPEAPEAVCustomProfile@@@Z @ 0x18025C804 (-_CompactIdFromCustomString@InputProfileSettings@@AEAAJPEBGI_NPEAGPEAPEAVCustomProfile@@@Z.c)
 *     ?_CompactIdFromKlid@InputProfileSettings@@AEAAJIPEAG@Z @ 0x18025CB00 (-_CompactIdFromKlid@InputProfileSettings@@AEAAJIPEAG@Z.c)
 *     ?_GetTsfImeCapabilities@InputProfileSettings@@AEAA_NAEBU_GUID@@0GPEAKPEAU2@@Z @ 0x18025CFDC (-_GetTsfImeCapabilities@InputProfileSettings@@AEAA_NAEBU_GUID@@0GPEAKPEAU2@@Z.c)
 *     ?_GetUserPreferredProfiles@InputProfileSettings@@AEAAIPEAPEAVKeyboardInputProfile@@PEA_N@Z @ 0x18025D290 (-_GetUserPreferredProfiles@InputProfileSettings@@AEAAIPEAPEAVKeyboardInputProfile@@PEA_N@Z.c)
 *     ?_OpenRegistryKeys@InputProfileSettings@@AEAA_NPEBG0000@Z @ 0x18025D3E8 (-_OpenRegistryKeys@InputProfileSettings@@AEAA_NPEBG0000@Z.c)
 *     ?_ParseTipString@InputProfileSettings@@AEAAJPEBG_NPEAPEAVKeyboardInputProfile@@@Z @ 0x18025D830 (-_ParseTipString@InputProfileSettings@@AEAAJPEBG_NPEAPEAVKeyboardInputProfile@@@Z.c)
 *     ?_ReadProfileFromPreload@InputProfileSettings@@AEAAPEAVKeyboardInputProfile@@PEBG@Z @ 0x18025DA88 (-_ReadProfileFromPreload@InputProfileSettings@@AEAAPEAVKeyboardInputProfile@@PEBG@Z.c)
 *     ?_RegisterUserPreferredProfile@InputProfileSettings@@AEAAJIPEBVKeyboardInputProfile@@_N1@Z @ 0x18025E054 (-_RegisterUserPreferredProfile@InputProfileSettings@@AEAAJIPEBVKeyboardInputProfile@@_N1@Z.c)
 *     ?Bcp47NameToLangidAndTag@input_profile_settings@@YAJPEAUHSTRING__@@PEAGPEA_K@Z @ 0x180263028 (-Bcp47NameToLangidAndTag@input_profile_settings@@YAJPEAUHSTRING__@@PEAGPEA_K@Z.c)
 *     ?GetCtfKeyString@input_profile_settings@@YAJAEBU_GUID@@0G_KPEAGI@Z @ 0x180263164 (-GetCtfKeyString@input_profile_settings@@YAJAEBU_GUID@@0G_KPEAGI@Z.c)
 *     ?MakeCustomString@input_profile_settings@@YAJ_KAEBU_GUID@@1IPEAGI@Z @ 0x1802638A0 (-MakeCustomString@input_profile_settings@@YAJ_KAEBU_GUID@@1IPEAGI@Z.c)
 *     ?ParseCustomString@input_profile_settings@@YAJPEBGPEA_KPEAU_GUID@@2PEAI@Z @ 0x180263B9C (-ParseCustomString@input_profile_settings@@YAJPEBGPEA_KPEAU_GUID@@2PEAI@Z.c)
 *     ?ParseTipString@input_profile_settings@@YAJPEBGPEAGPEAIPEAU_GUID@@3PEA_KPEA_NPEAKPEAPEBG27@Z @ 0x180263E68 (-ParseTipString@input_profile_settings@@YAJPEBGPEAGPEAIPEAU_GUID@@3PEA_KPEA_NPEAKPEAPEBG27@Z.c)
 *     ?Append@KeyboardInputProfile@@SAXPEAV1@0@Z @ 0x1802646D0 (-Append@KeyboardInputProfile@@SAXPEAV1@0@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x1800BD390 (McGenEventWrite_EventWriteTransfer.c)
 */

ULONG __fastcall McTemplateU0sqq_EventWriteTransfer(__int64 a1, __int64 a2, const char *a3, int a4, char a5)
{
  __int64 v5; // rax
  int v6; // eax
  _BYTE v8[16]; // [rsp+30h] [rbp-50h] BYREF
  const char *v9; // [rsp+40h] [rbp-40h]
  int v10; // [rsp+48h] [rbp-38h]
  int v11; // [rsp+4Ch] [rbp-34h]
  int *v12; // [rsp+50h] [rbp-30h]
  __int64 v13; // [rsp+58h] [rbp-28h]
  char *v14; // [rsp+60h] [rbp-20h]
  __int64 v15; // [rsp+68h] [rbp-18h]
  int v16; // [rsp+A8h] [rbp+28h] BYREF

  v16 = a4;
  if ( a3 )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( a3[v5] );
    v6 = v5 + 1;
  }
  else
  {
    v6 = 5;
  }
  v10 = v6;
  v11 = 0;
  v13 = 4LL;
  v12 = &v16;
  v15 = 4LL;
  v14 = &a5;
  if ( !a3 )
    a3 = "NULL";
  v9 = a3;
  return McGenEventWrite_EventWriteTransfer(
           MICROSOFT_WINDOWSPHONE_INPUT_Context,
           &EhmMessage,
           (__int64)a3,
           4u,
           (PEVENT_DATA_DESCRIPTOR)v8);
}
