/*
 * XREFs of IndicateAleSuccessAudit
 * Callers:
 *     WfpAleClassify
 * Callees:
 *     __security_check_cookie
 *     ConvertFieldToAddr
 *     ConvertFieldToValue
 *     ConvertLayerIdToDirection
 *     GetApplicationIdField
 *     GetFlagsField
 *     GetLocalAddressField
 *     GetLocalPortField
 *     GetProtocolField
 *     GetRemoteAddressField
 *     GetRemotePortField
 *     IsFieldValid
 *     LayerHasAppId
 *     LayerHasFqbn
 *     LayerHasReauthReason
 *     LayerHasUserId
 *     LayerToProtocol
 *     memset
 *     WfpTraceFilterEngineEnabled
 */

__int64 __fastcall IndicateAleSuccessAudit(__int16 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  int v6; // edi
  __int128 v8; // xmm0
  __int64 v9; // rax
  unsigned __int16 RemoteAddressField; // r15
  unsigned __int16 LocalPortField; // r12
  unsigned __int16 RemotePortField; // r13
  int v13; // r9d
  unsigned __int16 FlagsField; // r14
  int v15; // r9d
  int v16; // r9d
  unsigned __int16 v17; // r10
  unsigned __int16 v18; // r11
  int v19; // eax
  __int16 v20; // r9
  unsigned __int16 v21; // r11
  _QWORD *v22; // rax
  unsigned __int16 ApplicationIdField; // ax
  __int16 v24; // r9
  __int64 v25; // rax
  int v26; // r9d
  int v27; // r10d
  __int64 v28; // r14
  int v29; // eax
  BOOL v30; // eax
  int v31; // r8d
  __int16 v32; // r9
  int v33; // ecx
  __int64 v34; // rcx
  int v35; // r9d
  int v36; // r10d
  unsigned __int16 v37; // ax
  __int64 v38; // rcx
  __int64 v39; // rax
  unsigned __int16 v41; // cx
  int v42; // r11d
  unsigned __int16 v43; // cx
  int v44; // r9d
  int v45; // r11d
  int v46; // r8d
  __int64 v47; // rdx
  __int64 v48; // [rsp+20h] [rbp-E0h]
  __int64 v49; // [rsp+20h] [rbp-E0h]
  __int64 v50; // [rsp+20h] [rbp-E0h]
  __int64 v51; // [rsp+20h] [rbp-E0h]
  __int64 v52; // [rsp+20h] [rbp-E0h]
  int v53; // [rsp+30h] [rbp-D0h] BYREF
  int v54; // [rsp+34h] [rbp-CCh] BYREF
  int v55; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v56; // [rsp+40h] [rbp-C0h]
  __int64 v57; // [rsp+48h] [rbp-B8h]
  _OWORD v58[56]; // [rsp+50h] [rbp-B0h] BYREF

  v6 = a1;
  v56 = a3;
  v57 = a4;
  memset(v58, 0, 0x378uLL);
  v54 = 0;
  v53 = 0;
  v55 = 0;
  if ( *(_WORD *)(a3 + 600) )
  {
    *(_QWORD *)&v58[47] = *(_QWORD *)(a3 + 608);
  }
  v8 = *(_OWORD *)(a3 + 648);
  *((_QWORD *)&v58[47] + 1) = *(_QWORD *)(a3 + 616);
  BYTE1(v58[49]) = *(_BYTE *)(a3 + 592);
  LOWORD(v58[50]) = *(_WORD *)(a3 + 640);
  *((_QWORD *)&v58[49] + 1) = a3 + 624;
  v9 = *(unsigned int *)(a3 + 80);
  v58[46] = v8;
  *(_QWORD *)&v58[52] = v9;
  *(_OWORD *)((char *)&v58[52] + 8) = *(_OWORD *)(a3 + 664);
  GetLocalAddressField(v6);
  RemoteAddressField = GetRemoteAddressField(v6);
  GetProtocolField(v6);
  LocalPortField = GetLocalPortField(v6);
  RemotePortField = GetRemotePortField(v6);
  FlagsField = GetFlagsField(v6);
  if ( (_WORD)v13 == 0xFFFF )
  {
    LODWORD(v58[17]) = LayerToProtocol(v6);
  }
  else
  {
    ConvertFieldToValue(v13, a2, &v58[17], v13, v48);
  }
  ConvertFieldToValue(LocalPortField, a2, &v54, v15, v48);
  ConvertFieldToValue(RemotePortField, a2, &v53, v16, v49);
  ConvertFieldToAddr(v6, v17, a2, v54, (__int64)v58 + 8);
  ConvertFieldToAddr(v6, RemoteAddressField, a2, v53, (__int64)&v58[8] + 8);
  if ( FlagsField != 0xFFFF )
  {
    ConvertFieldToValue(FlagsField, a2, &v55, 0xFFFF, v50);
  }
  LOBYTE(v19) = IsFieldValid(v18, a2);
  if ( v19 )
  {
    if ( v21 == v20 )
    {
      *((_QWORD *)&v58[23] + 1) = 0LL;
    }
    else
    {
      v22 = *(_QWORD **)(*(_QWORD *)(a2 + 8) + 16LL * v21 + 8);
      if ( v22 )
      {
        *((_QWORD *)&v58[23] + 1) = *v22;
      }
    }
  }
  if ( LayerHasAppId(v6) )
  {
    ApplicationIdField = GetApplicationIdField((unsigned __int16)v6);
    *(_OWORD *)((char *)&v58[18] + 8) = 0LL;
    if ( ApplicationIdField != v24 )
    {
      RtlInitUnicodeString(
        (PUNICODE_STRING)((char *)&v58[18] + 8),
        *(PCWSTR *)(*(_QWORD *)(*(_QWORD *)(a2 + 8) + 16LL * ApplicationIdField + 8) + 8LL));
    }
  }
  if ( LayerHasUserId(v6) )
  {
    v25 = *(_QWORD *)(a2 + 8);
    *((_QWORD *)&v58[19] + 1) = 0LL;
    *((_QWORD *)&v58[19] + 1) = **(_QWORD **)(**(_QWORD **)(*(_QWORD *)(v25 + 24) + 8LL) + 8LL);
  }
  if ( LayerHasReauthReason(v6) )
  {
    if ( v6 == 44 || v6 == 46 )
    {
      v41 = 29;
    }
    else
    {
      v41 = 28;
    }
    ConvertFieldToValue(v41, a2, &v58[24], v26, v50);
    if ( v6 == v42 || v6 == 46 )
    {
      v43 = 27;
    }
    else
    {
      v43 = 26;
    }
    ConvertFieldToValue(v43, a2, (_DWORD *)&v58[24] + 1, 27, v51);
    if ( v6 == v45 || v6 == 46 )
    {
      v44 = 28;
    }
    ConvertFieldToValue(v44, a2, (_DWORD *)&v58[24] + 2, v44, v52);
    v28 = v56;
    v46 = *(_DWORD *)(v56 + 140);
    if ( v46 == v27 )
    {
      HIDWORD(v58[24]) = 14592;
    }
    else if ( !v46 )
    {
      HIDWORD(v58[24]) = 14593;
    }
  }
  else
  {
    *(_QWORD *)&v58[24] = 0LL;
    DWORD2(v58[24]) = 0;
    ConvertLayerIdToDirection((unsigned __int16)v6, (_DWORD *)&v58[24] + 3);
    v28 = v56;
  }
  if ( (_WORD)v6 == 48 || (_WORD)v6 == 50 )
  {
    v47 = *(_QWORD *)(a2 + 8);
    if ( *(_DWORD *)(v47 + 560) == 12 )
    {
      v58[48] = 0LL;
      RtlInitUnicodeString((PUNICODE_STRING)&v58[48], *(PCWSTR *)(*(_QWORD *)(v47 + 568) + 8LL));
      v27 = 1;
    }
  }
  DWORD1(v58[21]) = *(_DWORD *)(v28 + 280);
  WORD4(v58[21]) = 16;
  *((_QWORD *)&v58[17] + 1) = v57 & 0xFFFFFFFFFFFFLL;
  *((_QWORD *)&v58[16] + 1) = (unsigned __int16)v6;
  *(_QWORD *)&v58[23] = a5;
  v29 = v58[25];
  if ( ((unsigned __int8)v27 & (unsigned __int8)v55) != 0 )
  {
    v29 = v27;
  }
  LODWORD(v58[0]) = v27;
  LODWORD(v58[25]) = v29;
  if ( (*(_DWORD *)v28 & 0x20) != 0 )
  {
    *(_QWORD *)&v58[22] = *(_QWORD *)(v28 + 64);
  }
  DWORD2(v58[22]) = 0;
  v30 = WfpTraceFilterEngineEnabled(5u);
  v33 = 0;
  if ( !v30 )
  {
    v33 = v31;
  }
  DWORD2(v58[22]) = v33;
  LOBYTE(v58[44]) = 0;
  if ( (_WORD)v6 == v32 || (_WORD)v6 == 50 )
  {
    v34 = *(_QWORD *)(*(_QWORD *)(a2 + 8) + 536LL);
LABEL_28:
    *((_QWORD *)&v58[44] + 1) = v34;
    goto LABEL_29;
  }
  if ( (_WORD)v6 == 46 || (_WORD)v6 == 44 )
  {
    v34 = *(_QWORD *)(*(_QWORD *)(a2 + 8) + 520LL);
    goto LABEL_28;
  }
LABEL_29:
  if ( !LayerHasFqbn(v6) )
  {
    return KfdDiagnoseEvent((__int64)v58);
  }
  if ( v6 <= 63 )
  {
    if ( v6 == 63 )
    {
      v37 = 9;
      goto LABEL_36;
    }
    if ( v6 > 46 )
    {
      if ( v6 == v35 || v6 == v36 )
      {
        v37 = 34;
      }
      else if ( v6 == 52 )
      {
        v37 = 18;
      }
      else if ( v6 == 54 )
      {
        v37 = 18;
      }
      else
      {
        v37 = 9;
      }
      goto LABEL_36;
    }
    if ( v6 == 46 )
    {
      v37 = 33;
      goto LABEL_36;
    }
    if ( v6 == 36 || v6 == 38 )
    {
      v37 = 14;
      goto LABEL_36;
    }
    if ( v6 != 40 )
    {
      if ( v6 != 42 )
      {
        v37 = 33;
        goto LABEL_36;
      }
      goto LABEL_86;
    }
LABEL_81:
    v37 = 12;
    goto LABEL_36;
  }
  if ( v6 > 69 )
  {
    if ( (unsigned int)(v6 - 83) > 1 )
    {
      goto LABEL_81;
    }
    v37 = 3;
  }
  else
  {
    switch ( v6 )
    {
      case 'E':
        goto LABEL_85;
      case '@':
        v37 = 11;
        break;
      case 'A':
        v37 = 11;
        break;
      default:
        if ( (unsigned int)(v6 - 66) <= 1 )
        {
LABEL_86:
          v37 = 12;
          break;
        }
LABEL_85:
        v37 = 8;
        break;
    }
  }
LABEL_36:
  v38 = *(_QWORD *)(a2 + 8) + 16LL * v37;
  v39 = *(_QWORD *)(v38 + 8);
  if ( *(_DWORD *)v39 )
  {
    *((_QWORD *)&v58[45] + 1) = *(_QWORD *)(v39 + 8) + 8LL;
    *(_QWORD *)&v58[45] = **(unsigned __int8 **)(*(_QWORD *)(v38 + 8) + 8LL);
  }
  return KfdDiagnoseEvent((__int64)v58);
}
