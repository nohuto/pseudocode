/*
 * XREFs of IpNlpFastSendDatagram
 * Callers:
 *     InetFastSendDatagramsOnPathAf
 * Callees:
 *     Feature_5988_5730__private_IsEnabledDeviceUsageNoInline
 *     IpNlpFastContinueSendDatagrams
 *     IpNlpFastContinueSendLoopbackDatagrams
 *     IppDoesNeighborNeedResolution
 *     IppParseAncillaryData
 *     IppParseSessionState
 *     IppProcessFastDefaults
 *     IppResolveNeighbor
 *     IppSlowSendDatagrams
 *     IsSessionStateFastPathCompatible_scrap
 */

void __fastcall IpNlpFastSendDatagram(_QWORD *a1, char a2, __int64 a3)
{
  int *v3; // r15
  __int64 v5; // r13
  unsigned __int16 v8; // ax
  unsigned int v9; // edi
  __int64 v10; // r14
  __int64 v11; // rcx
  __int64 v12; // r11
  __int64 v13; // rdx
  int v14; // eax
  __int64 v15; // r8
  __int64 v16; // rax
  int v17; // r10d
  char v18; // r14
  __int64 LockArray_high; // rcx
  unsigned int v20; // edi
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v22; // rax
  __int64 *v23; // rdi
  __int64 *v24; // r13
  char v25; // cl
  unsigned int v26; // eax
  __int64 v27; // rax
  __int64 v28; // rdx
  int *v29; // r9
  __int64 v30; // r11
  char v31; // r8
  char v32; // al
  __int64 v33; // rcx
  __int64 v34; // rcx
  __int64 v35; // [rsp+50h] [rbp-39h]
  __int64 v36; // [rsp+60h] [rbp-29h]
  __int64 v37; // [rsp+68h] [rbp-21h]
  __int64 v38[4]; // [rsp+70h] [rbp-19h] BYREF
  __int128 v39; // [rsp+90h] [rbp+7h]
  bool v40; // [rsp+F0h] [rbp+67h] BYREF
  char v41; // [rsp+F8h] [rbp+6Fh] BYREF
  int v42; // [rsp+100h] [rbp+77h]
  int v43; // [rsp+108h] [rbp+7Fh]

  v3 = (int *)*a1;
  v5 = 0LL;
  v36 = *(_QWORD *)(a3 + 32);
  v8 = *(_WORD *)(*a1 + 28LL) & 1;
  *(_BYTE *)(a3 + 187) = a2;
  v9 = 36;
  v41 = 0;
  v40 = 0;
  memset(v38, 0, sizeof(v38));
  v10 = 18LL * v8;
  v11 = *(unsigned __int16 *)((char *)&AddressFamilyInformation + v10 + 10);
  v43 = *((unsigned __int8 *)&AddressFamilyInformation + v10 + 2);
  v39 = 0LL;
  if ( !(unsigned int)KfdIsLayerEmpty(v11)
    || !(unsigned int)KfdIsLayerEmpty(*(unsigned __int16 *)((char *)&AddressFamilyInformation + v10 + 12))
    || !(unsigned int)KfdIsLayerEmpty(*(unsigned __int16 *)((char *)&AddressFamilyInformation + v10 + 14))
    || *(_WORD *)(a3 + 56) == 6
    && !(unsigned int)KfdIsLayerEmpty(*(unsigned __int16 *)((char *)&AddressFamilyInformation + v10 + 16))
    || **(_DWORD **)(a3 + 40) == 1634496585
    && !(unsigned int)KfdIsLayerEmpty(*(unsigned __int16 *)((char *)&AddressFamilyInformation + v10 + 8)) )
  {
    *(_BYTE *)(a3 + 185) = 1;
    v9 = 11;
LABEL_5:
    IppSlowSendDatagrams(a1, (__int64 **)a3, v9);
    return;
  }
  v12 = *(_QWORD *)(a3 + 40);
  v37 = v12;
  v13 = *(_QWORD *)(v12 + 8);
  v35 = v13;
  if ( *(_DWORD *)v12 == 1701736521 )
  {
    v14 = *(_DWORD *)(v12 + 24);
    if ( v14 == 1 )
    {
      if ( IppDoesNeighborNeedResolution((_DWORD *)v12, v13) )
      {
        if ( *(_DWORD *)(v12 + 28) < 2u )
        {
LABEL_18:
          v9 = 12;
          goto LABEL_5;
        }
        IppResolveNeighbor(v12, 0LL, 0, 0);
        v12 = v37;
      }
      v13 = v35;
      v15 = v36;
    }
    else
    {
      if ( v14 != 3 )
      {
        goto LABEL_18;
      }
      if ( *(_DWORD *)(v12 + 28) != 6 )
      {
        goto LABEL_18;
      }
      if ( v3[4924] < 1 )
      {
        goto LABEL_18;
      }
      v15 = v36;
      v16 = *(_QWORD *)(*(_QWORD *)v36 + 8LL);
      if ( v13 != v16 || (*(_BYTE *)(v16 + 394) & 8) != 0 || *(_DWORD *)(v13 + 40) > 1u )
      {
        goto LABEL_18;
      }
    }
    v17 = *(_DWORD *)(v12 + 24);
    v18 = 0;
    v5 = *(_QWORD *)(v12 + 16);
    v42 = v17;
  }
  else
  {
    v17 = *(_DWORD *)(v12 + 24);
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    v42 = v17;
    if ( v17 != 1 || !a2 || **((int **)SendPerProcessorState + LockArray_high) >= 3 )
    {
      v9 = 19;
      goto LABEL_5;
    }
    v15 = v36;
    v18 = 1;
  }
  if ( *(_DWORD *)(v13 + 416) )
  {
    v9 = 14;
    goto LABEL_5;
  }
  if ( !v18 )
  {
    if ( *(_DWORD *)(*(_QWORD *)(v13 + 48) + 12LL) != 6 )
    {
      goto LABEL_5;
    }
    if ( *(_WORD *)(a3 + 56) == 6 )
    {
      if ( (*(_BYTE *)(v13 + 128) & 0x20) == 0 )
      {
        v9 = 1;
        goto LABEL_5;
      }
    }
    else if ( (*(_BYTE *)(v13 + 395) & 4) == 0 )
    {
      v9 = 2;
      goto LABEL_5;
    }
    if ( *(_DWORD *)(v15 + 112) < *(_DWORD *)(v5 + 92) )
    {
      if ( v3 != &Ipv4Global || (v20 = 240, (*(_BYTE *)(v15 + 40) & 8) != 0) )
      {
        v20 = *(_DWORD *)(v13 + 444);
      }
      if ( (unsigned int)(*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4) - *(_DWORD *)(v15 + 116) >= v20 )
      {
        v9 = 4;
        goto LABEL_5;
      }
      v13 = v35;
    }
  }
  if ( (Feature_5988_5730__private_featureState & 0x10) != 0 )
  {
    IsEnabledDeviceUsageNoInline = Feature_5988_5730__private_featureState & 1;
  }
  else
  {
    IsEnabledDeviceUsageNoInline = Feature_5988_5730__private_IsEnabledDeviceUsageNoInline();
    v13 = v35;
    v17 = v42;
  }
  if ( IsEnabledDeviceUsageNoInline )
  {
    v22 = a1[5];
    v23 = a1 + 5;
    *(_QWORD *)((char *)&v39 + 4) = 0LL;
    memset(v38, 0, 24);
    v24 = a1 + 5;
    v25 = *(_BYTE *)(v22 + 14);
    HIDWORD(v39) = 0;
    v38[3] = 0xFFFFFFFFFFLL;
    LODWORD(v39) = -1;
    v26 = *(_DWORD *)(a3 + 72);
    *(_QWORD *)((char *)&v39 + 4) = (unsigned __int8)(2 * (v25 & 2));
    if ( v26 )
    {
      if ( (int)IppParseAncillaryData(
                  v3,
                  *(_QWORD *)(a3 + 8),
                  *(_QWORD **)(a3 + 80),
                  v26,
                  *(_QWORD *)a3,
                  1,
                  1,
                  (__int64)v38,
                  &v41) < 0
        || v41 )
      {
        v9 = 21;
        goto LABEL_5;
      }
      v24 = a1 + 5;
      v13 = v35;
      v17 = v42;
    }
    v27 = *(_QWORD *)(a3 + 24);
    if ( !v27 )
    {
      goto LABEL_56;
    }
    if ( (int)IppParseSessionState((__int64)v3, v27, v17, 1, (__int64)v38, &v40) >= 0 )
    {
      v23 = v24;
      if ( !v40 )
      {
        v13 = v35;
        v17 = v42;
LABEL_56:
        IppProcessFastDefaults(v17, (_BYTE *)v13, (__int64)v38);
        v31 = v38[3];
        goto LABEL_65;
      }
    }
LABEL_58:
    v9 = 16;
    goto LABEL_5;
  }
  if ( v17 == 3 )
  {
    v32 = 1;
  }
  else
  {
    v32 = *(_BYTE *)(v13 + 448);
    if ( !v32 )
    {
      v32 = *(_BYTE *)(*(_QWORD *)v13 + 65LL);
    }
  }
  v33 = *(_QWORD *)(a3 + 24);
  v41 = v32;
  if ( !IsSessionStateFastPathCompatible_scrap(v33, v17, &v41) )
  {
    goto LABEL_58;
  }
  v31 = v41;
  v23 = a1 + 5;
  v28 = v35;
LABEL_65:
  v34 = *v23;
  if ( v18 )
  {
    IpNlpFastContinueSendLoopbackDatagrams(
      a1,
      v43,
      v28,
      a3,
      (__int64)v3,
      *(_BYTE *)(v34 + 14),
      v31,
      v29,
      0LL,
      (UINT8 *)v38);
  }
  else
  {
    IpNlpFastContinueSendDatagrams(a1, v43, v28, a3, (__int64)v3, v30, *(_BYTE *)(v34 + 14), v31, a2, (__int64)v38);
  }
}
