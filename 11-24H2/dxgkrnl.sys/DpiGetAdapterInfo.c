/*
 * XREFs of DpiGetAdapterInfo
 * Callers:
 *     ?Initialize@DXGADAPTER@@QEAAJPEAU_DEVICE_OBJECT@@PEAU_DXGK_ADAPTER_CAPS@@@Z
 *     ?InitializeParavirtualizedAdapter@DXGADAPTER@@QEAAJPEAUDRIVER_WORKAROUNDS@@@Z
 * Callees:
 *     __security_check_cookie
 *     DpiFdoIsPostDevice
 *     DpiFreeAdapterInfo
 *     DpiIsFeatureEnabled
 *     DpiOpenPnpRegistryKey
 *     DpiQueryFeatureDriverInterface
 *     DxgkFreeUnicodeString
 *     DxgkRetrieveStringFromRegistry
 *     Feature_EnginePpmSettings__private_IsEnabledDeviceUsageNoInline
 *     Feature_TargetProperties__private_IsEnabledDeviceUsageNoInline
 *     memmove
 *     memset
 */

__int64 __fastcall DpiGetAdapterInfo(__int64 a1, char *a2, char *a3, _OWORD *a4)
{
  __int64 v8; // r14
  char v9; // r15
  __int64 v10; // rbx
  size_t v11; // r8
  int v12; // ecx
  unsigned int v13; // edx
  unsigned int v14; // ecx
  unsigned int v15; // edx
  unsigned int v16; // r8d
  unsigned int v17; // ecx
  unsigned int v18; // edx
  unsigned int v19; // ecx
  unsigned int v20; // edx
  unsigned int v21; // ecx
  unsigned int v22; // edx
  unsigned int v23; // ecx
  unsigned int v24; // edx
  unsigned int v25; // ecx
  unsigned int v26; // edx
  unsigned int v27; // ecx
  unsigned int v28; // edx
  unsigned int v29; // ecx
  int v30; // r8d
  unsigned int v31; // edx
  bool v32; // al
  __int64 v33; // xmm1_8
  unsigned int v34; // ebx
  int v36; // eax
  const WCHAR *v37; // rdx
  ULONG v38; // ecx
  HANDLE v39; // [rsp+30h] [rbp-D0h] BYREF
  UNICODE_STRING DestinationString; // [rsp+38h] [rbp-C8h] BYREF
  int v41; // [rsp+48h] [rbp-B8h] BYREF
  int v42; // [rsp+4Ch] [rbp-B4h] BYREF
  int v43; // [rsp+50h] [rbp-B0h] BYREF
  HANDLE Handle; // [rsp+58h] [rbp-A8h] BYREF
  int v45; // [rsp+60h] [rbp-A0h] BYREF
  HANDLE KeyHandle; // [rsp+68h] [rbp-98h] BYREF
  __int64 v47; // [rsp+70h] [rbp-90h] BYREF
  __int64 v48; // [rsp+78h] [rbp-88h] BYREF
  UNICODE_STRING v49; // [rsp+80h] [rbp-80h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+90h] [rbp-70h] BYREF
  __int128 v51; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v52; // [rsp+D0h] [rbp-30h]
  __int128 v53; // [rsp+D8h] [rbp-28h] BYREF
  _RTL_QUERY_REGISTRY_TABLE QueryTable[5]; // [rsp+F0h] [rbp-10h] BYREF

  v39 = 0LL;
  memset(QueryTable, 0, sizeof(QueryTable));
  v8 = *(_QWORD *)(a1 + 64);
  v9 = 1;
  v10 = *(_QWORD *)(v8 + 40);
  if ( a3 )
  {
    memset(a3, 0, 0x5E0uLL);
    v11 = 78LL;
    *(_QWORD *)a3 = *(_QWORD *)(v8 + 48);
    v12 = 1;
    if ( *(_DWORD *)(v8 + 504) )
    {
      v12 = *(_DWORD *)(v8 + 504);
    }
    *((_DWORD *)a3 + 2) = v12;
    *(_OWORD *)(a3 + 12) = *(_OWORD *)(v8 + 2680);
    *(_OWORD *)(a3 + 28) = *(_OWORD *)(v8 + 4936);
    if ( *(_WORD *)(v8 + 4904) < 0x4Eu )
    {
      v11 = *(unsigned __int16 *)(v8 + 4904);
    }
    memmove(a3 + 44, *(const void **)(v8 + 4912), v11);
    *(_QWORD *)(a3 + 124) = *(_QWORD *)(v8 + 2696);
    *((_DWORD *)a3 + 33) = *(_DWORD *)(v8 + 1124);
    *((_DWORD *)a3 + 34) = *(_DWORD *)(v8 + 1128);
    *((_DWORD *)a3 + 35) = *(_DWORD *)(v8 + 1132);
    *((_DWORD *)a3 + 36) = *(_DWORD *)(v8 + 1136);
    *((_DWORD *)a3 + 37) = *(_DWORD *)(v8 + 1140);
    *((_DWORD *)a3 + 38) = *(_DWORD *)(v8 + 1120);
    v13 = *((_DWORD *)a3 + 39) & 0xFFFFFFFE | DpiFdoIsPostDevice(a1);
    *((_DWORD *)a3 + 39) = v13;
    v14 = v13 & 0xFFFFFFFD | (*(_BYTE *)(v8 + 1152) != 0 ? 2 : 0);
    *((_DWORD *)a3 + 39) = v14;
    v15 = v14 & 0xFFFFFFFB | (*(_BYTE *)(v8 + 480) != 0 ? 4 : 0);
    *((_DWORD *)a3 + 39) = v15;
    v16 = v15 & 0xFFFFFFF7 | (*(_BYTE *)(v8 + 2716) != 0 ? 8 : 0);
    *((_DWORD *)a3 + 39) = v16;
    v17 = v16 & 0xFFFFFFEF | (*(_BYTE *)(v8 + 2717) != 0 ? 0x10 : 0);
    *((_DWORD *)a3 + 39) = v17;
    v18 = v17 & 0xFFFFFFDF | (*(_BYTE *)(v8 + 1153) != 0 ? 0x20 : 0);
    *((_DWORD *)a3 + 39) = v18;
    v19 = v18 & 0xFFFFBFFF | (*(_BYTE *)(v8 + 481) != 0 ? 0x4000 : 0);
    *((_DWORD *)a3 + 39) = v19;
    v20 = v19 & 0xFFFFEFFF | (*(_DWORD *)(v8 + 3620) != -1 ? 0x1000 : 0);
    *((_DWORD *)a3 + 39) = v20;
    v21 = v20 & 0xFFFFFFBF | (*(_DWORD *)(v8 + 3360) != -1 ? 0x40 : 0);
    *((_DWORD *)a3 + 39) = v21;
    v22 = v21 & 0xFFFFFF7F | (*(_BYTE *)(v8 + 2844) != 0 ? 0x80 : 0);
    *((_DWORD *)a3 + 39) = v22;
    v23 = v22 & 0xFFFFFEFF | (*(_BYTE *)(v8 + 1158) != 0 ? 0x100 : 0);
    *((_DWORD *)a3 + 39) = v23;
    v24 = v23 & 0xFFFFFDFF | (*(_BYTE *)(v8 + 2719) != 0 ? 0x200 : 0);
    *((_DWORD *)a3 + 39) = v24;
    v25 = v24 & 0xFFFFDFFF | (*(_BYTE *)(v8 + 2718) != 0 ? 0x2000 : 0);
    *((_DWORD *)a3 + 39) = v25;
    v26 = v25 & 0xFFFFFBFF | (*(_BYTE *)(v8 + 2724) != 0 ? 0x400 : 0);
    *((_DWORD *)a3 + 39) = v26;
    v27 = v26 & 0xFFFFF7FF | (*(_BYTE *)(v8 + 2725) != 0 ? 0x800 : 0);
    *((_DWORD *)a3 + 39) = v27;
    v28 = v27 & 0xFFFF7FFF | (*(_BYTE *)(v8 + 2845) != 0 ? 0x8000 : 0);
    *((_DWORD *)a3 + 39) = v28;
    v29 = v28 & 0xFFFEFFFF | (*(_BYTE *)(v8 + 2846) != 0 ? 0x10000 : 0);
    *((_DWORD *)a3 + 39) = v29;
    v30 = v29 ^ (v29 ^ (*(_DWORD *)(v8 + 1324) << 13)) & 0x20000;
    *((_DWORD *)a3 + 39) = v30;
    v31 = v30 & 0xFFFBFFFF | (*(_BYTE *)(v8 + 1159) != 0 ? 0x40000 : 0);
    *((_DWORD *)a3 + 39) = v31;
    *((_DWORD *)a3 + 39) = v31 & 0xFFF7FFFF | (*(_BYTE *)(v8 + 2722) != 0 ? 0x80000 : 0);
    v32 = *(_QWORD *)(v10 + 184) && *(_QWORD *)(v10 + 192);
    a3[160] = v32;
    *((_QWORD *)a3 + 21) = *(_QWORD *)(v10 + 272);
    *((_QWORD *)a3 + 22) = *(_QWORD *)(v10 + 280);
    *((_QWORD *)a3 + 23) = *(_QWORD *)(v10 + 288);
    *((_QWORD *)a3 + 24) = *(_QWORD *)(v10 + 296);
    *((_QWORD *)a3 + 25) = *(_QWORD *)(v10 + 304);
    *((_QWORD *)a3 + 26) = *(_QWORD *)(v10 + 312);
    *((_QWORD *)a3 + 27) = *(_QWORD *)(v10 + 320);
    *((_QWORD *)a3 + 28) = *(_QWORD *)(v10 + 328);
    *((_QWORD *)a3 + 29) = *(_QWORD *)(v10 + 336);
    *((_QWORD *)a3 + 30) = *(_QWORD *)(v10 + 344);
    *((_QWORD *)a3 + 31) = *(_QWORD *)(v10 + 352);
    *((_QWORD *)a3 + 32) = *(_QWORD *)(v10 + 360);
    *((_QWORD *)a3 + 33) = *(_QWORD *)(v10 + 368);
    *((_QWORD *)a3 + 34) = *(_QWORD *)(v10 + 376);
    *((_QWORD *)a3 + 35) = *(_QWORD *)(v10 + 384);
    *((_QWORD *)a3 + 36) = *(_QWORD *)(v10 + 392);
    *((_QWORD *)a3 + 37) = *(_QWORD *)(v10 + 400);
    *((_QWORD *)a3 + 38) = *(_QWORD *)(v10 + 408);
    *((_QWORD *)a3 + 39) = *(_QWORD *)(v10 + 416);
    *((_QWORD *)a3 + 40) = *(_QWORD *)(v10 + 424);
    *((_QWORD *)a3 + 41) = *(_QWORD *)(v10 + 432);
    *((_QWORD *)a3 + 42) = *(_QWORD *)(v10 + 440);
    *((_QWORD *)a3 + 43) = *(_QWORD *)(v10 + 448);
    *((_QWORD *)a3 + 44) = *(_QWORD *)(v10 + 456);
    *((_QWORD *)a3 + 45) = *(_QWORD *)(v10 + 464);
    *((_QWORD *)a3 + 46) = *(_QWORD *)(v10 + 472);
    *((_QWORD *)a3 + 47) = *(_QWORD *)(v10 + 480);
    *((_QWORD *)a3 + 48) = *(_QWORD *)(v10 + 488);
    *((_QWORD *)a3 + 49) = *(_QWORD *)(v10 + 504);
    *((_QWORD *)a3 + 50) = *(_QWORD *)(v10 + 512);
    *((_QWORD *)a3 + 51) = *(_QWORD *)(v10 + 520);
    *((_QWORD *)a3 + 52) = *(_QWORD *)(v10 + 528);
    *((_QWORD *)a3 + 53) = *(_QWORD *)(v10 + 536);
    *((_QWORD *)a3 + 54) = *(_QWORD *)(v10 + 544);
    *((_QWORD *)a3 + 55) = *(_QWORD *)(v10 + 552);
    *((_QWORD *)a3 + 56) = *(_QWORD *)(v10 + 560);
    *((_QWORD *)a3 + 57) = *(_QWORD *)(v10 + 568);
    *((_QWORD *)a3 + 58) = *(_QWORD *)(v10 + 576);
    *((_QWORD *)a3 + 59) = *(_QWORD *)(v10 + 584);
    *((_QWORD *)a3 + 60) = *(_QWORD *)(v10 + 592);
    *((_QWORD *)a3 + 61) = *(_QWORD *)(v10 + 600);
    *((_QWORD *)a3 + 62) = *(_QWORD *)(v10 + 608);
    *((_QWORD *)a3 + 63) = *(_QWORD *)(v10 + 624);
    if ( *(_DWORD *)(v10 + 28) >= 0x2002u )
    {
      *((_QWORD *)a3 + 64) = *(_QWORD *)(v10 + 680);
    }
    if ( *(_DWORD *)(v10 + 28) >= 0x3001u )
    {
      *((_QWORD *)a3 + 65) = *(_QWORD *)(v10 + 712);
      *((_QWORD *)a3 + 66) = *(_QWORD *)(v10 + 720);
      *((_QWORD *)a3 + 67) = *(_QWORD *)(v10 + 728);
    }
    if ( *(_DWORD *)(v10 + 28) >= 0x3004u )
    {
      *((_QWORD *)a3 + 72) = *(_QWORD *)(v10 + 760);
    }
    if ( *(_DWORD *)(v10 + 28) >= 0x3005u )
    {
      *((_QWORD *)a3 + 69) = *(_QWORD *)(v10 + 704);
      *((_QWORD *)a3 + 70) = *(_QWORD *)(v10 + 776);
    }
    if ( *(_DWORD *)(v10 + 28) >= 0x3000u )
    {
      *((_QWORD *)a3 + 68) = *(_QWORD *)(v10 + 1680);
    }
    if ( *(_DWORD *)(v10 + 28) >= 0x4000u )
    {
      *((_QWORD *)a3 + 75) = *(_QWORD *)(v10 + 808);
      *((_QWORD *)a3 + 76) = *(_QWORD *)(v10 + 816);
    }
    if ( *(_DWORD *)(v10 + 28) >= 0x300Bu )
    {
      *((_QWORD *)a3 + 73) = *(_QWORD *)(v10 + 784);
    }
    if ( *(_DWORD *)(v10 + 28) >= 0x4001u )
    {
      *((_QWORD *)a3 + 77) = *(_QWORD *)(v10 + 824);
    }
    if ( *(_DWORD *)(v10 + 28) >= 0x4000u )
    {
      *((_QWORD *)a3 + 74) = *(_QWORD *)(v10 + 800);
    }
    if ( *(_DWORD *)(v10 + 28) >= 0x4002u )
    {
      *((_QWORD *)a3 + 78) = *(_QWORD *)(v10 + 832);
      *((_QWORD *)a3 + 79) = *(_QWORD *)(v10 + 840);
    }
    if ( *(_DWORD *)(v10 + 28) >= 0x5001u )
    {
      *((_QWORD *)a3 + 80) = *(_QWORD *)(v10 + 848);
      *((_QWORD *)a3 + 81) = *(_QWORD *)(v10 + 856);
      *((_QWORD *)a3 + 82) = *(_QWORD *)(v10 + 864);
      *((_QWORD *)a3 + 83) = *(_QWORD *)(v10 + 872);
      *((_QWORD *)a3 + 84) = *(_QWORD *)(v10 + 880);
      *((_QWORD *)a3 + 85) = *(_QWORD *)(v10 + 888);
      *((_QWORD *)a3 + 86) = *(_QWORD *)(v10 + 904);
      *((_QWORD *)a3 + 87) = *(_QWORD *)(v10 + 912);
      *((_QWORD *)a3 + 88) = *(_QWORD *)(v10 + 896);
      *((_QWORD *)a3 + 89) = *(_QWORD *)(v10 + 920);
    }
    if ( *(_DWORD *)(v10 + 28) >= 0x5006u )
    {
      *((_QWORD *)a3 + 71) = *(_QWORD *)(v10 + 944);
    }
    if ( *(_DWORD *)(v10 + 28) >= 0x5008u )
    {
      *((_QWORD *)a3 + 90) = *(_QWORD *)(v10 + 952);
      *((_QWORD *)a3 + 91) = *(_QWORD *)(v10 + 960);
    }
    if ( *(_DWORD *)(v10 + 28) >= 0x6000u )
    {
      *((_QWORD *)a3 + 92) = *(_QWORD *)(v10 + 968);
      *((_QWORD *)a3 + 93) = *(_QWORD *)(v10 + 976);
      *((_QWORD *)a3 + 94) = *(_QWORD *)(v10 + 984);
      *((_QWORD *)a3 + 95) = v8 + 5032;
      *((_QWORD *)a3 + 97) = v8 + 5160;
      *((_QWORD *)a3 + 96) = v8 + 5296;
      *((_QWORD *)a3 + 98) = v8 + 5352;
    }
    if ( *(_DWORD *)(v10 + 28) >= 0x6002u )
    {
      *((_QWORD *)a3 + 99) = *(_QWORD *)(v10 + 1000);
      *((_QWORD *)a3 + 100) = *(_QWORD *)(v10 + 1008);
      *((_QWORD *)a3 + 101) = *(_QWORD *)(v10 + 992);
    }
    if ( *(_DWORD *)(v10 + 28) >= 0x7000u )
    {
      *((_QWORD *)a3 + 102) = *(_QWORD *)(v10 + 1032);
      *((_QWORD *)a3 + 103) = *(_QWORD *)(v10 + 1040);
      *((_QWORD *)a3 + 104) = *(_QWORD *)(v10 + 1048);
      *((_QWORD *)a3 + 105) = *(_QWORD *)(v10 + 1064);
    }
    if ( *(_DWORD *)(v10 + 28) >= 0x7002u )
    {
      *((_QWORD *)a3 + 107) = *(_QWORD *)(v10 + 1072);
      *((_QWORD *)a3 + 108) = *(_QWORD *)(v10 + 1080);
    }
    if ( *(_DWORD *)(v10 + 28) >= 0x7003u )
    {
      *((_QWORD *)a3 + 109) = *(_QWORD *)(v10 + 1088);
      *((_QWORD *)a3 + 110) = *(_QWORD *)(v10 + 1096);
      *((_QWORD *)a3 + 111) = *(_QWORD *)(v10 + 1104);
      *((_QWORD *)a3 + 112) = *(_QWORD *)(v10 + 1112);
      *((_QWORD *)a3 + 113) = *(_QWORD *)(v10 + 1120);
      *((_QWORD *)a3 + 114) = *(_QWORD *)(v10 + 1128);
      *((_QWORD *)a3 + 115) = *(_QWORD *)(v10 + 1136);
      *((_QWORD *)a3 + 116) = *(_QWORD *)(v10 + 1144);
    }
    if ( *(_DWORD *)(v10 + 28) >= 0x7004u )
    {
      *((_QWORD *)a3 + 117) = *(_QWORD *)(v10 + 1152);
      *((_QWORD *)a3 + 118) = *(_QWORD *)(v10 + 1160);
    }
    if ( *(_DWORD *)(v10 + 28) >= 0x8001u )
    {
      *((_QWORD *)a3 + 119) = *(_QWORD *)(v10 + 1176);
      *((_QWORD *)a3 + 120) = *(_QWORD *)(v10 + 1184);
    }
    if ( *(_DWORD *)(v10 + 28) >= 0x9000u )
    {
      *((_QWORD *)a3 + 121) = *(_QWORD *)(v10 + 1192);
      *((_QWORD *)a3 + 122) = *(_QWORD *)(v10 + 1200);
      *((_QWORD *)a3 + 123) = *(_QWORD *)(v10 + 1208);
      *((_QWORD *)a3 + 124) = *(_QWORD *)(v10 + 1216);
      *((_QWORD *)a3 + 125) = *(_QWORD *)(v10 + 1224);
      *((_QWORD *)a3 + 126) = *(_QWORD *)(v10 + 1232);
      *((_QWORD *)a3 + 127) = *(_QWORD *)(v10 + 1240);
    }
    if ( *(_DWORD *)(v10 + 28) >= 0x9003u )
    {
      *((_QWORD *)a3 + 128) = *(_QWORD *)(v10 + 1248);
      *((_QWORD *)a3 + 129) = *(_QWORD *)(v10 + 1256);
    }
    if ( *(_DWORD *)(v10 + 28) >= 0x9005u )
    {
      *((_QWORD *)a3 + 130) = *(_QWORD *)(v10 + 1264);
      *((_QWORD *)a3 + 131) = *(_QWORD *)(v10 + 1272);
    }
    if ( *(_DWORD *)(v10 + 28) >= 0x9006u )
    {
      *((_QWORD *)a3 + 106) = *(_QWORD *)(v10 + 1280);
    }
    if ( *(_DWORD *)(v10 + 28) >= 0xA001u )
    {
      *((_QWORD *)a3 + 132) = *(_QWORD *)(v10 + 1288);
    }
    if ( *(_DWORD *)(v10 + 28) >= 0xA002u )
    {
      *((_QWORD *)a3 + 133) = *(_QWORD *)(v10 + 1296);
    }
    if ( *(_DWORD *)(v10 + 28) >= 0xA005u )
    {
      *((_QWORD *)a3 + 134) = *(_QWORD *)(v10 + 1304);
    }
    if ( *(_DWORD *)(v10 + 28) >= 0xA009u )
    {
      *((_QWORD *)a3 + 135) = *(_QWORD *)(v10 + 1320);
    }
    if ( *(_DWORD *)(v10 + 28) >= 0xB002u )
    {
      *((_QWORD *)a3 + 136) = *(_QWORD *)(v10 + 1328);
      *((_QWORD *)a3 + 137) = *(_QWORD *)(v10 + 1336);
    }
    if ( *(_DWORD *)(v10 + 28) >= 0xB003u )
    {
      *((_QWORD *)a3 + 138) = *(_QWORD *)(v10 + 1344);
    }
    if ( *(_DWORD *)(v10 + 28) >= 0xC001u )
    {
      *((_QWORD *)a3 + 139) = *(_QWORD *)(v10 + 1360);
    }
    if ( *(_DWORD *)(v10 + 28) >= 0xC002u )
    {
      *((_QWORD *)a3 + 144) = v8 + 5608;
    }
    if ( *(_DWORD *)(v10 + 28) >= 0xC004u )
    {
      *((_QWORD *)a3 + 146) = v8 + 5664;
      if ( *(_DWORD *)(v10 + 28) >= 0xC004u )
      {
        *((_QWORD *)a3 + 145) = v8 + 5736;
      }
    }
    if ( *(_DWORD *)(v10 + 28) >= 0xE003u )
    {
      *((_QWORD *)a3 + 140) = *(_QWORD *)(v10 + 1368);
      *((_QWORD *)a3 + 141) = *(_QWORD *)(v10 + 1376);
      *((_QWORD *)a3 + 142) = *(_QWORD *)(v10 + 1384);
      *((_QWORD *)a3 + 143) = *(_QWORD *)(v10 + 1392);
    }
    if ( *(_DWORD *)(v10 + 28) >= 0xF001u )
    {
      *((_QWORD *)a3 + 147) = *(_QWORD *)(v10 + 1400);
      *((_QWORD *)a3 + 148) = *(_QWORD *)(v10 + 1408);
      *((_QWORD *)a3 + 149) = *(_QWORD *)(v10 + 1416);
    }
    if ( *(_DWORD *)(v10 + 28) >= 0xF003u )
    {
      *((_QWORD *)a3 + 150) = *(_QWORD *)(v10 + 1424);
    }
    if ( *(_DWORD *)(v10 + 28) >= 0x10003u )
    {
      *((_QWORD *)a3 + 155) = *(_QWORD *)(v10 + 1464);
      *((_QWORD *)a3 + 156) = *(_QWORD *)(v10 + 1472);
      *((_QWORD *)a3 + 157) = *(_QWORD *)(v10 + 1480);
      *((_QWORD *)a3 + 158) = *(_QWORD *)(v10 + 1488);
      *((_QWORD *)a3 + 159) = *(_QWORD *)(v10 + 1496);
    }
    if ( *(_DWORD *)(v10 + 28) >= 0x11001u )
    {
      *((_QWORD *)a3 + 160) = *(_QWORD *)(v10 + 1512);
      *((_QWORD *)a3 + 161) = *(_QWORD *)(v10 + 1520);
      *((_QWORD *)a3 + 162) = *(_QWORD *)(v10 + 1528);
      *((_QWORD *)a3 + 163) = *(_QWORD *)(v10 + 1536);
      *((_QWORD *)a3 + 164) = *(_QWORD *)(v10 + 1544);
      *((_QWORD *)a3 + 165) = *(_QWORD *)(v10 + 1552);
      *((_QWORD *)a3 + 166) = *(_QWORD *)(v10 + 1560);
      *((_QWORD *)a3 + 167) = *(_QWORD *)(v10 + 1568);
      *((_QWORD *)a3 + 168) = *(_QWORD *)(v10 + 1576);
      *((_QWORD *)a3 + 169) = *(_QWORD *)(v10 + 1584);
      *((_QWORD *)a3 + 170) = *(_QWORD *)(v10 + 1592);
      *((_QWORD *)a3 + 171) = *(_QWORD *)(v10 + 1600);
      *((_QWORD *)a3 + 172) = *(_QWORD *)(v10 + 1608);
      *((_QWORD *)a3 + 173) = *(_QWORD *)(v10 + 1616);
      *((_QWORD *)a3 + 151) = *(_QWORD *)(v10 + 1432);
      *((_QWORD *)a3 + 174) = *(_QWORD *)(v10 + 1624);
      *((_QWORD *)a3 + 175) = *(_QWORD *)(v10 + 1632);
      *((_QWORD *)a3 + 152) = *(_QWORD *)(v10 + 1440);
      *((_QWORD *)a3 + 153) = *(_QWORD *)(v10 + 1448);
      *((_QWORD *)a3 + 154) = *(_QWORD *)(v10 + 1456);
      *((_QWORD *)a3 + 176) = *(_QWORD *)(v10 + 1640);
      *((_QWORD *)a3 + 177) = *(_QWORD *)(v10 + 1648);
    }
    if ( *(_DWORD *)(v10 + 28) >= 0x11003u )
    {
      *((_QWORD *)a3 + 178) = *(_QWORD *)(v10 + 1656);
    }
    if ( *(_DWORD *)(v10 + 28) >= 0x11006u )
    {
      *((_QWORD *)a3 + 180) = *(_QWORD *)(v10 + 1664);
    }
    if ( *(_DWORD *)(v10 + 28) >= 0x11007u )
    {
      *((_QWORD *)a3 + 181) = *(_QWORD *)(v10 + 1672);
    }
    if ( !a2[41] )
    {
      v45 = 0;
      if ( (int)DpiIsFeatureEnabled((struct _DEVICE_OBJECT *)a1, 0x21u, 0, &v45) >= 0 && (v45 & 0x40000) != 0 )
      {
        v47 = 0LL;
        if ( (int)DpiQueryFeatureDriverInterface(a1, 33, 1u, 8u, &v47) >= 0 )
        {
          *((_QWORD *)a3 + 179) = v47;
        }
      }
      v41 = 0;
      if ( (int)DpiIsFeatureEnabled((struct _DEVICE_OBJECT *)a1, 0x2Du, 0, &v41) >= 0 && (v41 & 0x10000) != 0 )
      {
        if ( (_WORD)v41 )
        {
          v53 = 0LL;
          if ( (int)DpiQueryFeatureDriverInterface(a1, 45, 1u, 0x10u, &v53) >= 0 )
          {
            *((_OWORD *)a3 + 91) = v53;
          }
        }
      }
      if ( (unsigned int)Feature_TargetProperties__private_IsEnabledDeviceUsageNoInline() )
      {
        v42 = 0;
        if ( (int)DpiIsFeatureEnabled((struct _DEVICE_OBJECT *)a1, 0x31u, 0, &v42) >= 0 && (v42 & 0x10000) != 0 )
        {
          if ( (_WORD)v42 )
          {
            v48 = 0LL;
            if ( (int)DpiQueryFeatureDriverInterface(a1, 49, 1u, 8u, &v48) >= 0 )
            {
              *((_QWORD *)a3 + 184) = v48;
            }
          }
        }
      }
      if ( (unsigned int)Feature_EnginePpmSettings__private_IsEnabledDeviceUsageNoInline() )
      {
        v43 = 0;
        if ( (int)DpiIsFeatureEnabled((struct _DEVICE_OBJECT *)a1, 0x2Fu, 0, &v43) >= 0 && (v43 & 0x10000) != 0 )
        {
          if ( (_WORD)v43 )
          {
            v52 = 0LL;
            v51 = 0LL;
            if ( (int)DpiQueryFeatureDriverInterface(a1, 47, 1u, 0x18u, &v51) >= 0 )
            {
              v33 = v52;
              *(_OWORD *)(a3 + 1480) = v51;
              *((_QWORD *)a3 + 187) = v33;
            }
          }
        }
      }
    }
  }
  *a2 = 0;
  if ( *(_BYTE *)(v8 + 2717) )
  {
    *((_DWORD *)a2 + 2) = 7471218;
    *((_QWORD *)a2 + 2) = L"d3d10warp.dll";
    *((_QWORD *)a2 + 4) = L"d3d10warp.dll";
    *((_QWORD *)a2 + 25) = L"d3d10warp.dll";
    *((_QWORD *)a2 + 27) = L"d3d10warp.dll";
    *((_DWORD *)a2 + 6) = 7471218;
    *((_DWORD *)a2 + 48) = 1966110;
    *((_DWORD *)a2 + 52) = 1966110;
LABEL_117:
    v34 = 0;
    *((_QWORD *)a2 + 22) = *(_QWORD *)(v8 + 4968);
    *((_QWORD *)a2 + 23) = v8 + 2848;
    *((_DWORD *)a2 + 28) = *(_DWORD *)(v8 + 2708);
    *((_DWORD *)a2 + 29) = *(_DWORD *)(v8 + 3616);
    *((_DWORD *)a2 + 30) = *(_DWORD *)(v8 + 2704) - *(_DWORD *)(v8 + 3616);
    *((_QWORD *)a2 + 32) = *(_QWORD *)(v8 + 4976);
    *((_QWORD *)a2 + 33) = *(_QWORD *)(v8 + 4984);
    *((_DWORD *)a2 + 68) = *(_DWORD *)(v8 + 4992);
    *((_DWORD *)a2 + 78) = *(unsigned __int16 *)(v8 + 4818);
    *a4 = *(_OWORD *)(v8 + 1000);
    a4[1] = *(_OWORD *)(v8 + 1016);
    a4[2] = *(_OWORD *)(v8 + 1032);
    a4[3] = *(_OWORD *)(v8 + 1048);
    a4[4] = *(_OWORD *)(v8 + 1064);
    a4[5] = *(_OWORD *)(v8 + 1080);
    a4[6] = *(_OWORD *)(v8 + 1096);
    return v34;
  }
  if ( *(_BYTE *)(*(_QWORD *)(v8 + 40) + 133LL) || *(_BYTE *)(v8 + 481) )
  {
    goto LABEL_117;
  }
  *a2 = 1;
  DestinationString = 0LL;
  v36 = DpiOpenPnpRegistryKey(a1, 2, 0x20019u, &v39);
  v34 = v36;
  if ( v36 >= 0 )
  {
    RtlInitUnicodeString(&DestinationString, L"UserModeDriverName");
    if ( DxgkRetrieveStringFromRegistry(v39, &DestinationString, (__int64)(a2 + 8)) < 0 )
    {
      WdLogSingleEntry1(4LL, (__int64)DxgkRetrieveStringFromRegistry);
      WdLogGlobalForLineNumber = 1000;
      if ( !*(_BYTE *)(v8 + 2722) )
      {
        a2[40] = 1;
      }
    }
    RtlInitUnicodeString(&DestinationString, L"UserModeDriverNameWow");
    if ( DxgkRetrieveStringFromRegistry(v39, &DestinationString, (__int64)(a2 + 24)) < 0 )
    {
      WdLogSingleEntry1(4LL, (__int64)DxgkRetrieveStringFromRegistry);
      WdLogGlobalForLineNumber = 1026;
    }
    RtlInitUnicodeString(&DestinationString, L"UserModeDriverNameWSL");
    if ( DxgkRetrieveStringFromRegistry(v39, &DestinationString, (__int64)(a2 + 48)) < 0 )
    {
      WdLogSingleEntry1(4LL, (__int64)DxgkRetrieveStringFromRegistry);
      WdLogGlobalForLineNumber = 1080;
    }
    RtlInitUnicodeString(&DestinationString, L"UserModeDriverWsaImage");
    if ( DxgkRetrieveStringFromRegistry(v39, &DestinationString, (__int64)(a2 + 64)) >= 0 )
    {
      RtlInitUnicodeString(&DestinationString, L"UserModeDriverNameWsa64");
      if ( DxgkRetrieveStringFromRegistry(v39, &DestinationString, (__int64)(a2 + 96)) < 0 )
      {
        WdLogSingleEntry1(4LL, (__int64)DxgkRetrieveStringFromRegistry);
        WdLogGlobalForLineNumber = 1117;
      }
      RtlInitUnicodeString(&DestinationString, L"UserModeDriverNameWsa32");
      if ( DxgkRetrieveStringFromRegistry(v39, &DestinationString, (__int64)(a2 + 80)) < 0 )
      {
        WdLogSingleEntry1(4LL, (__int64)DxgkRetrieveStringFromRegistry);
        WdLogGlobalForLineNumber = 1135;
      }
    }
    else
    {
      WdLogSingleEntry1(4LL, (__int64)DxgkRetrieveStringFromRegistry);
      WdLogGlobalForLineNumber = 1098;
    }
    *(&ObjectAttributes.Length + 1) = 0;
    *(&ObjectAttributes.Attributes + 1) = 0;
    KeyHandle = 0LL;
    v49 = 0LL;
    RtlInitUnicodeString(&v49, L"DX9");
    ObjectAttributes.RootDirectory = v39;
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = &v49;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    if ( ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes) >= 0 )
    {
      RtlInitUnicodeString(&DestinationString, L"DriverName");
      if ( DxgkRetrieveStringFromRegistry(KeyHandle, &DestinationString, (__int64)(a2 + 280)) < 0 )
      {
        WdLogSingleEntry1(4LL, (__int64)DxgkRetrieveStringFromRegistry);
        WdLogGlobalForLineNumber = 1167;
      }
      RtlInitUnicodeString(&DestinationString, L"DriverNameWow");
      if ( DxgkRetrieveStringFromRegistry(KeyHandle, &DestinationString, (__int64)(a2 + 296)) < 0 )
      {
        WdLogSingleEntry1(4LL, (__int64)DxgkRetrieveStringFromRegistry);
        WdLogGlobalForLineNumber = 1180;
      }
      ZwClose(KeyHandle);
    }
    RtlInitUnicodeString(&DestinationString, L"DisplayUserModeDriverName");
    if ( DxgkRetrieveStringFromRegistry(v39, &DestinationString, (__int64)(a2 + 320)) < 0 )
    {
      WdLogSingleEntry1(4LL, (__int64)DxgkRetrieveStringFromRegistry);
      WdLogGlobalForLineNumber = 1234;
    }
    RtlInitUnicodeString(&DestinationString, L"DisplayUserModeDriverNameWow");
    if ( DxgkRetrieveStringFromRegistry(v39, &DestinationString, (__int64)(a2 + 336)) < 0 )
    {
      WdLogSingleEntry1(4LL, (__int64)DxgkRetrieveStringFromRegistry);
      WdLogGlobalForLineNumber = 1252;
    }
    RtlInitUnicodeString(&DestinationString, L"UserModeDListDriverName");
    if ( DxgkRetrieveStringFromRegistry(v39, &DestinationString, (__int64)(a2 + 192)) < 0 )
    {
      WdLogSingleEntry1(4LL, (__int64)DxgkRetrieveStringFromRegistry);
      WdLogGlobalForLineNumber = 1306;
    }
    RtlInitUnicodeString(&DestinationString, L"UserModeDListDriverNameWow");
    if ( DxgkRetrieveStringFromRegistry(v39, &DestinationString, (__int64)(a2 + 208)) < 0 )
    {
      WdLogSingleEntry1(4LL, (__int64)DxgkRetrieveStringFromRegistry);
      WdLogGlobalForLineNumber = 1324;
    }
    RtlInitUnicodeString(&DestinationString, L"ContentProtectionDriverName");
    if ( DxgkRetrieveStringFromRegistry(v39, &DestinationString, (__int64)(a2 + 224)) < 0 )
    {
      WdLogSingleEntry1(4LL, (__int64)DxgkRetrieveStringFromRegistry);
      WdLogGlobalForLineNumber = 1341;
    }
    RtlInitUnicodeString(&DestinationString, L"MiracastCompanionDriverName");
    if ( DxgkRetrieveStringFromRegistry(v39, &DestinationString, (__int64)(a2 + 240)) < 0 )
    {
      WdLogSingleEntry1(4LL, (__int64)DxgkRetrieveStringFromRegistry);
      WdLogGlobalForLineNumber = 1358;
    }
    WdLogSingleEntry1(4LL, (__int64)DxgkRetrieveStringFromRegistry);
    WdLogGlobalForLineNumber = 1368;
    RtlInitUnicodeString(&DestinationString, L"OpenGLDriverName");
    if ( DxgkRetrieveStringFromRegistry(v39, &DestinationString, (__int64)(a2 + 128)) < 0 )
    {
      WdLogSingleEntry1(4LL, (__int64)DxgkRetrieveStringFromRegistry);
      WdLogGlobalForLineNumber = 1380;
    }
    RtlInitUnicodeString(&DestinationString, L"OpenGLDriverNameWow");
    if ( DxgkRetrieveStringFromRegistry(v39, &DestinationString, (__int64)(a2 + 152)) < 0 )
    {
      WdLogSingleEntry1(4LL, (__int64)DxgkRetrieveStringFromRegistry);
      WdLogGlobalForLineNumber = 1393;
    }
    if ( *((_WORD *)a2 + 64) && **((_WORD **)a2 + 17) == 35 )
    {
      Handle = 0LL;
      DxgkFreeUnicodeString((struct _UNICODE_STRING *)a2 + 8);
      DxgkFreeUnicodeString((struct _UNICODE_STRING *)(a2 + 152));
      RtlInitUnicodeString(&v49, L"OpenGL");
      ObjectAttributes.RootDirectory = v39;
      ObjectAttributes.Length = 48;
      ObjectAttributes.ObjectName = &v49;
      ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      if ( ZwOpenKey(&Handle, KEY_READ, &ObjectAttributes) >= 0 )
      {
        RtlInitUnicodeString(&DestinationString, L"DriverName");
        if ( DxgkRetrieveStringFromRegistry(Handle, &DestinationString, (__int64)(a2 + 128)) < 0 )
        {
          WdLogSingleEntry1(4LL, (__int64)DxgkRetrieveStringFromRegistry);
          WdLogGlobalForLineNumber = 1434;
        }
        RtlInitUnicodeString(&DestinationString, L"DriverNameWow");
        if ( DxgkRetrieveStringFromRegistry(Handle, &DestinationString, (__int64)(a2 + 152)) < 0 )
        {
          WdLogSingleEntry1(4LL, (__int64)DxgkRetrieveStringFromRegistry);
          WdLogGlobalForLineNumber = 1447;
        }
      }
    }
    else
    {
      v9 = 0;
      Handle = 0LL;
    }
    if ( *((_QWORD *)a2 + 17) )
    {
      QueryTable[0].DefaultData = 0LL;
      QueryTable[0].Flags = 288;
      QueryTable[0].DefaultType = 0x4000000;
      QueryTable[0].Name = L"OpenGLVersion";
      QueryTable[0].DefaultLength = 0;
      QueryTable[0].EntryContext = a2 + 144;
      QueryTable[1].Flags = 288;
      QueryTable[1].Name = L"OpenGLFlags";
      QueryTable[1].EntryContext = a2 + 148;
      QueryTable[2].Name = L"OpenGLVersionWow";
      QueryTable[2].EntryContext = a2 + 168;
      QueryTable[3].Name = L"OpenGLFlagsWow";
      QueryTable[3].EntryContext = a2 + 172;
      QueryTable[1].DefaultType = 0x4000000;
      QueryTable[1].DefaultData = 0LL;
      QueryTable[1].DefaultLength = 0;
      QueryTable[2].Flags = 288;
      QueryTable[2].DefaultType = 0x4000000;
      QueryTable[2].DefaultData = 0LL;
      QueryTable[2].DefaultLength = 0;
      QueryTable[3].Flags = 288;
      QueryTable[3].DefaultType = 0x4000000;
      QueryTable[3].DefaultData = 0LL;
      QueryTable[3].DefaultLength = 0;
      if ( v9 )
      {
        v37 = (const WCHAR *)Handle;
        v38 = 0x40000000;
      }
      else
      {
        v37 = *(const WCHAR **)(v8 + 536);
        v38 = 0;
      }
      if ( RtlQueryRegistryValuesEx(v38, v37, QueryTable, 0LL, 0LL) < 0 )
      {
        WdLogSingleEntry1(4LL, (__int64)RtlQueryRegistryValuesEx);
        WdLogGlobalForLineNumber = 1502;
      }
    }
    ZwClose(Handle);
    ZwClose(v39);
    goto LABEL_117;
  }
  WdLogSingleEntry1(2LL, v36);
  WdLogGlobalForLineNumber = 975;
  DpiFreeAdapterInfo(a2);
  memset(a2, 0, 0x160uLL);
  if ( a3 )
  {
    memset(a3, 0, 0x5E0uLL);
  }
  return v34;
}
