/*
 * XREFs of IpGetAllGlobalParameters @ 0x140175260
 * Callers:
 *     <none>
 * Callees:
 *     IppTicksToSeconds @ 0x140095E70 (IppTicksToSeconds.c)
 *     NetioGetNextActiveProcessor @ 0x1400EE3E0 (NetioGetNextActiveProcessor.c)
 *     Feature_CLAT_DHCP_Option108__private_IsEnabledDeviceUsageNoInline @ 0x14013D1D4 (Feature_CLAT_DHCP_Option108__private_IsEnabledDeviceUsageNoInline.c)
 *     Feature_TCPIP_IpHealthQei__private_IsEnabledDeviceUsageNoInline @ 0x1401427BC (Feature_TCPIP_IpHealthQei__private_IsEnabledDeviceUsageNoInline.c)
 *     Feature_CLAT_Preview2_DhcpIPxlatPolicyMgr__private_IsEnabledDeviceUsageNoInline @ 0x140174EF8 (Feature_CLAT_Preview2_DhcpIPxlatPolicyMgr__private_IsEnabledDeviceUsageNoInline.c)
 *     IppIsSystemIpv6OnlyCapableRfc8925 @ 0x140175D48 (IppIsSystemIpv6OnlyCapableRfc8925.c)
 *     memmove @ 0x1401B7300 (memmove.c)
 *     memset @ 0x1401B7600 (memset.c)
 */

