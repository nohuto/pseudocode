/*
 * XREFs of IpNlpFastSendDatagram @ 0x1400914A0
 * Callers:
 *     InetFastSendDatagramsOnPathAf @ 0x140030AA0 (InetFastSendDatagramsOnPathAf.c)
 * Callees:
 *     IpNlpFastContinueSendLoopbackDatagrams @ 0x14001D620 (IpNlpFastContinueSendLoopbackDatagrams.c)
 *     IppResolveNeighbor @ 0x14006C2E8 (IppResolveNeighbor.c)
 *     IppSlowSendDatagrams @ 0x14008FD10 (IppSlowSendDatagrams.c)
 *     IpNlpFastContinueSendDatagrams @ 0x1400C2F00 (IpNlpFastContinueSendDatagrams.c)
 *     IppDoesNeighborNeedResolution @ 0x1400F799C (IppDoesNeighborNeedResolution.c)
 *     IsSessionStateFastPathCompatible_scrap @ 0x1401095C0 (IsSessionStateFastPathCompatible_scrap.c)
 *     IppParseAncillaryData @ 0x140110220 (IppParseAncillaryData.c)
 *     IppParseSessionState @ 0x140116A70 (IppParseSessionState.c)
 *     IppProcessFastDefaults @ 0x14012A33C (IppProcessFastDefaults.c)
 *     Feature_5988_5730__private_IsEnabledDeviceUsageNoInline @ 0x14013CFA0 (Feature_5988_5730__private_IsEnabledDeviceUsageNoInline.c)
 */

