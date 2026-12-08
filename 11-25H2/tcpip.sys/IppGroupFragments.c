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
  int v11; // r14d
  _DWORD *v13; // rcx
  __int64 v14; // rbx
  __int64 *v15; // r12
  _OWORD *v16; // rax
  __int64 v17; // rdx
  __int64 v18; // r8
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v20; // rsi
  int v21; // eax
  __int64 *v22; // rax
  __int64 v23; // rcx
  int v24; // eax
  __int64 v25; // rbx
  __int64 v26; // r15
  int v27; // eax
  __int64 *v28; // rdx
  _QWORD *v29; // rcx
  __int64 v30; // r8
  __int64 v31; // r9
  __int64 *v32; // rax
  unsigned int v33; // ecx
  int v34; // eax
  __int64 v35; // rdx
  _QWORD *v36; // rsi
  __int64 *v37; // rcx
  unsigned __int8 v38; // dl
  __int64 v39; // [rsp+20h] [rbp-A9h]
  __int64 v40; // [rsp+20h] [rbp-A9h]
  char v41; // [rsp+28h] [rbp-A1h]
  __int64 v42; // [rsp+28h] [rbp-A1h]
  char v43; // [rsp+60h] [rbp-69h] BYREF
  int v44; // [rsp+64h] [rbp-65h] BYREF
  __int64 v45; // [rsp+68h] [rbp-61h] BYREF
  __int64 v46; // [rsp+70h] [rbp-59h] BYREF
  _DWORD *v47; // [rsp+78h] [rbp-51h]
  __int64 v48; // [rsp+80h] [rbp-49h]
  _QWORD v49[18]; // [rsp+90h] [rbp-39h] BYREF
  __int64 v50; // [rsp+138h] [rbp+6Fh] BYREF
  __int64 *v51; // [rsp+140h] [rbp+77h]
  __int64 v52; // [rsp+148h] [rbp+7Fh] BYREF

  v51 = a3;
  v3 = 0LL;
  v4 = a2[35];
  v6 = a2[1];
  v48 = a2[28];
  v8 = 0;
  v9 = *(_DWORD **)(v48 + 8);
  v10 = a2[25];
  v45 = 0LL;
  LOBYTE(v50) = 0;
  v44 = 18;
  v41 = (*(_BYTE *)(v10 + 64) & 0x20) != 0;
  v47 = v9;
  LOBYTE(v52) = 0;
  v43 = 0;
  v11 = IppAddFragmentToGroup(a1, v9, v6, v4, 0, v41, 1, &v52, &v45, &v43, (KIRQL *)&v50, &v44);
  if ( v11 < 0 )
  {
    IppTraceReassemblyDrop(v44, a1, v9[2]);
    *(_DWORD *)(a2[1] + 140) = v11;
LABEL_61:
    IppCompleteAndFreePacketList(a2, (_BYTE)v50 == 2);
    return 1;
  }
  if ( !(_BYTE)v52 )
  {
    return 0;
  }
  if ( !v43 )
  {
    v13 = (_DWORD *)a2[27];
    if ( *v13 == 1701736521 )
    {
      IppResolveNeighbor((__int64)v13, 0LL, 0, 0);
    }
    *(_DWORD *)(a2[1] + 140) = 0;
    goto LABEL_61;
  }
  v14 = v45;
  v15 = &v52;
  v52 = 0LL;
  **(_QWORD **)(v45 + 104) = *(_QWORD *)(v45 + 112);
  *(_QWORD *)(v14 + 112) = 0LL;
  if ( *(_QWORD *)(v14 + 96) )
  {
    while ( 1 )
    {
      v16 = IppCopyPacket((__int64)a2);
      *v15 = (__int64)v16;
      if ( !v16 )
      {
        goto LABEL_29;
      }
      *((_BYTE *)v16 + 185) |= 0x20u;
      v17 = *(_QWORD *)(v14 + 96);
      LOBYTE(v42) = 1;
      LODWORD(v39) = *(_DWORD *)(v17 + 56);
      *(_QWORD *)(*v15 + 8) = NetioAllocateAndReferenceNetBufferAndNetBufferList(
                                (__int64)IppFragmentGroupNetBufferListsComplete,
                                v17,
                                v17 + 16,
                                0LL,
                                v39,
                                v42);
      if ( !*(_QWORD *)(*v15 + 8) )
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
        *(_QWORD *)(v14 + 96) = **(_QWORD **)(v14 + 96);
      }
      v20 = v45;
      if ( (*(_BYTE *)(*(_QWORD *)(v45 + 56) + 64LL) & 0x20) != 0
        && (unsigned int)FwppvSwitchCopyVmSwitchNblInfo(
                           *(_QWORD *)(v45 + 184),
                           *(_QWORD *)(*v15 + 8),
                           *(_QWORD *)(v45 + 192)) )
      {
        v3 = 0LL;
LABEL_29:
        v11 = -1073741670;
        goto LABEL_30;
      }
      LOBYTE(v40) = 0;
      LOBYTE(v18) = 1;
      v11 = IPsecPacketStateClone(a2[1], *(_QWORD *)(*v15 + 8), v18, 0LL, v40);
      if ( v11 < 0 )
      {
        break;
      }
      *(_QWORD *)(*(_QWORD *)(*v15 + 8) + 272LL) = *(unsigned int *)(v20 + 164);
      IppParseHeaderIntoPacket((int *)a1, (_QWORD *)*v15);
      if ( (Feature_14921018__private_featureState & 0x10) != 0 )
      {
        v21 = Feature_14921018__private_featureState & 1;
      }
      else
      {
        v21 = Feature_14921018__private_IsEnabledDeviceUsageNoInline();
      }
      v3 = 0LL;
      if ( v21 )
      {
        v23 = *(_QWORD *)(v14 + 96);
        if ( !v23 )
        {
          v8 = 1;
        }
      }
      else
      {
        v22 = *(__int64 **)(v14 + 96);
        v23 = *v22;
        *(_QWORD *)(v14 + 96) = *v22;
      }
      v15 = (__int64 *)*v15;
      if ( !v23 )
      {
        goto LABEL_31;
      }
    }
    v3 = 0LL;
