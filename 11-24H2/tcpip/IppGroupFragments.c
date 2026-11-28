/*
 * XREFs of IppGroupFragments @ 0x14013B4E8
 * Callers:
 *     IppFragmentPackets @ 0x1400059C0 (IppFragmentPackets.c)
 * Callees:
 *     IppCompleteAndFreePacketList @ 0x140004BC0 (IppCompleteAndFreePacketList.c)
 *     IppCopyPacket @ 0x14001E270 (IppCopyPacket.c)
 *     IppResolveNeighbor @ 0x14006C2E8 (IppResolveNeighbor.c)
 *     IppParseHeaderIntoPacket @ 0x1400D12F8 (IppParseHeaderIntoPacket.c)
 *     IPsecPacketStateClone @ 0x1400E4760 (IPsecPacketStateClone.c)
 *     IppAddFragmentToGroup @ 0x1400EF560 (IppAddFragmentToGroup.c)
 *     IppDeleteFromReassemblySet @ 0x1400F8EE4 (IppDeleteFromReassemblySet.c)
 *     IppOptionalUpdateTosFieldOnFwdPkt @ 0x14010111C (IppOptionalUpdateTosFieldOnFwdPkt.c)
 *     IppTraceReassemblyDrop @ 0x1401402C8 (IppTraceReassemblyDrop.c)
 *     IppInspectForwardedFragmentGroup @ 0x14015D5FC (IppInspectForwardedFragmentGroup.c)
 *     Feature_14921018__private_IsEnabledDeviceUsageNoInline @ 0x140186B80 (Feature_14921018__private_IsEnabledDeviceUsageNoInline.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

char __fastcall IppGroupFragments(__int64 a1, __int64 *a2, __int64 *a3)
{
  __int64 v3; // rsi
  __int64 v4; // r9
  __int64 v6; // r8
  char v8; // r15
  unsigned int *v9; // rbx
  __int64 v10; // rax
  int v11; // r14d
  _DWORD *v13; // rcx
  __int64 v14; // rbx
  __int64 *v15; // r12
  _QWORD *v16; // rcx
  _OWORD *v17; // rax
  __int64 v18; // rax
  int v19; // eax
  __int64 v20; // rsi
  __int64 v21; // rcx
  int IsEnabledDeviceUsageNoInline; // eax
  _QWORD **v23; // rax
  int v24; // eax
  __int64 v25; // rbx
  __int64 v26; // r15
  int v27; // eax
  __int64 *v28; // rdx
  _QWORD *v29; // rcx
  __int64 v30; // r8
  __int64 v31; // r9
  __int64 *v32; // rax
  __int64 v33; // rcx
  int v34; // eax
  __int64 v35; // rdx
  _QWORD *v36; // rsi
  __int64 *v37; // rcx
  unsigned __int8 v38; // dl
  bool v39; // [rsp+28h] [rbp-A1h]
  int v40; // [rsp+28h] [rbp-A1h]
  char v41; // [rsp+60h] [rbp-69h] BYREF
  unsigned int v42; // [rsp+64h] [rbp-65h] BYREF
  __int64 v43; // [rsp+68h] [rbp-61h] BYREF
  __int64 v44; // [rsp+70h] [rbp-59h] BYREF
  unsigned int *v45; // [rsp+78h] [rbp-51h]
  __int64 v46; // [rsp+80h] [rbp-49h]
  _QWORD v47[18]; // [rsp+90h] [rbp-39h] BYREF
  __int64 v48; // [rsp+138h] [rbp+6Fh] BYREF
  __int64 *v49; // [rsp+140h] [rbp+77h]
  __int64 v50; // [rsp+148h] [rbp+7Fh] BYREF

  v49 = a3;
  v3 = 0LL;
  v4 = a2[35];
  v6 = a2[1];
  v46 = a2[28];
  v8 = 0;
  v9 = *(unsigned int **)(v46 + 8);
  v10 = a2[25];
  v43 = 0LL;
  LOBYTE(v48) = 0;
  v42 = 18;
  v39 = (*(_BYTE *)(v10 + 64) & 0x20) != 0;
  v45 = v9;
  LOBYTE(v50) = 0;
  v41 = 0;
  v11 = IppAddFragmentToGroup(a1, v9, v6, v4, 0, v39, 1, &v50, &v43, &v41, (KIRQL *)&v48, &v42);
  if ( v11 < 0 )
  {
    IppTraceReassemblyDrop(v42, a1, v9[2]);
    *(_DWORD *)(a2[1] + 140) = v11;
LABEL_61:
    IppCompleteAndFreePacketList(a2, (_BYTE)v48 == 2);
    return 1;
  }
  if ( !(_BYTE)v50 )
    return 0;
  if ( !v41 )
  {
    v13 = (_DWORD *)a2[27];
    if ( *v13 == 1701736521 )
      IppResolveNeighbor((__int64)v13, 0LL, 0);
    *(_DWORD *)(a2[1] + 140) = 0;
    goto LABEL_61;
  }
  v14 = v43;
  v15 = &v50;
  v50 = 0LL;
  v16 = *(_QWORD **)(v43 + 104);
  *v16 = *(_QWORD *)(v43 + 112);
  *(_QWORD *)(v14 + 112) = 0LL;
  if ( *(_QWORD *)(v14 + 96) )
  {
    while ( 1 )
    {
      v17 = IppCopyPacket((__int64)a2);
      *v15 = (__int64)v17;
      if ( !v17 )
        goto LABEL_29;
      *((_BYTE *)v17 + 185) |= 0x20u;
      LOBYTE(v40) = 1;
      v18 = NetioAllocateAndReferenceNetBufferAndNetBufferList(
              IppFragmentGroupNetBufferListsComplete,
              *(_QWORD *)(v14 + 96),
              *(_QWORD *)(v14 + 96) + 16LL,
              0LL,
              *(_DWORD *)(*(_QWORD *)(v14 + 96) + 56LL),
              v40);
      v16 = (_QWORD *)*v15;
      *(_QWORD *)(*v15 + 8) = v18;
      if ( !*(_QWORD *)(*v15 + 8) )
        goto LABEL_29;
      if ( (Feature_14921018__private_featureState & 0x10) != 0 )
        v19 = Feature_14921018__private_featureState & 1;
      else
        v19 = ((__int64 (*)(void))Feature_14921018__private_IsEnabledDeviceUsageNoInline)();
      if ( v19 )
        *(_QWORD *)(v14 + 96) = **(_QWORD **)(v14 + 96);
      v20 = v43;
      if ( (*(_BYTE *)(*(_QWORD *)(v43 + 56) + 64LL) & 0x20) != 0
        && (unsigned int)FwppvSwitchCopyVmSwitchNblInfo(
                           *(_QWORD *)(v43 + 184),
                           *(_QWORD *)(*v15 + 8),
                           *(_QWORD *)(v43 + 192)) )
      {
        v3 = 0LL;
LABEL_29:
        v11 = -1073741670;
        goto LABEL_30;
      }
      v11 = IPsecPacketStateClone(a2[1], *(_QWORD *)(*v15 + 8));
      if ( v11 < 0 )
        break;
      *(_QWORD *)(*(_QWORD *)(*v15 + 8) + 272LL) = *(unsigned int *)(v20 + 164);
      IppParseHeaderIntoPacket((int *)a1, (_QWORD *)*v15);
      if ( (Feature_14921018__private_featureState & 0x10) != 0 )
        IsEnabledDeviceUsageNoInline = Feature_14921018__private_featureState & 1;
      else
        IsEnabledDeviceUsageNoInline = Feature_14921018__private_IsEnabledDeviceUsageNoInline(v21);
      v3 = 0LL;
      if ( IsEnabledDeviceUsageNoInline )
      {
        v16 = *(_QWORD **)(v14 + 96);
        if ( !v16 )
          v8 = 1;
      }
      else
      {
        v23 = *(_QWORD ***)(v14 + 96);
        v16 = *v23;
        *(_QWORD *)(v14 + 96) = *v23;
      }
      v15 = (__int64 *)*v15;
      if ( !v16 )
        goto LABEL_31;
    }
    v3 = 0LL;
LABEL_30:
    v42 = 3;
  }
LABEL_31:
  if ( (Feature_14921018__private_featureState & 0x10) != 0 )
    v24 = Feature_14921018__private_featureState & 1;
  else
    v24 = Feature_14921018__private_IsEnabledDeviceUsageNoInline(v16);
  if ( v24 )
  {
    if ( v8 )
    {
      v25 = v50;
      if ( v50 )
      {
        v26 = v43;
LABEL_45:
        v44 = 0LL;
        memset(v47, 0, 0x58uLL);
        v28 = &v44;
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
          v3 = v44;
        }
        LOBYTE(v47[9]) = 1;
        BYTE1(v47[9]) = (*(_BYTE *)(*(_QWORD *)v45 + 64LL) & 0x20) != 0;
        v33 = *(unsigned int *)(a1 + 24);
        v47[10] = *(_QWORD *)(v26 + 184);
        v47[0] = v45;
        v47[2] = v31;
        LODWORD(v47[1]) = *(_DWORD *)(v46 + 24);
        LODWORD(v47[3]) = *(_DWORD *)(v30 + 24);
        v47[4] = *(_QWORD *)(v25 + 264);
        v47[5] = *(_QWORD *)(v25 + 248);
        LODWORD(v47[6]) = *(_DWORD *)(v25 + 256);
        v47[7] = *(_QWORD *)(v25 + 216);
        v47[8] = v3;
        BYTE4(v47[1]) = 0;
        BYTE4(v47[3]) = 0;
        v34 = IppInspectForwardedFragmentGroup(v33, v47);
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
          v26 = v43;
        }
        else
        {
          v11 = -1073741285;
          if ( (unsigned int)(v34 - 1) > 1 )
            v11 = 0;
          do
          {
            *(_DWORD *)(v36[1] + 140LL) = v11;
            IppOptionalUpdateTosFieldOnFwdPkt((int *)a1, (__int64)v36);
            v36 = (_QWORD *)*v36;
          }
          while ( v36 );
          v26 = v43;
          if ( v11 >= 0 )
          {
            v37 = v49;
            *v15 = *v49;
            v25 = v50;
            *v37 = v50;
          }
          else
          {
            v42 = 2;
          }
        }
        goto LABEL_57;
      }
    }
  }
  if ( (Feature_14921018__private_featureState & 0x10) != 0 )
    v27 = Feature_14921018__private_featureState & 1;
  else
    v27 = Feature_14921018__private_IsEnabledDeviceUsageNoInline(1LL);
  v26 = v43;
  v25 = v50;
  if ( !v27 && !*(_QWORD *)(v43 + 96) && v50 )
    goto LABEL_45;
LABEL_57:
  IppDeleteFromReassemblySet((KSPIN_LOCK *)(a1 + 22352), v26, v48);
  if ( v42 != 18 )
  {
    IppTraceReassemblyDrop(v42, a1, v45[2]);
    *a2 = v25;
  }
  v38 = (_BYTE)v48 == 2;
  *(_DWORD *)(a2[1] + 140) = v11;
  IppCompleteAndFreePacketList(a2, v38);
  return 1;
}