void __fastcall IpNlpFastSendDatagram(_QWORD *a1, char a2, __int64 a3)
{
  int *v3; // r15
  __int64 v5; // r13
  unsigned __int16 v8; // ax
  int v9; // edi
  __int64 v10; // r14
  __int64 v11; // rcx
  __int64 LockArray_high; // rcx
  __int64 v13; // r11
  __int64 v14; // rdx
  int v15; // eax
  __int64 v16; // r8
  __int64 v17; // rax
  unsigned int v18; // r10d
  char v19; // r14
  int *v20; // r9
  unsigned int v21; // edi
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v23; // rax
  __int64 *v24; // rdi
  __int64 *v25; // r13
  char v26; // cl
  int v27; // eax
  __int64 v28; // rax
  int v29; // edx
  int *v30; // r9
  __int64 v31; // r11
  unsigned __int8 v32; // r8
  char v33; // al
  __int64 v34; // rcx
  __int64 v35; // rcx
  __int64 v36; // [rsp+50h] [rbp-39h]
  int *v37; // [rsp+58h] [rbp-31h]
  __int64 v38; // [rsp+60h] [rbp-29h]
  __int64 v39; // [rsp+68h] [rbp-21h]
  __int64 v40[4]; // [rsp+70h] [rbp-19h] BYREF
  __int128 v41; // [rsp+90h] [rbp+7h]
  char v42; // [rsp+F0h] [rbp+67h] BYREF
  char v43; // [rsp+F8h] [rbp+6Fh] BYREF
  unsigned int v44; // [rsp+100h] [rbp+77h]
  int v45; // [rsp+108h] [rbp+7Fh]

  v3 = (int *)*a1;
  v5 = 0LL;
  v38 = *(_QWORD *)(a3 + 32);
  v37 = 0LL;
  v8 = *(_WORD *)(*a1 + 28LL) & 1;
  *(_BYTE *)(a3 + 187) = a2;
  v9 = 36;
  v43 = 0;
  v42 = 0;
  memset(v40, 0, sizeof(v40));
  v10 = 9LL * v8;
  v11 = (unsigned __int16)AddressFamilyInformation[v10 + 5];
  v45 = LOBYTE(AddressFamilyInformation[v10 + 1]);
  v41 = 0LL;
  if ( !(unsigned int)KfdIsLayerEmpty(v11)
    || !(unsigned int)KfdIsLayerEmpty((unsigned __int16)AddressFamilyInformation[v10 + 6])
    || !(unsigned int)KfdIsLayerEmpty((unsigned __int16)AddressFamilyInformation[v10 + 7])
    || *(_WORD *)(a3 + 56) == 6 && !(unsigned int)KfdIsLayerEmpty((unsigned __int16)AddressFamilyInformation[v10 + 8])
    || **(_DWORD **)(a3 + 40) == 1634496585
    && !(unsigned int)KfdIsLayerEmpty((unsigned __int16)AddressFamilyInformation[v10 + 4]) )
  {
    *(_BYTE *)(a3 + 185) = 1;
    v9 = 11;
LABEL_5:
    IppSlowSendDatagrams(a1, (__int64 **)a3, v9);
    return;
  }
  v13 = *(_QWORD *)(a3 + 40);
  v39 = v13;
  v14 = *(_QWORD *)(v13 + 8);
  v36 = v14;
  if ( *(_DWORD *)v13 == 1701736521 )
  {
    v15 = *(_DWORD *)(v13 + 24);
    if ( v15 == 1 )
    {
      if ( (unsigned __int8)IppDoesNeighborNeedResolution(v13, v14) )
      {
        if ( *(_DWORD *)(v13 + 28) < 2u )
        {
LABEL_18:
          v9 = 12;
          goto LABEL_5;
        }
        IppResolveNeighbor(v13, 0LL, 0);
        v13 = v39;
      }
      v14 = v36;
      v16 = v38;
    }
    else
    {
      if ( v15 != 3 )
        goto LABEL_18;
      if ( *(_DWORD *)(v13 + 28) != 6 )
        goto LABEL_18;
      if ( v3[4924] < 1 )
        goto LABEL_18;
      v16 = v38;
      v17 = *(_QWORD *)(*(_QWORD *)v38 + 8LL);
      if ( v14 != v17 || (*(_BYTE *)(v17 + 394) & 8) != 0 || *(_DWORD *)(v14 + 40) > 1u )
        goto LABEL_18;
    }
    v18 = *(_DWORD *)(v13 + 24);
    v19 = 0;
    v5 = *(_QWORD *)(v13 + 16);
    v20 = 0LL;
    v44 = v18;
  }
  else
  {
    v18 = *(_DWORD *)(v13 + 24);
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    v44 = v18;
    v20 = (int *)*((_QWORD *)SendPerProcessorState + LockArray_high);
    v37 = v20;
    if ( v18 != 1 || !a2 || *v20 >= 3 )
    {
      v9 = 19;
      goto LABEL_5;
    }
    v16 = v38;
    v19 = 1;
  }
  if ( *(_DWORD *)(v14 + 416) )
  {
    v9 = 14;
    goto LABEL_5;
  }
  if ( !v19 )
  {
    if ( *(_DWORD *)(*(_QWORD *)(v14 + 48) + 12LL) != 6 )
      goto LABEL_5;
    if ( *(_WORD *)(a3 + 56) == 6 )
    {
      if ( (*(_BYTE *)(v14 + 128) & 0x20) == 0 )
      {
        v9 = 1;
        goto LABEL_5;
      }
    }
    else if ( (*(_BYTE *)(v14 + 395) & 4) == 0 )
    {
      v9 = 2;
      goto LABEL_5;
    }
    if ( *(_DWORD *)(v16 + 112) < *(_DWORD *)(v5 + 92) )
    {
      if ( v3 != &Ipv4Global || (v21 = 240, (*(_BYTE *)(v16 + 40) & 8) != 0) )
        v21 = *(_DWORD *)(v14 + 444);
      LockArray_high = (unsigned int)(MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4) - *(_DWORD *)(v16 + 116);
      if ( (unsigned int)LockArray_high >= v21 )
      {
        v9 = 4;
        goto LABEL_5;
      }
      v14 = v36;
    }
  }
  if ( (Feature_5988_5730__private_featureState & 0x10) != 0 )
  {
    IsEnabledDeviceUsageNoInline = Feature_5988_5730__private_featureState & 1;
  }
  else
  {
    IsEnabledDeviceUsageNoInline = Feature_5988_5730__private_IsEnabledDeviceUsageNoInline(LockArray_high, v14);
    v20 = v37;
    v14 = v36;
    v18 = v44;
  }
  if ( IsEnabledDeviceUsageNoInline )
  {
    v23 = a1[5];
    v24 = a1 + 5;
    *(_QWORD *)((char *)&v41 + 4) = 0LL;
    memset(v40, 0, 24);
    v25 = a1 + 5;
    v26 = *(_BYTE *)(v23 + 14);
    HIDWORD(v41) = 0;
    v40[3] = 0xFFFFFFFFFFLL;
    LODWORD(v41) = -1;
    v27 = *(_DWORD *)(a3 + 72);
    *(_QWORD *)((char *)&v41 + 4) = (unsigned __int8)(2 * (v26 & 2));
    if ( v27 )
    {
      if ( (int)IppParseAncillaryData(
                  (_DWORD)v3,
                  *(_QWORD *)(a3 + 8),
                  *(_QWORD *)(a3 + 80),
                  v27,
                  *(_QWORD *)a3,
                  1,
                  1,
                  (__int64)v40,
                  (__int64)&v43) < 0
        || v43 )
      {
        v9 = 21;
        goto LABEL_5;
      }
      v20 = v37;
      v25 = a1 + 5;
      v14 = v36;
      v18 = v44;
    }
    v28 = *(_QWORD *)(a3 + 24);
    if ( !v28 )
      goto LABEL_56;
    LOBYTE(v20) = 1;
    if ( (int)IppParseSessionState((_DWORD)v3, v28, v18, (_DWORD)v20, (__int64)v40, (__int64)&v42) >= 0 )
    {
      v24 = v25;
      if ( !v42 )
      {
        v20 = v37;
        v14 = v36;
        v18 = v44;
LABEL_56:
        IppProcessFastDefaults(v18, v14, v40, v20);
        v32 = v40[3];
        goto LABEL_65;
      }
    }
LABEL_58:
    v9 = 16;
    goto LABEL_5;
  }
  if ( v18 == 3 )
  {
    v33 = 1;
  }
  else
  {
    v33 = *(_BYTE *)(v14 + 448);
    if ( !v33 )
      v33 = *(_BYTE *)(*(_QWORD *)v14 + 65LL);
  }
  v34 = *(_QWORD *)(a3 + 24);
  v43 = v33;
  if ( !(unsigned __int8)IsSessionStateFastPathCompatible_scrap(v34, v18, &v43) )
    goto LABEL_58;
  v32 = v43;
  v24 = a1 + 5;
  v29 = v36;
LABEL_65:
  v35 = *v24;
  if ( v19 )
    IpNlpFastContinueSendLoopbackDatagrams(
      (__int64)a1,
      (unsigned int)v45,
      v29,
      a3,
      (__int64)v3,
      *(_BYTE *)(v35 + 14),
      v32,
      v30,
      0LL,
      (__int64)v40);
  else
    IpNlpFastContinueSendDatagrams(
      (_DWORD)a1,
      v45,
      v29,
      a3,
      (__int64)v3,
      v31,
      *(_BYTE *)(v35 + 14),
      v32,
      a2,
      (__int64)v40);
}
