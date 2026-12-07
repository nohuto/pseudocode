/*
 * XREFs of IppUpdateGlobalRwParameters
 * Callers:
 *     IppCommitSetAllGlobalParameters
 *     IppInitializeProtocolSettings
 * Callees:
 *     IppLoopbackUpdateECs
 *     IppProtocolFlushPaths
 *     IppSetDhcpOperationalStatus
 *     IppUpdateAllProtocolCompartments
 *     WPP_SF_sd
 */

__int64 __fastcall IppUpdateGlobalRwParameters(KSPIN_LOCK a1, __int64 a2)
{
  int v2; // esi
  int v5; // ebp
  char v6; // r14
  int v7; // ecx
  unsigned int v8; // edx
  __int64 v9; // rcx
  int v10; // ett
  unsigned __int64 v11; // rcx
  int v12; // edx
  int v13; // ecx
  int v14; // edx
  int v15; // ecx
  int v16; // eax
  int v17; // edx
  int v18; // ecx
  int v19; // eax
  int v20; // eax
  int v21; // eax
  __int16 v22; // ax
  char v23; // al
  char v24; // al
  char v25; // al
  int v26; // edx
  int v27; // ecx
  int v28; // edx
  int v29; // ecx
  int v30; // edx
  int v31; // ecx
  int v32; // eax
  int v33; // eax
  int v34; // eax
  int v35; // eax
  int v36; // eax
  char v37; // cl
  char v38; // al
  char v39; // al
  char v40; // al
  char v41; // al
  char v42; // dl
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
  int v54; // edx
  char v55; // al
  unsigned __int8 v56; // r8
  __int64 result; // rax
  char v58; // al
  char v59; // al
  int v60; // eax
  int v61; // eax
  char v62; // al
  char v63; // al
  char v64; // al
  int v65; // edx
  int v66; // [rsp+28h] [rbp-60h]
  int v67; // [rsp+30h] [rbp-58h]

  v2 = -1;
  v5 = -1;
  v6 = -1;
  if ( *(_DWORD *)a2 != -1 )
  {
    *(_DWORD *)(a1 + 19816) = *(_DWORD *)a2;
  }
  v7 = *(_DWORD *)(a2 + 4);
  if ( v7 != -1 )
  {
    v8 = 2 * v7;
    if ( (unsigned int)(2 * v7) >> 1 != v7 )
    {
      v8 = -1;
    }
    *(_DWORD *)(a1 + 19824) += *(_DWORD *)(a1 + 19840);
    *(_DWORD *)(a1 + 19836) = v8;
    do
    {
      v9 = (unsigned int)(1664525 * IppRandomValue + 1013904223);
      v10 = IppRandomValue;
    }
    while ( v10 != _InterlockedCompareExchange(&IppRandomValue, v9, IppRandomValue) );
    v11 = ((unsigned __int64)v8 * v9) >> 32;
    *(_DWORD *)(a1 + 19824) -= v11;
    *(_DWORD *)(a1 + 19840) = v11;
  }
  v12 = *(_DWORD *)(a2 + 8);
  if ( v12 != -1 )
  {
    v13 = 2 * v12;
    if ( (unsigned int)(2 * v12) >> 1 != v12 )
    {
      v13 = -1;
    }
    *(_DWORD *)(a1 + 19820) = v13;
  }
  v14 = *(_DWORD *)(a2 + 12);
  if ( v14 != -1 )
  {
    v15 = 2 * v14;
    if ( (unsigned int)(2 * v14) >> 1 != v14 )
    {
      v15 = -1;
    }
    *(_DWORD *)(a1 + 19824) = v15 - *(_DWORD *)(a1 + 19840);
  }
  v16 = *(_DWORD *)(a2 + 16);
  if ( v16 != -1 )
  {
    *(_DWORD *)(a1 + 19828) = v16;
  }
  v17 = *(_DWORD *)(a2 + 20);
  if ( v17 != -1 )
  {
    v18 = 2 * v17;
    if ( (unsigned int)(2 * v17) >> 1 != v17 )
    {
      v18 = -1;
    }
    *(_DWORD *)(a1 + 19832) = v18;
  }
  if ( *(_DWORD *)(a2 + 24) != -1 )
  {
    *(_BYTE *)(a1 + 19672) = *(_BYTE *)(a2 + 24);
  }
  v19 = *(_DWORD *)(a2 + 28);
  if ( v19 != -1 )
  {
    *(_DWORD *)(a1 + 19676) = v19;
  }
  v20 = *(_DWORD *)(a2 + 32);
  if ( v20 != -1 )
  {
    *(_DWORD *)(a1 + 19680) = v20;
  }
  v21 = *(_DWORD *)(a2 + 36);
  if ( v21 != -1 )
  {
    *(_DWORD *)(a1 + 22460) = v21;
  }
  v22 = *(_WORD *)(a2 + 138);
  if ( v22 != -1 )
  {
    *(_WORD *)(a1 + 22472) = v22;
  }
  v23 = *(_BYTE *)(a2 + 124);
  if ( v23 != -1 )
  {
    *(_BYTE *)(a1 + 19744) = v23;
  }
  v24 = *(_BYTE *)(a2 + 125);
  if ( v24 != -1 )
  {
    *(_BYTE *)(a1 + 19745) = v24;
  }
  v25 = *(_BYTE *)(a2 + 126);
  if ( v25 != -1 )
  {
    *(_BYTE *)(a1 + 19746) = v25;
  }
  if ( *(_DWORD *)(a2 + 60) != -1 )
  {
    *(_BYTE *)(a1 + 19747) = *(_BYTE *)(a2 + 60);
  }
  v26 = *(_DWORD *)(a2 + 48);
  if ( v26 != -1 )
  {
    v27 = 2 * v26;
    if ( (unsigned int)(2 * v26) >> 1 != v26 )
    {
      v27 = -1;
    }
    *(_DWORD *)(a1 + 19748) = v27;
  }
  v28 = *(_DWORD *)(a2 + 52);
  if ( v28 != -1 )
  {
    v29 = 2 * v28;
    if ( (unsigned int)(2 * v28) >> 1 != v28 )
    {
      v29 = -1;
    }
    *(_DWORD *)(a1 + 19752) = v29;
  }
  v30 = *(_DWORD *)(a2 + 56);
  if ( v30 != -1 )
  {
    v31 = 2 * v30;
    if ( (unsigned int)(2 * v30) >> 1 != v30 )
    {
      v31 = -1;
    }
    *(_DWORD *)(a1 + 19756) = v31;
  }
  v32 = *(_DWORD *)(a2 + 64);
  if ( v32 != -1 )
  {
    *(_DWORD *)(a1 + 19788) = v32;
  }
  if ( (int *)a1 == &Ipv4Global )
  {
    if ( *(_DWORD *)(a2 + 68) != -1 )
    {
      *(_OWORD *)(a1 + 19796) = *(_OWORD *)(a2 + 68);
    }
    v33 = *(_DWORD *)(a2 + 84);
    if ( v33 != -1 )
    {
      *(_DWORD *)(a1 + 19812) = v33;
    }
  }
  v34 = *(_DWORD *)(a2 + 88);
  if ( v34 != -1 )
  {
    *(_DWORD *)(a1 + 19692) = v34;
  }
  v35 = *(_DWORD *)(a2 + 92);
  if ( v35 != -1 )
  {
    *(_DWORD *)(a1 + 19696) = v35;
  }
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
  v36 = *(_DWORD *)(a2 + 100);
  if ( v36 != -1 )
  {
    *(_DWORD *)(a1 + 19704) = v36;
  }
  v37 = *(_BYTE *)(a2 + 104);
  if ( v37 != -1 )
  {
    *(_DWORD *)(a1 + 19708) = v37 == 0;
  }
  v38 = *(_BYTE *)(a2 + 105);
  if ( v38 != -1 )
  {
    *(_BYTE *)(a1 + 19712) = v38;
  }
  v39 = *(_BYTE *)(a2 + 106);
  if ( v39 != -1 )
  {
    *(_BYTE *)(a1 + 19713) = v39;
  }
  v40 = *(_BYTE *)(a2 + 107);
  if ( v40 != -1 )
  {
    *(_BYTE *)(a1 + 19714) = v40;
  }
  v41 = *(_BYTE *)(a2 + 108);
  if ( v41 != -1 )
  {
    *(_BYTE *)(a1 + 19715) = v41;
  }
  v42 = *(_BYTE *)(a2 + 109);
  if ( v42 != -1 )
  {
    IppSetDhcpOperationalStatus(a1, v42);
  }
  v43 = *(_BYTE *)(a2 + 110);
  if ( v43 != -1 )
  {
    *(_BYTE *)(a1 + 19717) = v43;
  }
  v44 = *(_BYTE *)(a2 + 111);
  if ( v44 != -1 )
  {
    *(_BYTE *)(a1 + 19718) = v44 != 0;
  }
  v45 = *(_BYTE *)(a2 + 112);
  if ( v45 != -1 )
  {
    *(_BYTE *)(a1 + 19719) = v45 != 0;
  }
  v46 = *(_BYTE *)(a2 + 113);
  if ( v46 != -1 )
  {
    v6 = v46 != 0;
    *(_BYTE *)(a1 + 19760) = v46 != 0;
    v5 = v46 != 0;
    *(_DWORD *)(a1 + 19764) = v5;
  }
  v47 = *(_BYTE *)(a2 + 115);
  if ( v47 != -1 )
  {
    *(_BYTE *)(a1 + 19720) = v47 != 0;
  }
  v48 = *(_BYTE *)(a2 + 116);
  if ( v48 != -1 )
  {
    *(_BYTE *)(a1 + 19721) = v48 != 0;
  }
  v49 = *(_BYTE *)(a2 + 128);
  if ( v49 != -1 )
  {
    *(_BYTE *)(a1 + 19722) = v49 != 0;
  }
  v50 = *(_BYTE *)(a2 + 136);
  if ( v50 != -1 )
  {
    *(_BYTE *)(a1 + 19724) = v50 != 0;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 4u
      && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0 )
    {
      WPP_SF_sd(
        WPP_GLOBAL_Control->Logger,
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
      *(_BYTE *)(a1 + 19732) = v53;
      IppProtocolFlushPaths(a1, 1);
    }
  }
  v54 = *(_DWORD *)(a2 + 132);
  if ( v54 == -1 || v54 == *(_DWORD *)(a1 + 19736) )
  {
    v55 = *(_BYTE *)(a2 + 130);
    if ( v55 == -1 || v55 == *(_BYTE *)(a1 + 19733) )
    {
      goto LABEL_117;
    }
  }
  v56 = *(_BYTE *)(a2 + 130);
  if ( v56 == 0xFF )
  {
    v56 = *(_BYTE *)(a1 + 19733);
  }
  if ( v54 == -1 )
  {
    v54 = *(_DWORD *)(a1 + 19736);
  }
  result = IppLoopbackUpdateECs(a1, v54, v56);
  if ( (int)result >= 0 )
  {
LABEL_117:
    v58 = *(_BYTE *)(a2 + 152);
    if ( v58 != -1 )
    {
      *(_BYTE *)(a1 + 19726) = v58 != 0;
    }
    if ( (int *)a1 == &Ipv4Global )
    {
      v59 = *(_BYTE *)(a2 + 140);
      if ( v59 != -1 )
      {
        *(_BYTE *)(a1 + 19725) = v59 != 0;
      }
    }
    if ( (__int64 *)a1 == &Ipv6Global )
    {
      v60 = *(_DWORD *)(a2 + 144);
      if ( v60 != -1 )
      {
        *(_DWORD *)(a1 + 19764) = v60;
        v5 = v60;
        v6 = v60 != 0;
        *(_BYTE *)(a1 + 19760) = v60 != 0;
      }
    }
    v61 = *(_DWORD *)(a2 + 148);
    if ( v61 != -1 )
    {
      *(_DWORD *)(a1 + 19768) = v61;
    }
    v62 = *(_BYTE *)(a2 + 153);
    if ( v62 != -1 )
    {
      *(_BYTE *)(a1 + 19727) = v62 != 0;
    }
    v63 = *(_BYTE *)(a2 + 154);
    if ( v63 != -1 )
    {
      *(_BYTE *)(a1 + 19728) = v63 != 0;
    }
    v64 = *(_BYTE *)(a2 + 155);
    if ( v64 != -1 )
    {
      *(_BYTE *)(a1 + 19729) = v64 != 0;
    }
    v65 = *(_DWORD *)(a2 + 24);
    if ( v65 == -1 && *(_DWORD *)(a2 + 28) == -1 && *(_DWORD *)(a2 + 32) == -1 )
    {
      if ( *(_BYTE *)(a2 + 104) != 0xFF )
      {
        goto LABEL_142;
      }
      if ( *(_BYTE *)(a2 + 111) != 0xFF || *(_BYTE *)(a2 + 112) != 0xFF || v6 != -1 )
      {
        goto LABEL_143;
      }
      if ( v5 == -1 )
      {
        return 0LL;
      }
    }
    if ( *(_BYTE *)(a2 + 104) == 0xFF )
    {
LABEL_143:
      IppUpdateAllProtocolCompartments(
        a1,
        v65,
        *(_DWORD *)(a2 + 28),
        *(_DWORD *)(a2 + 32),
        v2,
        v66,
        v67,
        *(_BYTE *)(a2 + 111),
        *(_BYTE *)(a2 + 112),
        v6,
        v5);
      return 0LL;
    }
LABEL_142:
    v2 = *(_DWORD *)(a1 + 19708);
    goto LABEL_143;
  }
  return result;
}
