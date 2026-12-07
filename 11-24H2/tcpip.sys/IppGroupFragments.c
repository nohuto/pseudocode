/*
 * XREFs of IppGroupFragments
 * Callers:
 *     IppFragmentPackets
 * Callees:
 *     Feature_14921018__private_IsEnabledDeviceUsageNoInline
 *     IppAddFragmentToGroup
 *     IppCompleteAndFreePacketList
 *     IppCopyPacket
 *     IppDeleteFromReassemblySet
 *     IppInspectForwardedFragmentGroup
 *     IppOptionalUpdateTosFieldOnFwdPkt
 *     IppParseHeaderIntoPacket
 *     IppResolveNeighbor
 *     IppTraceReassemblyDrop
 *     IPsecPacketStateClone
 *     memset
 */

char __fastcall IppGroupFragments(__int64 a1, __int64 *a2, __int64 *a3)
{
  __int64 v3; // rsi
  __int64 v4; // r9
  __int64 v6; // r8
  char v8; // r15
  _DWORD *v9; // rbx
  __int64 v10; // rax
  __int64 v11; // rdx
  int v12; // r14d
  _DWORD *v14; // rcx
  __int64 v15; // rbx
  __int64 *v16; // r12
  _OWORD *v17; // rax
  __int64 v18; // rdx
  __int64 v19; // r8
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v21; // rsi
  int v22; // eax
  __int64 *v23; // rax
  __int64 v24; // rcx
  int v25; // eax
  __int64 v26; // rbx
  __int64 v27; // r15
  int v28; // eax
  __int64 *v29; // rdx
  _QWORD *v30; // rcx
  __int64 v31; // r8
  __int64 v32; // r9
  __int64 *v33; // rax
  unsigned int v34; // ecx
  int v35; // eax
  __int64 v36; // rdx
  _QWORD *v37; // rsi
  __int64 *v38; // rcx
  __int64 v39; // rdx
  __int64 v40; // [rsp+20h] [rbp-A9h]
  __int64 v41; // [rsp+20h] [rbp-A9h]
  bool v42; // [rsp+28h] [rbp-A1h]
  __int64 v43; // [rsp+28h] [rbp-A1h]
  char v44; // [rsp+60h] [rbp-69h] BYREF
  int v45; // [rsp+64h] [rbp-65h] BYREF
  __int64 v46; // [rsp+68h] [rbp-61h] BYREF
  __int64 v47; // [rsp+70h] [rbp-59h] BYREF
  _DWORD *v48; // [rsp+78h] [rbp-51h]
  __int64 v49; // [rsp+80h] [rbp-49h]
  _QWORD v50[18]; // [rsp+90h] [rbp-39h] BYREF
  __int64 v51; // [rsp+138h] [rbp+6Fh] BYREF
  __int64 *v52; // [rsp+140h] [rbp+77h]
  __int64 v53; // [rsp+148h] [rbp+7Fh] BYREF

  v52 = a3;
  v3 = 0LL;
  v4 = a2[35];
  v6 = a2[1];
  v49 = a2[28];
  v8 = 0;
  v9 = *(_DWORD **)(v49 + 8);
  v10 = a2[25];
  v46 = 0LL;
  LOBYTE(v51) = 0;
  v45 = 18;
  v42 = (*(_BYTE *)(v10 + 64) & 0x20) != 0;
  v48 = v9;
  LOBYTE(v53) = 0;
  v44 = 0;
  v12 = IppAddFragmentToGroup(a1, v9, v6, v4, 0, v42, 1, &v53, &v46, &v44, (KIRQL *)&v51, &v45);
  if ( v12 < 0 )
  {
    IppTraceReassemblyDrop(v45, a1, v9[2]);
    *(_DWORD *)(a2[1] + 140) = v12;
LABEL_61:
    LOBYTE(v11) = (_BYTE)v51 == 2;
    IppCompleteAndFreePacketList(a2, v11);
    return 1;
  }
  if ( !(_BYTE)v53 )
  {
    return 0;
  }
  if ( !v44 )
  {
    v14 = (_DWORD *)a2[27];
    if ( *v14 == 1701736521 )
    {
      IppResolveNeighbor((__int64)v14, 0LL, 0, 0);
    }
    *(_DWORD *)(a2[1] + 140) = 0;
    goto LABEL_61;
  }
  v15 = v46;
  v16 = &v53;
  v53 = 0LL;
  **(_QWORD **)(v46 + 104) = *(_QWORD *)(v46 + 112);
  *(_QWORD *)(v15 + 112) = 0LL;
  if ( *(_QWORD *)(v15 + 96) )
  {
    while ( 1 )
    {
      v17 = IppCopyPacket((__int64)a2);
      *v16 = (__int64)v17;
      if ( !v17 )
      {
        goto LABEL_29;
      }
      *((_BYTE *)v17 + 185) |= 0x20u;
      v18 = *(_QWORD *)(v15 + 96);
      LOBYTE(v43) = 1;
      LODWORD(v40) = *(_DWORD *)(v18 + 56);
      *(_QWORD *)(*v16 + 8) = NetioAllocateAndReferenceNetBufferAndNetBufferList(
                                (__int64)IppFragmentGroupNetBufferListsComplete,
                                v18,
                                v18 + 16,
                                0LL,
                                v40,
                                v43);
      if ( !*(_QWORD *)(*v16 + 8) )
      {
        goto LABEL_29;
      }
      if ( (Feature_14921018__private_featureState & 0x10) != 0 )
      {
        IsEnabledDeviceUsageNoInline = Feature_14921018__private_featureState & 1;
      }
      else
      {
        IsEnabledDeviceUsageNoInline = Feature_14921018__private_IsEnabledDeviceUsageNoInline();
      }
      if ( IsEnabledDeviceUsageNoInline )
      {
        *(_QWORD *)(v15 + 96) = **(_QWORD **)(v15 + 96);
      }
      v21 = v46;
      if ( (*(_BYTE *)(*(_QWORD *)(v46 + 56) + 64LL) & 0x20) != 0
        && (unsigned int)FwppvSwitchCopyVmSwitchNblInfo(
                           *(_QWORD *)(v46 + 184),
                           *(_QWORD *)(*v16 + 8),
                           *(_QWORD *)(v46 + 192)) )
      {
        v3 = 0LL;
LABEL_29:
        v12 = -1073741670;
        goto LABEL_30;
      }
      LOBYTE(v41) = 0;
      LOBYTE(v19) = 1;
      v12 = IPsecPacketStateClone(a2[1], *(_QWORD *)(*v16 + 8), v19, 0LL, v41);
      if ( v12 < 0 )
      {
        break;
      }
      *(_QWORD *)(*(_QWORD *)(*v16 + 8) + 272LL) = *(unsigned int *)(v21 + 164);
      IppParseHeaderIntoPacket((int *)a1, (_QWORD *)*v16);
      if ( (Feature_14921018__private_featureState & 0x10) != 0 )
      {
        v22 = Feature_14921018__private_featureState & 1;
      }
      else
      {
        v22 = Feature_14921018__private_IsEnabledDeviceUsageNoInline();
      }
      v3 = 0LL;
      if ( v22 )
      {
        v24 = *(_QWORD *)(v15 + 96);
        if ( !v24 )
        {
          v8 = 1;
        }
      }
      else
      {
        v23 = *(__int64 **)(v15 + 96);
        v24 = *v23;
        *(_QWORD *)(v15 + 96) = *v23;
      }
      v16 = (__int64 *)*v16;
      if ( !v24 )
      {
        goto LABEL_31;
      }
    }
    v3 = 0LL;
LABEL_30:
    v45 = 3;
  }
LABEL_31:
  if ( (Feature_14921018__private_featureState & 0x10) != 0 )
  {
    v25 = Feature_14921018__private_featureState & 1;
  }
  else
  {
    v25 = Feature_14921018__private_IsEnabledDeviceUsageNoInline();
  }
  if ( v25 )
  {
    if ( v8 )
    {
      v26 = v53;
      if ( v53 )
      {
        v27 = v46;
LABEL_45:
        v47 = 0LL;
        memset(v50, 0, 0x58uLL);
        v29 = &v47;
        v30 = (_QWORD *)v26;
        v31 = *(_QWORD *)(a2[27] + 16);
        v32 = *(_QWORD *)(v31 + 8);
        if ( v26 )
        {
          do
          {
            v33 = (__int64 *)v30[1];
            *v29 = (__int64)v33;
            v29 = v33;
            v30 = (_QWORD *)*v30;
          }
          while ( v30 );
          v3 = v47;
        }
        LOBYTE(v50[9]) = 1;
        BYTE1(v50[9]) = (*(_BYTE *)(*(_QWORD *)v48 + 64LL) & 0x20) != 0;
        v34 = *(_DWORD *)(a1 + 24);
        v50[10] = *(_QWORD *)(v27 + 184);
        v50[0] = v48;
        v50[2] = v32;
        LODWORD(v50[1]) = *(_DWORD *)(v49 + 24);
        LODWORD(v50[3]) = *(_DWORD *)(v31 + 24);
        v50[4] = *(_QWORD *)(v26 + 264);
        v50[5] = *(_QWORD *)(v26 + 248);
        LODWORD(v50[6]) = *(_DWORD *)(v26 + 256);
        v50[7] = *(_QWORD *)(v26 + 216);
        v50[8] = v3;
        BYTE4(v50[1]) = 0;
        BYTE4(v50[3]) = 0;
        v35 = IppInspectForwardedFragmentGroup(v34, (__int64)v50, v31);
        v37 = (_QWORD *)v26;
        if ( v35 == 3 )
        {
          do
          {
            LOBYTE(v36) = 1;
            NetioDereferenceNetBufferList(v37[1], v36);
            v37[1] = 0LL;
            v37 = (_QWORD *)*v37;
          }
          while ( v37 );
          v27 = v46;
        }
        else
        {
          v12 = -1073741285;
          if ( (unsigned int)(v35 - 1) > 1 )
          {
            v12 = 0;
          }
          do
          {
            *(_DWORD *)(v37[1] + 140LL) = v12;
            IppOptionalUpdateTosFieldOnFwdPkt((int *)a1, (__int64)v37);
            v37 = (_QWORD *)*v37;
          }
          while ( v37 );
          v27 = v46;
          if ( v12 >= 0 )
          {
            v38 = v52;
            *v16 = *v52;
            v26 = v53;
            *v38 = v53;
          }
          else
          {
            v45 = 2;
          }
        }
        goto LABEL_57;
      }
    }
  }
  if ( (Feature_14921018__private_featureState & 0x10) != 0 )
  {
    v28 = Feature_14921018__private_featureState & 1;
  }
  else
  {
    v28 = Feature_14921018__private_IsEnabledDeviceUsageNoInline();
  }
  v27 = v46;
  v26 = v53;
  if ( !v28 && !*(_QWORD *)(v46 + 96) && v53 )
  {
    goto LABEL_45;
  }
LABEL_57:
  IppDeleteFromReassemblySet((KSPIN_LOCK *)(a1 + 22352), v27, v51);
  if ( v45 != 18 )
  {
    IppTraceReassemblyDrop(v45, a1, v48[2]);
    *a2 = v26;
  }
  LOBYTE(v39) = (_BYTE)v51 == 2;
  *(_DWORD *)(a2[1] + 140) = v12;
  IppCompleteAndFreePacketList(a2, v39);
  return 1;
}
