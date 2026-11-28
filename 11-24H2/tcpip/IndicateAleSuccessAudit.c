/*
 * XREFs of IndicateAleSuccessAudit @ 0x1400E0F60
 * Callers:
 *     WfpAleClassify @ 0x140071A54 (WfpAleClassify.c)
 * Callees:
 *     LayerHasUserId @ 0x1400E17B0 (LayerHasUserId.c)
 *     GetFlagsField @ 0x1400E1CD0 (GetFlagsField.c)
 *     GetProtocolField @ 0x1400E2030 (GetProtocolField.c)
 *     GetLocalAddressField @ 0x1400E2090 (GetLocalAddressField.c)
 *     GetRemoteAddressField @ 0x1400E20B0 (GetRemoteAddressField.c)
 *     GetLocalPortField @ 0x1400E2120 (GetLocalPortField.c)
 *     WfpTraceFilterEngineEnabled @ 0x1400E2190 (WfpTraceFilterEngineEnabled.c)
 *     ConvertFieldToAddr @ 0x1400E21C0 (ConvertFieldToAddr.c)
 *     LayerHasAppId @ 0x1400E2340 (LayerHasAppId.c)
 *     IsFieldValid @ 0x1400E2370 (IsFieldValid.c)
 *     LayerHasFqbn @ 0x1400E23A0 (LayerHasFqbn.c)
 *     LayerHasReauthReason @ 0x1400E23C4 (LayerHasReauthReason.c)
 *     GetRemotePortField @ 0x1400E23F0 (GetRemotePortField.c)
 *     GetApplicationIdField @ 0x1400E2418 (GetApplicationIdField.c)
 *     ConvertLayerIdToDirection @ 0x1400E2450 (ConvertLayerIdToDirection.c)
 *     ConvertFieldToValue @ 0x1400E24C0 (ConvertFieldToValue.c)
 *     LayerToProtocol @ 0x1400E26F8 (LayerToProtocol.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

__int64 __fastcall IndicateAleSuccessAudit(__int16 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  int v6; // edi
  __int128 v8; // xmm0
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // r8
  unsigned __int16 RemoteAddressField; // r15
  unsigned __int16 ProtocolField; // ax
  __int64 v14; // rdx
  __int64 v15; // r8
  unsigned __int16 LocalPortField; // r12
  unsigned __int16 RemotePortField; // r13
  unsigned __int16 v18; // r9
  unsigned __int16 FlagsField; // r14
  unsigned __int16 v20; // r10
  unsigned __int16 v21; // r11
  __int16 v22; // r9
  unsigned __int16 v23; // r11
  _QWORD *v24; // rax
  unsigned __int16 ApplicationIdField; // ax
  __int16 v26; // r9
  __int64 v27; // rax
  int v28; // r10d
  __int64 v29; // r14
  int v30; // eax
  int v31; // eax
  int v32; // r8d
  __int16 v33; // r9
  int v34; // ecx
  __int64 v35; // rcx
  int v36; // r9d
  int v37; // r10d
  unsigned __int16 v38; // ax
  __int64 v39; // rcx
  __int64 v40; // rax
  __int64 v42; // rcx
  int v43; // r11d
  __int64 v44; // rcx
  unsigned __int16 v45; // r9
  int v46; // r11d
  int v47; // r8d
  __int64 v48; // rdx
  int v49; // [rsp+30h] [rbp-D0h] BYREF
  int v50; // [rsp+34h] [rbp-CCh] BYREF
  int v51; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v52; // [rsp+40h] [rbp-C0h]
  __int64 v53; // [rsp+48h] [rbp-B8h]
  _OWORD v54[56]; // [rsp+50h] [rbp-B0h] BYREF

  v6 = a1;
  v52 = a3;
  v53 = a4;
  memset(v54, 0, 0x378uLL);
  v50 = 0;
  v49 = 0;
  v51 = 0;
  if ( *(_WORD *)(a3 + 600) )
    *(_QWORD *)&v54[47] = *(_QWORD *)(a3 + 608);
  v8 = *(_OWORD *)(a3 + 648);
  *((_QWORD *)&v54[47] + 1) = *(_QWORD *)(a3 + 616);
  BYTE1(v54[49]) = *(_BYTE *)(a3 + 592);
  LOWORD(v54[50]) = *(_WORD *)(a3 + 640);
  *((_QWORD *)&v54[49] + 1) = a3 + 624;
  v9 = *(unsigned int *)(a3 + 80);
  v54[46] = v8;
  *(_QWORD *)&v54[52] = v9;
  *(_OWORD *)((char *)&v54[52] + 8) = *(_OWORD *)(a3 + 664);
  GetLocalAddressField((unsigned __int16)v6);
  RemoteAddressField = GetRemoteAddressField((unsigned __int16)v6, v10, v11);
  ProtocolField = GetProtocolField((unsigned __int16)v6);
  LocalPortField = GetLocalPortField((unsigned __int16)v6, v14, v15, ProtocolField);
  RemotePortField = GetRemotePortField((unsigned __int16)v6);
  FlagsField = GetFlagsField((unsigned __int16)v6);
  if ( v18 == 0xFFFF )
    LODWORD(v54[17]) = LayerToProtocol((unsigned __int16)v6, 7LL);
  else
    ConvertFieldToValue(v18, a2, &v54[17]);
  ConvertFieldToValue(LocalPortField, a2, &v50);
  ConvertFieldToValue(RemotePortField, a2, &v49);
  ConvertFieldToAddr((unsigned __int16)v6, v20, a2, v50, (__int64)v54 + 8);
  ConvertFieldToAddr((unsigned __int16)v6, RemoteAddressField, a2, v49, (__int64)&v54[8] + 8);
  if ( FlagsField != 0xFFFF )
    ConvertFieldToValue(FlagsField, a2, &v51);
  if ( (unsigned int)IsFieldValid(v21, a2) )
  {
    if ( v23 == v22 )
    {
      *((_QWORD *)&v54[23] + 1) = 0LL;
    }
    else
    {
      v24 = *(_QWORD **)(*(_QWORD *)(a2 + 8) + 16LL * v23 + 8);
      if ( v24 )
        *((_QWORD *)&v54[23] + 1) = *v24;
    }
  }
  if ( (unsigned __int8)LayerHasAppId((unsigned __int16)v6) )
  {
    ApplicationIdField = GetApplicationIdField((unsigned __int16)v6);
    *(_OWORD *)((char *)&v54[18] + 8) = 0LL;
    if ( ApplicationIdField != v26 )
      RtlInitUnicodeString(
        (PUNICODE_STRING)((char *)&v54[18] + 8),
        *(PCWSTR *)(*(_QWORD *)(*(_QWORD *)(a2 + 8) + 16LL * ApplicationIdField + 8) + 8LL));
  }
  if ( (unsigned __int8)LayerHasUserId((unsigned __int16)v6) )
  {
    v27 = *(_QWORD *)(a2 + 8);
    *((_QWORD *)&v54[19] + 1) = 0LL;
    *((_QWORD *)&v54[19] + 1) = **(_QWORD **)(**(_QWORD **)(*(_QWORD *)(v27 + 24) + 8LL) + 8LL);
  }
  if ( (unsigned __int8)LayerHasReauthReason((unsigned __int16)v6) )
  {
    if ( v6 == 44 || v6 == 46 )
      v42 = 29LL;
    else
      v42 = 28LL;
    ConvertFieldToValue(v42, a2, &v54[24]);
    if ( v6 == v43 || v6 == 46 )
      v44 = 27LL;
    else
      v44 = 26LL;
    ConvertFieldToValue(v44, a2, (char *)&v54[24] + 4);
    if ( v6 == v46 || v6 == 46 )
      v45 = 28;
    ConvertFieldToValue(v45, a2, (char *)&v54[24] + 8);
    v29 = v52;
    v47 = *(_DWORD *)(v52 + 140);
    if ( v47 == v28 )
    {
      HIDWORD(v54[24]) = 14592;
    }
    else if ( !v47 )
    {
      HIDWORD(v54[24]) = 14593;
    }
  }
  else
  {
    *(_QWORD *)&v54[24] = 0LL;
    DWORD2(v54[24]) = 0;
    ConvertLayerIdToDirection((unsigned __int16)v6, (char *)&v54[24] + 12);
    v29 = v52;
  }
  if ( (_WORD)v6 == 48 || (_WORD)v6 == 50 )
  {
    v48 = *(_QWORD *)(a2 + 8);
    if ( *(_DWORD *)(v48 + 560) == 12 )
    {
      v54[48] = 0LL;
      RtlInitUnicodeString((PUNICODE_STRING)&v54[48], *(PCWSTR *)(*(_QWORD *)(v48 + 568) + 8LL));
      v28 = 1;
    }
  }
  DWORD1(v54[21]) = *(_DWORD *)(v29 + 280);
  WORD4(v54[21]) = 16;
  *((_QWORD *)&v54[17] + 1) = v53 & 0xFFFFFFFFFFFFLL;
  *((_QWORD *)&v54[16] + 1) = (unsigned __int16)v6;
  *(_QWORD *)&v54[23] = a5;
  v30 = v54[25];
  if ( ((unsigned __int8)v28 & (unsigned __int8)v51) != 0 )
    v30 = v28;
  LODWORD(v54[0]) = v28;
  LODWORD(v54[25]) = v30;
  if ( (*(_DWORD *)v29 & 0x20) != 0 )
    *(_QWORD *)&v54[22] = *(_QWORD *)(v29 + 64);
  DWORD2(v54[22]) = 0;
  v31 = WfpTraceFilterEngineEnabled(5LL);
  v34 = 0;
  if ( !v31 )
    v34 = v32;
  DWORD2(v54[22]) = v34;
  LOBYTE(v54[44]) = 0;
  if ( (_WORD)v6 == v33 || (_WORD)v6 == 50 )
  {
    v35 = *(_QWORD *)(*(_QWORD *)(a2 + 8) + 536LL);
LABEL_28:
    *((_QWORD *)&v54[44] + 1) = v35;
    goto LABEL_29;
  }
  if ( (_WORD)v6 == 46 || (_WORD)v6 == 44 )
  {
    v35 = *(_QWORD *)(*(_QWORD *)(a2 + 8) + 520LL);
    goto LABEL_28;
  }
LABEL_29:
  if ( !(unsigned __int8)LayerHasFqbn((unsigned __int16)v6) )
    return KfdDiagnoseEvent(v54);
  if ( v6 <= 63 )
  {
    if ( v6 == 63 )
    {
      v38 = 9;
      goto LABEL_36;
    }
    if ( v6 > 46 )
    {
      if ( v6 == v36 || v6 == v37 )
      {
        v38 = 34;
      }
      else if ( v6 == 52 )
      {
        v38 = 18;
      }
      else if ( v6 == 54 )
      {
        v38 = 18;
      }
      else
      {
        v38 = 9;
      }
      goto LABEL_36;
    }
    if ( v6 == 46 )
    {
      v38 = 33;
      goto LABEL_36;
    }
    if ( v6 == 36 || v6 == 38 )
    {
      v38 = 14;
      goto LABEL_36;
    }
    if ( v6 != 40 )
    {
      if ( v6 != 42 )
      {
        v38 = 33;
        goto LABEL_36;
      }
      goto LABEL_86;
    }
LABEL_81:
    v38 = 12;
    goto LABEL_36;
  }
  if ( v6 > 69 )
  {
    if ( (unsigned int)(v6 - 83) > 1 )
      goto LABEL_81;
    v38 = 3;
  }
  else
  {
    switch ( v6 )
    {
      case 'E':
        goto LABEL_85;
      case '@':
        v38 = 11;
        break;
      case 'A':
        v38 = 11;
        break;
      default:
        if ( (unsigned int)(v6 - 66) <= 1 )
        {
LABEL_86:
          v38 = 12;
          break;
        }
LABEL_85:
        v38 = 8;
        break;
    }
  }
LABEL_36:
  v39 = *(_QWORD *)(a2 + 8) + 16LL * v38;
  v40 = *(_QWORD *)(v39 + 8);
  if ( *(_DWORD *)v40 )
  {
    *((_QWORD *)&v54[45] + 1) = *(_QWORD *)(v40 + 8) + 8LL;
    *(_QWORD *)&v54[45] = **(unsigned __int8 **)(*(_QWORD *)(v39 + 8) + 8LL);
  }
  return KfdDiagnoseEvent(v54);
}
