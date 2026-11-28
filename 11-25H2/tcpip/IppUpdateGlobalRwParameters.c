/*
 * XREFs of IppUpdateGlobalRwParameters @ 0x140176348
 * Callers:
 *     IppCommitSetAllGlobalParameters @ 0x140175940 (IppCommitSetAllGlobalParameters.c)
 *     IppInitializeProtocolSettings @ 0x140175A7C (IppInitializeProtocolSettings.c)
 * Callees:
 *     WPP_SF_sd @ 0x14005B00C (WPP_SF_sd.c)
 *     IppSetDhcpOperationalStatus @ 0x140177FCC (IppSetDhcpOperationalStatus.c)
 *     IppProtocolFlushPaths @ 0x140179BA8 (IppProtocolFlushPaths.c)
 *     IppUpdateAllProtocolCompartments @ 0x14017EC84 (IppUpdateAllProtocolCompartments.c)
 *     IppLoopbackUpdateECs @ 0x14018098C (IppLoopbackUpdateECs.c)
 */

__int64 __fastcall IppUpdateGlobalRwParameters(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // esi
  int v6; // ebp
  char v7; // r14
  int v8; // ecx
  unsigned int v9; // edx
  __int64 v10; // rcx
  int v11; // ett
  unsigned __int64 v12; // rcx
  int v13; // edx
  int v14; // ecx
  int v15; // edx
  int v16; // ecx
  int v17; // eax
  int v18; // edx
  int v19; // ecx
  int v20; // eax
  int v21; // eax
  int v22; // eax
  __int16 v23; // ax
  char v24; // al
  char v25; // al
  char v26; // al
  int v27; // edx
  int v28; // ecx
  int v29; // edx
  int v30; // ecx
  __int64 v31; // rdx
  int v32; // ecx
  int v33; // eax
  int v34; // eax
  int v35; // eax
  int v36; // eax
  int v37; // eax
  char v38; // cl
  char v39; // al
  char v40; // al
  char v41; // al
  char v42; // al
  char v43; // al
  char v44; // al
  char v45; // al
  char v46; // al
  char v47; // al
  char v48; // al
  char v49; // al
  char v50; // al
  int v51; // eax
  char v52; // al
  char v53; // al
  __int64 v54; // rdx
  char v55; // al
  __int64 result; // rax
  char v57; // al
  char v58; // al
  int v59; // eax
  int v60; // eax
  char v61; // al
  char v62; // al
  char v63; // al
  int v64; // edx

  v3 = -1;
  v6 = -1;
  v7 = -1;
  if ( *(_DWORD *)a2 != -1 )
    *(_DWORD *)(a1 + 19816) = *(_DWORD *)a2;
  v8 = *(_DWORD *)(a2 + 4);
  if ( v8 != -1 )
  {
    v9 = 2 * v8;
    if ( (unsigned int)(2 * v8) >> 1 != v8 )
      v9 = -1;
    *(_DWORD *)(a1 + 19824) += *(_DWORD *)(a1 + 19840);
    *(_DWORD *)(a1 + 19836) = v9;
    do
    {
      v10 = (unsigned int)(1664525 * IppRandomValue + 1013904223);
      v11 = IppRandomValue;
    }
    while ( v11 != _InterlockedCompareExchange(&IppRandomValue, v10, IppRandomValue) );
    v12 = ((unsigned __int64)v9 * v10) >> 32;
    *(_DWORD *)(a1 + 19824) -= v12;
    *(_DWORD *)(a1 + 19840) = v12;
  }
  v13 = *(_DWORD *)(a2 + 8);
  if ( v13 != -1 )
  {
    v14 = 2 * v13;
    if ( (unsigned int)(2 * v13) >> 1 != v13 )
      v14 = -1;
    *(_DWORD *)(a1 + 19820) = v14;
  }
  v15 = *(_DWORD *)(a2 + 12);
  if ( v15 != -1 )
  {
    v16 = 2 * v15;
    if ( (unsigned int)(2 * v15) >> 1 != v15 )
      v16 = -1;
    *(_DWORD *)(a1 + 19824) = v16 - *(_DWORD *)(a1 + 19840);
  }
  v17 = *(_DWORD *)(a2 + 16);
  if ( v17 != -1 )
    *(_DWORD *)(a1 + 19828) = v17;
  v18 = *(_DWORD *)(a2 + 20);
  if ( v18 != -1 )
  {
    v19 = 2 * v18;
    if ( (unsigned int)(2 * v18) >> 1 != v18 )
      v19 = -1;
    *(_DWORD *)(a1 + 19832) = v19;
  }
  if ( *(_DWORD *)(a2 + 24) != -1 )
    *(_BYTE *)(a1 + 19672) = *(_BYTE *)(a2 + 24);
  v20 = *(_DWORD *)(a2 + 28);
  if ( v20 != -1 )
    *(_DWORD *)(a1 + 19676) = v20;
  v21 = *(_DWORD *)(a2 + 32);
  if ( v21 != -1 )
    *(_DWORD *)(a1 + 19680) = v21;
  v22 = *(_DWORD *)(a2 + 36);
  if ( v22 != -1 )
    *(_DWORD *)(a1 + 22460) = v22;
  v23 = *(_WORD *)(a2 + 138);
  if ( v23 != -1 )
    *(_WORD *)(a1 + 22472) = v23;
  v24 = *(_BYTE *)(a2 + 124);
  if ( v24 != -1 )
    *(_BYTE *)(a1 + 19744) = v24;
  v25 = *(_BYTE *)(a2 + 125);
  if ( v25 != -1 )
    *(_BYTE *)(a1 + 19745) = v25;
  v26 = *(_BYTE *)(a2 + 126);
  if ( v26 != -1 )
    *(_BYTE *)(a1 + 19746) = v26;
  if ( *(_DWORD *)(a2 + 60) != -1 )
    *(_BYTE *)(a1 + 19747) = *(_BYTE *)(a2 + 60);
  v27 = *(_DWORD *)(a2 + 48);
  if ( v27 != -1 )
  {
    v28 = 2 * v27;
    if ( (unsigned int)(2 * v27) >> 1 != v27 )
      v28 = -1;
    *(_DWORD *)(a1 + 19748) = v28;
  }
  v29 = *(_DWORD *)(a2 + 52);
  if ( v29 != -1 )
  {
    v30 = 2 * v29;
    if ( (unsigned int)(2 * v29) >> 1 != v29 )
      v30 = -1;
    *(_DWORD *)(a1 + 19752) = v30;
  }
  v31 = *(unsigned int *)(a2 + 56);
  if ( (_DWORD)v31 != -1 )
  {
    v32 = 2 * v31;
    if ( (unsigned int)(2 * v31) >> 1 != (_DWORD)v31 )
      v32 = -1;
    *(_DWORD *)(a1 + 19756) = v32;
  }
  v33 = *(_DWORD *)(a2 + 64);
  if ( v33 != -1 )
    *(_DWORD *)(a1 + 19788) = v33;
  if ( (int *)a1 == &Ipv4Global )
  {
    if ( *(_DWORD *)(a2 + 68) != -1 )
      *(_OWORD *)(a1 + 19796) = *(_OWORD *)(a2 + 68);
    v34 = *(_DWORD *)(a2 + 84);
    if ( v34 != -1 )
      *(_DWORD *)(a1 + 19812) = v34;
  }
  v35 = *(_DWORD *)(a2 + 88);
  if ( v35 != -1 )
    *(_DWORD *)(a1 + 19692) = v35;
  v36 = *(_DWORD *)(a2 + 92);
  if ( v36 != -1 )
    *(_DWORD *)(a1 + 19696) = v36;
  switch ( *(_DWORD *)(a2 + 96) )
  {
    case 2:
      *(_DWORD *)(a1 + 19700) = 1;
      break;
    case 3:
      *(_DWORD *)(a1 + 19700) = 2;
      break;
    case 4:
      *(_DWORD *)(a1 + 19700) = 3;
      break;
  }
  v37 = *(_DWORD *)(a2 + 100);
  if ( v37 != -1 )
    *(_DWORD *)(a1 + 19704) = v37;
  v38 = *(_BYTE *)(a2 + 104);
  if ( v38 != -1 )
    *(_DWORD *)(a1 + 19708) = v38 == 0;
  v39 = *(_BYTE *)(a2 + 105);
  if ( v39 != -1 )
    *(_BYTE *)(a1 + 19712) = v39;
  v40 = *(_BYTE *)(a2 + 106);
  if ( v40 != -1 )
    *(_BYTE *)(a1 + 19713) = v40;
  v41 = *(_BYTE *)(a2 + 107);
  if ( v41 != -1 )
    *(_BYTE *)(a1 + 19714) = v41;
  v42 = *(_BYTE *)(a2 + 108);
  if ( v42 != -1 )
    *(_BYTE *)(a1 + 19715) = v42;
  if ( *(_BYTE *)(a2 + 109) != 0xFF )
    IppSetDhcpOperationalStatus(a1);
  v43 = *(_BYTE *)(a2 + 110);
  if ( v43 != -1 )
    *(_BYTE *)(a1 + 19717) = v43;
  v44 = *(_BYTE *)(a2 + 111);
  if ( v44 != -1 )
    *(_BYTE *)(a1 + 19718) = v44 != 0;
  v45 = *(_BYTE *)(a2 + 112);
  if ( v45 != -1 )
    *(_BYTE *)(a1 + 19719) = v45 != 0;
  v46 = *(_BYTE *)(a2 + 113);
  if ( v46 != -1 )
  {
    v7 = v46 != 0;
    *(_BYTE *)(a1 + 19760) = v46 != 0;
    v6 = v46 != 0;
    *(_DWORD *)(a1 + 19764) = v6;
  }
  v47 = *(_BYTE *)(a2 + 115);
  if ( v47 != -1 )
    *(_BYTE *)(a1 + 19720) = v47 != 0;
  v48 = *(_BYTE *)(a2 + 116);
  if ( v48 != -1 )
    *(_BYTE *)(a1 + 19721) = v48 != 0;
  v49 = *(_BYTE *)(a2 + 128);
  if ( v49 != -1 )
    *(_BYTE *)(a1 + 19722) = v49 != 0;
  v50 = *(_BYTE *)(a2 + 136);
  if ( v50 != -1 )
  {
    *(_BYTE *)(a1 + 19724) = v50 != 0;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_sd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x27u,
        (__int64)&WPP_2b8ef09dcd3c30b72c285c80c7fdef3e_Traceguids,
        *(const char **)(a1 + 8),
        v50 != 0);
    }
  }
  if ( *(_DWORD *)(a2 + 120) != -1 )
  {
    v51 = *(unsigned __int16 *)(a2 + 120);
    *(_WORD *)(a1 + 19684) = v51;
    *(_DWORD *)(a1 + 19688) = v51 - 28;
  }
  v52 = *(_BYTE *)(a2 + 129);
  if ( v52 != -1 )
  {
    v53 = v52 != 0;
    if ( *(_BYTE *)(a1 + 19732) != v53 )
    {
      LOBYTE(v31) = 1;
      *(_BYTE *)(a1 + 19732) = v53;
      IppProtocolFlushPaths(a1, v31);
    }
  }
  v54 = *(unsigned int *)(a2 + 132);
  if ( (_DWORD)v54 == -1 || (_DWORD)v54 == *(_DWORD *)(a1 + 19736) )
  {
    v55 = *(_BYTE *)(a2 + 130);
    if ( v55 == -1 || v55 == *(_BYTE *)(a1 + 19733) )
      goto LABEL_117;
  }
  LOBYTE(a3) = *(_BYTE *)(a2 + 130);
  if ( (_BYTE)a3 == 0xFF )
    LOBYTE(a3) = *(_BYTE *)(a1 + 19733);
  if ( (_DWORD)v54 == -1 )
    v54 = *(unsigned int *)(a1 + 19736);
  result = IppLoopbackUpdateECs(a1, v54, a3);
  if ( (int)result >= 0 )
  {
LABEL_117:
    v57 = *(_BYTE *)(a2 + 152);
    if ( v57 != -1 )
      *(_BYTE *)(a1 + 19726) = v57 != 0;
    if ( (int *)a1 == &Ipv4Global )
    {
      v58 = *(_BYTE *)(a2 + 140);
      if ( v58 != -1 )
        *(_BYTE *)(a1 + 19725) = v58 != 0;
    }
    if ( (__int64 *)a1 == &Ipv6Global )
    {
      v59 = *(_DWORD *)(a2 + 144);
      if ( v59 != -1 )
      {
        *(_DWORD *)(a1 + 19764) = v59;
        v6 = v59;
        v7 = v59 != 0;
        *(_BYTE *)(a1 + 19760) = v59 != 0;
      }
    }
    v60 = *(_DWORD *)(a2 + 148);
    if ( v60 != -1 )
      *(_DWORD *)(a1 + 19768) = v60;
    v61 = *(_BYTE *)(a2 + 153);
    if ( v61 != -1 )
      *(_BYTE *)(a1 + 19727) = v61 != 0;
    v62 = *(_BYTE *)(a2 + 154);
    if ( v62 != -1 )
      *(_BYTE *)(a1 + 19728) = v62 != 0;
    v63 = *(_BYTE *)(a2 + 155);
    if ( v63 != -1 )
      *(_BYTE *)(a1 + 19729) = v63 != 0;
    v64 = *(_DWORD *)(a2 + 24);
    if ( v64 == -1 && *(_DWORD *)(a2 + 28) == -1 && *(_DWORD *)(a2 + 32) == -1 )
    {
      if ( *(_BYTE *)(a2 + 104) != 0xFF )
        goto LABEL_142;
      if ( *(_BYTE *)(a2 + 111) != 0xFF || *(_BYTE *)(a2 + 112) != 0xFF || v7 != -1 )
        goto LABEL_143;
      if ( v6 == -1 )
        return 0LL;
    }
    if ( *(_BYTE *)(a2 + 104) == 0xFF )
    {
LABEL_143:
      IppUpdateAllProtocolCompartments(a1, v64, *(_DWORD *)(a2 + 28), *(_DWORD *)(a2 + 32), v3);
      return 0LL;
    }
LABEL_142:
    v3 = *(_DWORD *)(a1 + 19708);
    goto LABEL_143;
  }
  return result;
}