LABEL_30:
    v44 = 3;
  }
LABEL_31:
  if ( (Feature_14921018__private_featureState & 0x10) != 0 )
  {
    v24 = Feature_14921018__private_featureState & 1;
  }
  else
  {
    v24 = Feature_14921018__private_IsEnabledDeviceUsageNoInline();
  }
  if ( v24 )
  {
    if ( v8 )
    {
      v25 = v52;
      if ( v52 )
      {
        v26 = v45;
LABEL_45:
        v46 = 0LL;
        memset(v49, 0, 0x58uLL);
        v28 = &v46;
        v29 = (_QWORD *)v25;
        v30 = *(_QWORD *)(a2[27] + 16);
        v31 = *(_QWORD *)(v30 + 8);
        if ( v25 )
        {
          do
          {
            v32 = (__int64 *)v29[1];
            *v28 = (__int64)v32;
            v28 = v32;
            v29 = (_QWORD *)*v29;
          }
          while ( v29 );
          v3 = v46;
        }
        LOBYTE(v49[9]) = 1;
        BYTE1(v49[9]) = (*(_BYTE *)(*(_QWORD *)v47 + 64LL) & 0x20) != 0;
        v33 = *(_DWORD *)(a1 + 24);
        v49[10] = *(_QWORD *)(v26 + 184);
        v49[0] = v47;
        v49[2] = v31;
        LODWORD(v49[1]) = *(_DWORD *)(v48 + 24);
        LODWORD(v49[3]) = *(_DWORD *)(v30 + 24);
        v49[4] = *(_QWORD *)(v25 + 264);
        v49[5] = *(_QWORD *)(v25 + 248);
        LODWORD(v49[6]) = *(_DWORD *)(v25 + 256);
        v49[7] = *(_QWORD *)(v25 + 216);
        v49[8] = v3;
        BYTE4(v49[1]) = 0;
        BYTE4(v49[3]) = 0;
        v34 = IppInspectForwardedFragmentGroup(v33, (__int64)v49, v30);
        v36 = (_QWORD *)v25;
        if ( v34 == 3 )
        {
          do
          {
            LOBYTE(v35) = 1;
            NetioDereferenceNetBufferList(v36[1], v35);
            v36[1] = 0LL;
            v36 = (_QWORD *)*v36;
          }
          while ( v36 );
          v26 = v45;
        }
        else
        {
          v11 = -1073741285;
          if ( (unsigned int)(v34 - 1) > 1 )
          {
            v11 = 0;
          }
          do
          {
            *(_DWORD *)(v36[1] + 140LL) = v11;
            IppOptionalUpdateTosFieldOnFwdPkt((int *)a1, (__int64)v36);
            v36 = (_QWORD *)*v36;
          }
          while ( v36 );
          v26 = v45;
          if ( v11 >= 0 )
          {
            v37 = v51;
            *v15 = *v51;
            v25 = v52;
            *v37 = v52;
          }
          else
          {
            v44 = 2;
          }
        }
        goto LABEL_57;
      }
    }
  }
  if ( (Feature_14921018__private_featureState & 0x10) != 0 )
  {
    v27 = Feature_14921018__private_featureState & 1;
  }
  else
  {
    v27 = Feature_14921018__private_IsEnabledDeviceUsageNoInline();
  }
  v26 = v45;
  v25 = v52;
  if ( !v27 && !*(_QWORD *)(v45 + 96) && v52 )
  {
    goto LABEL_45;
  }
LABEL_57:
  IppDeleteFromReassemblySet((KSPIN_LOCK *)(a1 + 22352), v26, v50);
  if ( v44 != 18 )
  {
    IppTraceReassemblyDrop(v44, a1, v47[2]);
    *a2 = v25;
  }
  v38 = (_BYTE)v50 == 2;
  *(_DWORD *)(a2[1] + 140) = v11;
  IppCompleteAndFreePacketList(a2, v38);
  return 1;
}