__int64 __fastcall IpGetAllGlobalParameters(__int64 a1)
{
  __int64 v2; // rbx
  int v3; // ecx
  int v4; // ecx
  unsigned int v6; // ecx
  int v7; // eax
  unsigned int v8; // ecx
  int v9; // eax
  unsigned int v10; // ecx
  int v11; // eax
  unsigned int v12; // ecx
  int v13; // eax
  unsigned int v14; // ecx
  int v15; // eax
  unsigned int v16; // ecx
  int v17; // eax
  unsigned int v18; // ecx
  int v19; // eax
  int v20; // ecx
  int v21; // ecx
  int v22; // ecx
  bool v23; // zf
  char v24; // al
  int IsEnabledDeviceUsageNoInline; // eax
  _OWORD *v26; // rdx
  __int128 v27; // xmm0
  __int128 v28; // xmm1
  __int128 v29; // xmm0
  __int128 v30; // xmm1
  __int128 v31; // xmm0
  __int128 v32; // xmm1
  __int128 v33; // xmm0
  _OWORD *v34; // rdx
  __int64 v35; // rax
  KIRQL CurrentIrql; // r14
  int LockArray_high; // eax
  __int64 v38; // rdi
  __int64 v40; // rax
  __int64 v42; // rax
  int v43; // ecx
  int v44; // eax
  int v45; // ecx
  __int64 v47; // rax
  int v48; // eax
  int v49; // eax
  int v50; // eax
  _OWORD Src[14]; // [rsp+20h] [rbp-99h] BYREF
  int i; // [rsp+120h] [rbp+67h] BYREF

  v2 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
  if ( (Feature_CLAT_DHCP_Option108__private_featureState & 0x10) == 0 )
    Feature_CLAT_DHCP_Option108__private_IsEnabledDeviceUsageNoInline();
  v3 = *(_DWORD *)(a1 + 32);
  if ( v3 )
  {
    v4 = v3 - 1;
    if ( v4 )
    {
      if ( v4 == 1 )
        return 2147483674LL;
      return 3221225485LL;
    }
  }
  if ( *(_QWORD *)(a1 + 40) )
  {
    memset(Src, 0, 0x9CuLL);
    v6 = *(_DWORD *)(v2 + 19836);
    LODWORD(Src[0]) = *(_DWORD *)(v2 + 19816);
    v7 = IppTicksToSeconds(v6);
    v8 = *(_DWORD *)(v2 + 19820);
    DWORD1(Src[0]) = v7;
    v9 = IppTicksToSeconds(v8);
    v10 = *(_DWORD *)(v2 + 19824) + *(_DWORD *)(v2 + 19840);
    DWORD2(Src[0]) = v9;
    v11 = IppTicksToSeconds(v10);
    v12 = *(_DWORD *)(v2 + 19832);
    HIDWORD(Src[0]) = v11;
    LODWORD(Src[1]) = *(_DWORD *)(v2 + 19828);
    v13 = IppTicksToSeconds(v12);
    v14 = *(_DWORD *)(v2 + 19748);
    DWORD1(Src[1]) = v13;
    DWORD2(Src[1]) = *(unsigned __int8 *)(v2 + 19672);
    HIDWORD(Src[1]) = *(_DWORD *)(v2 + 19676);
    DWORD1(Src[2]) = *(_DWORD *)(v2 + 22460);
    WORD5(Src[8]) = *(_WORD *)(v2 + 22472);
    LODWORD(Src[2]) = *(_DWORD *)(v2 + 19680);
    WORD6(Src[7]) = *(_WORD *)(v2 + 19744);
    BYTE14(Src[7]) = *(_BYTE *)(v2 + 19746);
    HIDWORD(Src[3]) = *(unsigned __int8 *)(v2 + 19747);
    v15 = IppTicksToSeconds(v14);
    v16 = *(_DWORD *)(v2 + 19752);
    LODWORD(Src[3]) = v15;
    v17 = IppTicksToSeconds(v16);
    v18 = *(_DWORD *)(v2 + 19756);
    DWORD1(Src[3]) = v17;
    v19 = IppTicksToSeconds(v18);
    v20 = *(_DWORD *)(v2 + 19700);
    DWORD2(Src[3]) = v19;
    LODWORD(Src[4]) = *(_DWORD *)(v2 + 19788);
    *((_QWORD *)&Src[5] + 1) = *(_QWORD *)(v2 + 19692);
    v21 = v20 - 1;
    if ( v21 )
    {
      v22 = v21 - 1;
      if ( v22 )
      {
        if ( v22 == 1 )
          LODWORD(Src[6]) = 4;
      }
      else
      {
        LODWORD(Src[6]) = 3;
      }
    }
    else
    {
      LODWORD(Src[6]) = 2;
    }
    v23 = *(_DWORD *)(v2 + 19708) == 0;
    DWORD1(Src[6]) = *(_DWORD *)(v2 + 19704);
    v24 = *(_BYTE *)(v2 + 19712);
    BYTE8(Src[6]) = v23;
    BYTE9(Src[6]) = v24;
    *(_DWORD *)((char *)&Src[6] + 10) = *(_DWORD *)(v2 + 19713);
    HIWORD(Src[6]) = *(_WORD *)(v2 + 19717);
    LOBYTE(Src[7]) = *(_BYTE *)(v2 + 19719);
    BYTE1(Src[7]) = *(_BYTE *)(v2 + 19760);
    DWORD2(Src[7]) = *(unsigned __int16 *)(v2 + 19684);
    LOBYTE(Src[8]) = *(_BYTE *)(v2 + 19722);
    BYTE8(Src[8]) = *(_BYTE *)(v2 + 19724);
    *(_WORD *)((char *)&Src[8] + 1) = *(_WORD *)(v2 + 19732);
    DWORD1(Src[8]) = *(_DWORD *)(v2 + 19736);
    BYTE12(Src[8]) = *(_BYTE *)(v2 + 19725);
    *(_QWORD *)&Src[9] = *(_QWORD *)(v2 + 19764);
    DWORD2(Src[9]) = *(_DWORD *)(v2 + 19726);
    if ( (Feature_CLAT_DHCP_Option108__private_featureState & 0x10) != 0 )
      IsEnabledDeviceUsageNoInline = Feature_CLAT_DHCP_Option108__private_featureState & 1;
    else
      IsEnabledDeviceUsageNoInline = Feature_CLAT_DHCP_Option108__private_IsEnabledDeviceUsageNoInline();
    v26 = *(_OWORD **)(a1 + 40);
    v27 = Src[0];
    v28 = Src[1];
    if ( IsEnabledDeviceUsageNoInline )
      *(_DWORD *)(a1 + 48) = 156;
    *v26 = v27;
    v29 = Src[2];
    v26[1] = v28;
    v30 = Src[3];
    v26[2] = v29;
    v31 = Src[4];
    v26[3] = v30;
    v32 = Src[5];
    v26[4] = v31;
    v33 = Src[6];
    v26[5] = v32;
    v26[6] = v33;
    v34 = v26 + 8;
    *(v34 - 1) = Src[7];
    v35 = *(_QWORD *)&Src[9];
    *v34 = Src[8];
    *((_QWORD *)v34 + 2) = v35;
    *((_DWORD *)v34 + 6) = DWORD2(Src[9]);
  }
  if ( *(_QWORD *)(a1 + 56) )
  {
    memset(Src, 0, 0xD8uLL);
    CurrentIrql = KeGetCurrentIrql();
    LODWORD(Src[0]) = *(_DWORD *)(v2 + 19864);
    DWORD1(Src[0]) = *(_DWORD *)(v2 + 496);
    DWORD2(Src[0]) = *(_DWORD *)(v2 + 19416);
    HIDWORD(Src[0]) = *(_DWORD *)(v2 + 19928);
    LODWORD(Src[12]) = IppTicksToSeconds(*(_DWORD *)(v2 + 19840));
    if ( CurrentIrql == 2 )
    {
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    }
    else
    {
      if ( CurrentIrql )
        return 3221225485LL;
      LockArray_high = 0;
    }
    for ( i = LockArray_high; ; LockArray_high = i )
    {
      v38 = *(_QWORD *)(v2 + 20264) + ((__int64)LockArray_high << 8);
      *(_QWORD *)&Src[1] += *(_QWORD *)v38;
      *((_QWORD *)&Src[1] + 1) += *(_QWORD *)(v38 + 8);
      *(_QWORD *)&Src[2] += *(_QWORD *)(v38 + 16);
      *((_QWORD *)&Src[2] + 1) += *(_QWORD *)(v38 + 24);
      *(_QWORD *)&Src[3] += *(_QWORD *)(v38 + 32);
      *((_QWORD *)&Src[3] + 1) += *(_QWORD *)(v38 + 40);
      *(_QWORD *)&Src[4] += *(_QWORD *)(v38 + 48);
      *((_QWORD *)&Src[4] + 1) += *(_QWORD *)(v38 + 56);
      *(_QWORD *)&Src[5] += *(_QWORD *)(v38 + 64);
      *((_QWORD *)&Src[5] + 1) += *(_QWORD *)(v38 + 72);
      *(_QWORD *)&Src[6] += *(_QWORD *)(v38 + 80);
      *((_QWORD *)&Src[6] + 1) += *(_QWORD *)(v38 + 88);
      *(_QWORD *)&Src[7] += *(_QWORD *)(v38 + 96);
      *((_QWORD *)&Src[7] + 1) += *(_QWORD *)(v38 + 104);
      LODWORD(Src[8]) += *(_DWORD *)(v38 + 112);
      DWORD2(Src[8]) += *(_DWORD *)(v38 + 120);
      HIDWORD(Src[8]) += *(_DWORD *)(v38 + 124);
      LODWORD(Src[9]) += *(_DWORD *)(v38 + 128);
      if ( (Feature_TCPIP_IpHealthQei__private_featureState & 0x10) != 0
         ? Feature_TCPIP_IpHealthQei__private_featureState & 1
         : Feature_TCPIP_IpHealthQei__private_IsEnabledDeviceUsageNoInline() )
      {
        v40 = *(_QWORD *)(v38 + 136);
      }
      else
      {
        LODWORD(v40) = *(_DWORD *)(v38 + 132);
      }
      DWORD1(Src[9]) += v40;
      DWORD2(Src[9]) += *(_DWORD *)(v38 + 144);
      if ( (Feature_TCPIP_IpHealthQei__private_featureState & 0x10) != 0
         ? Feature_TCPIP_IpHealthQei__private_featureState & 1
         : Feature_TCPIP_IpHealthQei__private_IsEnabledDeviceUsageNoInline() )
      {
        v42 = *(_QWORD *)(v38 + 152);
      }
      else
      {
        LODWORD(v42) = *(_DWORD *)(v38 + 148);
      }
      v43 = *(_DWORD *)(v38 + 160);
      HIDWORD(Src[9]) += v42;
      v44 = *(_DWORD *)(v38 + 164);
      LODWORD(Src[10]) += *(_DWORD *)(v38 + 212) + v43;
      v45 = *(_DWORD *)(v38 + 168);
      DWORD1(Src[10]) += v44;
      DWORD2(Src[10]) += *(_DWORD *)(v38 + 208) + v45;
      if ( (Feature_TCPIP_IpHealthQei__private_featureState & 0x10) != 0
         ? Feature_TCPIP_IpHealthQei__private_featureState & 1
         : Feature_TCPIP_IpHealthQei__private_IsEnabledDeviceUsageNoInline() )
      {
        LODWORD(Src[11]) += *(_QWORD *)(v38 + 176);
        v47 = *(_QWORD *)(v38 + 192);
      }
      else
      {
        LODWORD(Src[11]) += *(_DWORD *)(v38 + 172);
        LODWORD(v47) = *(_DWORD *)(v38 + 184);
      }
      DWORD1(Src[11]) += v47;
      DWORD2(Src[11]) += *(_DWORD *)(v38 + 200);
      HIDWORD(Src[11]) += *(_DWORD *)(v38 + 204);
      DWORD2(Src[12]) += *(_DWORD *)(v38 + 224);
      DWORD1(Src[12]) += *(_DWORD *)(v38 + 220);
      if ( CurrentIrql || !NetioGetNextActiveProcessor(&i) )
        break;
    }
    HIDWORD(Src[10]) = DWORD1(Src[11]) + LODWORD(Src[11]);
    if ( (Feature_CLAT_DHCP_Option108__private_featureState & 0x10) != 0 )
      v48 = Feature_CLAT_DHCP_Option108__private_featureState & 1;
    else
      v48 = Feature_CLAT_DHCP_Option108__private_IsEnabledDeviceUsageNoInline();
    if ( v48 )
    {
      if ( (Feature_CLAT_Preview2_DhcpIPxlatPolicyMgr__private_featureState & 0x10) != 0 )
        v49 = Feature_CLAT_Preview2_DhcpIPxlatPolicyMgr__private_featureState & 1;
      else
        v49 = Feature_CLAT_Preview2_DhcpIPxlatPolicyMgr__private_IsEnabledDeviceUsageNoInline();
      if ( v49 )
        LOBYTE(Src[13]) = 0;
      else
        LOBYTE(Src[13]) = IppIsSystemIpv6OnlyCapableRfc8925();
      *(_DWORD *)(a1 + 64) = *(_DWORD *)(a1 + 64) < 0xD8u ? 208 : 216;
    }
    memmove(*(void **)(a1 + 56), Src, *(unsigned int *)(a1 + 64));
  }
  if ( *(_QWORD *)(a1 + 72) )
  {
    i = IppTicksToSeconds(0x78u);
    if ( (Feature_CLAT_DHCP_Option108__private_featureState & 0x10) != 0 )
      v50 = Feature_CLAT_DHCP_Option108__private_featureState & 1;
    else
      v50 = Feature_CLAT_DHCP_Option108__private_IsEnabledDeviceUsageNoInline();
    if ( v50 )
      *(_DWORD *)(a1 + 80) = 4;
    memmove(*(void **)(a1 + 72), &i, *(unsigned int *)(a1 + 80));
  }
  return 0LL;
}
