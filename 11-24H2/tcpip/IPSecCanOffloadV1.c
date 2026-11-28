/*
 * XREFs of IPSecCanOffloadV1 @ 0x140270CBC
 * Callers:
 *     IPSecAttemptOffload @ 0x14026D680 (IPSecAttemptOffload.c)
 * Callees:
 *     WPP_SF_s @ 0x140174DD4 (WPP_SF_s_ea_140174DD4.c)
 *     IPSecInterfaceSupportsAuthAlgoV1 @ 0x14018F370 (IPSecInterfaceSupportsAuthAlgoV1.c)
 *     IPSecInterfaceSupportsConfAlgoV1 @ 0x14018F398 (IPSecInterfaceSupportsConfAlgoV1.c)
 *     IPSecInterfaceSupportsNullEspV1 @ 0x14018F3C0 (IPSecInterfaceSupportsNullEspV1.c)
 *     IPSecIsAhSa @ 0x1402663AC (IPSecIsAhSa.c)
 *     IPSecIsEspSa @ 0x1402663E4 (IPSecIsEspSa.c)
 *     IPSecIsSaUDPESP @ 0x1402755AC (IPSecIsSaUDPESP.c)
 *     IPSecTraceSa @ 0x140279288 (IPSecTraceSa.c)
 */

char __fastcall IPSecCanOffloadV1(__int64 a1, __int64 a2, int *a3)
{
  const char *v5; // r9
  int IsAhSa; // eax
  __int64 v7; // rcx
  __int64 v8; // r9
  __int16 v9; // r11
  __int64 v10; // r9
  int v11; // r10d
  char v12; // r11
  __int64 v13; // r9
  __int64 v14; // rcx
  __int64 v15; // r9
  __int64 v16; // r9
  __int64 v17; // r9
  int v18; // eax
  unsigned int v19; // r11d
  unsigned int v20; // esi
  __int64 v21; // r10
  char *v22; // r8
  __int64 v23; // rdx
  char *v24; // r10
  __int64 v25; // r10
  __int64 v26; // r8

  if ( *(_DWORD *)(a1 + 120) == 6 )
  {
    v5 = "IPv6 not implemented in V1";
    goto LABEL_51;
  }
  IsAhSa = IPSecIsAhSa(a1);
  if ( (v9 & 0x100) != 0 )
  {
    if ( IsAhSa && (*(_DWORD *)(v8 + 108) & 0xC0) == 0 )
    {
      v5 = "AH-Tunnel mode not supported";
      goto LABEL_51;
    }
    if ( (unsigned int)IPSecIsEspSa(a1) && (*(_DWORD *)(v10 + 112) & 0xC00) == 0 )
    {
      v5 = "ESP-Tunnel mode not supported";
      goto LABEL_51;
    }
  }
  else
  {
    if ( IsAhSa && (*(_DWORD *)(v8 + 108) & 0x30) == 0 )
    {
      v5 = "AH-Transport mode not supported";
      goto LABEL_51;
    }
    if ( (unsigned int)IPSecIsEspSa(v7) && (*(_DWORD *)(v10 + 112) & 0x300) == 0 )
    {
      v5 = "ESP-Transport mode not supported";
      goto LABEL_51;
    }
  }
  if ( (v12 & 2) != 0 )
  {
    if ( (unsigned int)IPSecIsAhSa(a1) && (*(_DWORD *)(v15 + 108) & 0xC00) == 0
      || (unsigned int)IPSecIsEspSa(v14) && (*(_DWORD *)(v16 + 112) & 0xC000) == 0 )
    {
      v5 = "Inbound offload disabled";
      goto LABEL_51;
    }
  }
  else if ( v11 && (*(_DWORD *)(v10 + 108) & 0x300) == 0
         || (unsigned int)IPSecIsEspSa(a1) && (*(_DWORD *)(v13 + 112) & 0x3000) == 0 )
  {
    v5 = "Outgoing offload not supported";
    goto LABEL_51;
  }
  if ( !(unsigned int)IPSecIsSaUDPESP(a1) )
  {
    v18 = 184;
    goto LABEL_32;
  }
  if ( *(_DWORD *)(v17 + 88) )
  {
    v18 = 200;
LABEL_32:
    v19 = 0;
    *a3 = v18;
    v20 = *(_DWORD *)(a1 + 184);
    while ( 1 )
    {
      if ( v19 >= v20 )
        return 1;
      v21 = *(_QWORD *)(a1 + 192);
      v22 = 0LL;
      v23 = 2LL * v19;
      if ( *(_DWORD *)(v21 + 16LL * v19) == 1 )
        goto LABEL_43;
      if ( *(_DWORD *)(v21 + 16LL * v19) == 2 )
        break;
      if ( *(_DWORD *)(v21 + 16LL * v19) == 3 )
      {
        v24 = *(char **)(v21 + 16LL * v19 + 8);
      }
      else
      {
        v22 = *(char **)(v21 + 16LL * v19 + 8);
        v24 = v22 + 48;
      }
      if ( v24 )
      {
        if ( !IPSecInterfaceSupportsConfAlgoV1(v17, *v24) )
        {
          v5 = "Cipher not supported";
          goto LABEL_51;
        }
        *a3 += *(unsigned __int16 *)(v25 + 8);
      }
LABEL_44:
      if ( v22 )
      {
        if ( !IPSecInterfaceSupportsAuthAlgoV1(v17, *v22) )
        {
          v5 = "Authentication hash not supported";
          goto LABEL_51;
        }
        *a3 += *(unsigned __int16 *)(v26 + 8);
      }
      ++v19;
    }
    if ( !IPSecInterfaceSupportsNullEspV1(v17) )
    {
      v5 = "ESP auth. only (null) not supported";
      goto LABEL_51;
    }
LABEL_43:
    v22 = *(char **)(v21 + 8 * v23 + 8);
    goto LABEL_44;
  }
  v5 = "Multiple encapsulations not supported";
LABEL_51:
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20000) != 0 )
  {
    WPP_SF_s(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xDu, (__int64)&WPP_612eec678d7931f599ff2dd44b2f21d9_Traceguids, v5);
  }
  IPSecTraceSa(a1);
  return 0;
}
