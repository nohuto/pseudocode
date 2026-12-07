/*
 * XREFs of PciBridgeComputeRequirements
 * Callers:
 *     PciBus_QueryStop
 * Callees:
 *     __security_check_cookie
 *     memset
 *     PciBridgeAddRequirements
 *     PciBridgeGetRequirementsForDevice
 */

__int64 __fastcall PciBridgeComputeRequirements(__int64 a1, _OWORD *a2, _OWORD *a3, _OWORD *a4)
{
  char v5; // al
  __int64 v6; // r13
  bool v7; // zf
  int v8; // eax
  __int64 v9; // r15
  int v10; // r12d
  __int64 i; // rdi
  int RequirementsForDevice; // esi
  __int64 v13; // rax
  __int64 v15; // rdi
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rcx
  _QWORD *v19; // r8
  __int64 v20; // rcx
  __int128 *v21; // rdx
  unsigned int j; // r12d
  _OWORD *v23; // r15
  _BYTE *v24; // rsi
  __int64 v25; // rax
  __int128 *v26; // rdi
  _BYTE *v27; // r14
  _CM_PARTIAL_RESOURCE_DESCRIPTOR *v28; // rcx
  ULONGLONG v29; // rax
  ULONGLONG v30; // rdx
  ULONGLONG v31; // rcx
  unsigned __int64 v32; // r8
  unsigned __int64 v33; // r10
  unsigned __int64 v34; // r11
  unsigned __int64 v35; // rcx
  int v36; // eax
  unsigned __int64 v37; // rdx
  unsigned __int64 v38; // rax
  unsigned __int64 v39; // rdx
  unsigned __int64 v40; // rax
  unsigned __int64 v41; // r9
  __int64 v42; // rcx
  __int64 v43; // rax
  __int128 v44; // xmm1
  __int128 v45; // xmm0
  __int128 v46; // xmm1
  unsigned __int64 v47; // rdx
  __int64 v48; // r8
  unsigned __int64 v49; // rcx
  unsigned __int64 v50; // rdx
  __int64 v51; // r8
  unsigned __int64 v52; // rcx
  __int128 v53; // xmm1
  __int128 v54; // xmm1
  __int128 v55; // xmm1
  __int128 v56; // xmm1
  __int128 v57; // xmm0
  __int128 v58; // xmm1
  __int128 v59; // xmm0
  __int128 v60; // xmm1
  __int128 v61; // xmm0
  __int128 v62; // xmm1
  __int128 v63; // xmm0
  __int128 v64; // xmm1
  __int128 v65; // xmm0
  __int128 v66; // xmm1
  __int128 v67; // xmm0
  __int128 v68; // xmm1
  __int128 v69; // xmm0
  __int128 v70; // xmm1
  __int128 v71; // xmm0
  __int128 v72; // xmm1
  __int128 v73; // xmm0
  __int128 v74; // xmm1
  __int128 v75; // xmm0
  __int128 v76; // xmm1
  __int128 v77; // xmm0
  __int128 v78; // xmm1
  int v79; // [rsp+30h] [rbp-D0h]
  char *v80; // [rsp+38h] [rbp-C8h]
  _BYTE v84[160]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v85[160]; // [rsp+100h] [rbp+0h] BYREF
  __int128 v86; // [rsp+1A0h] [rbp+A0h] BYREF
  __int128 v87; // [rsp+1B0h] [rbp+B0h]
  __int128 v88; // [rsp+1C0h] [rbp+C0h] BYREF
  __int128 v89; // [rsp+1D0h] [rbp+D0h]
  __int128 v90; // [rsp+1E0h] [rbp+E0h] BYREF
  __int128 v91; // [rsp+1F0h] [rbp+F0h]
  __int128 v92; // [rsp+200h] [rbp+100h]
  __int128 v93; // [rsp+210h] [rbp+110h]
  __int128 v94; // [rsp+220h] [rbp+120h]
  __int128 v95; // [rsp+230h] [rbp+130h]
  _QWORD v96[20]; // [rsp+240h] [rbp+140h] BYREF
  _QWORD v97[20]; // [rsp+2E0h] [rbp+1E0h] BYREF

  memset(v84, 0, 0x99uLL);
  memset(v85, 0, 0x99uLL);
  memset(v96, 0, 0x99uLL);
  memset(v97, 0, 0x99uLL);
  v5 = v84[32];
  v6 = a1 + 48;
  v7 = *(_BYTE *)(a1 + 48) == 0;
  *(_QWORD *)&v84[80] = 1LL;
  if ( !v7 )
  {
    v5 = 1;
  }
  *(_QWORD *)&v84[16] = 1LL;
  v84[32] = v5;
  v8 = *(_DWORD *)(a1 + 916);
  *(_QWORD *)&v84[48] = 1LL;
  *(_QWORD *)&v84[88] = 0LL;
  *(_QWORD *)&v84[24] = 0LL;
  *(_QWORD *)&v84[56] = 0LL;
  *(_QWORD *)&v85[80] = 1LL;
  *(_QWORD *)&v85[16] = 1LL;
  *(_QWORD *)&v85[48] = 1LL;
  *(_QWORD *)&v85[88] = 0LL;
  *(_QWORD *)&v85[24] = 0LL;
  *(_QWORD *)&v85[56] = 0LL;
  if ( (v8 & 4) != 0 )
  {
    v84[64] = 1;
    v85[64] = 1;
  }
  v9 = *(_QWORD *)a1;
  v10 = 0;
  v79 = 0;
  KeEnterCriticalRegion();
  KeWaitForSingleObject((PVOID)(v9 + 168), Executive, 0, 0, 0LL);
  for ( i = *(_QWORD *)(v9 + 152); i; i = *(_QWORD *)(i + 152) )
  {
    RequirementsForDevice = PciBridgeGetRequirementsForDevice((__int64 *)a1, i, (__int64)v96, (__int64)v97);
    if ( RequirementsForDevice < 0 )
    {
      KeSetEvent((PRKEVENT)(v9 + 168), 0, 0);
      KeLeaveCriticalRegion();
      return (unsigned int)RequirementsForDevice;
    }
    v13 = *(_QWORD *)(i + 216);
    if ( v13 && *(_WORD *)(v13 + 400) )
    {
      if ( *(_BYTE *)(a1 + 16) && v96[1] )
      {
        *(_BYTE *)(a1 + 16) = 0;
        *(_QWORD *)(a1 + 24) = 0x100000LL;
        *(_QWORD *)(a1 + 32) = 0x100000LL;
      }
      if ( *(_BYTE *)v6 )
      {
        if ( v96[5] )
        {
          *(_BYTE *)v6 = 0;
          *(_QWORD *)(a1 + 56) = 0x100000LL;
          *(_QWORD *)(a1 + 64) = 0x100000LL;
        }
      }
    }
    v79 = ++v10;
    PciBridgeAddRequirements(a1, v84, v96, 1);
    PciBridgeAddRequirements(a1, v85, v97, 1);
  }
  KeSetEvent((PRKEVENT)(v9 + 168), 0, 0);
  KeLeaveCriticalRegion();
  v86 = *(_OWORD *)v84;
  v87 = *(_OWORD *)&v84[16];
  v88 = *(_OWORD *)&v84[32];
  v89 = *(_OWORD *)&v84[48];
  v90 = *(_OWORD *)&v84[64];
  v91 = *(_OWORD *)&v84[80];
  v92 = *(_OWORD *)&v84[96];
  v93 = *(_OWORD *)&v84[112];
  v94 = *(_OWORD *)&v84[128];
  v95 = *(_OWORD *)&v84[144];
  KeEnterCriticalRegion();
  KeWaitForSingleObject(&PciGlobalLock, Executive, 0, 0, 0LL);
  v15 = *(_QWORD *)(v9 + 120);
  if ( v15 )
  {
    do
    {
      v16 = *(_QWORD *)(v15 + 144);
      if ( v16 )
      {
        v17 = *(_QWORD *)(v15 + 144);
        if ( *(_BYTE *)(a1 + 16) && !*(_BYTE *)(v16 + 16) )
        {
          *(_BYTE *)(a1 + 16) = 0;
          v17 = *(_QWORD *)(v15 + 144);
        }
        v18 = v17;
        if ( *(_BYTE *)v6 && !*(_BYTE *)(v17 + 48) )
        {
          *(_BYTE *)v6 = 0;
          v18 = *(_QWORD *)(v15 + 144);
        }
        if ( (*(_DWORD *)(a1 + 916) & 4) == 0 && *(_BYTE *)(a1 + 80) && !*(_BYTE *)(v18 + 80) )
        {
          *(_BYTE *)(a1 + 80) = 0;
        }
        ++v10;
        PciBridgeAddRequirements(a1, v84, (_QWORD *)(*(_QWORD *)(v15 + 144) + 176LL), 0);
        PciBridgeAddRequirements(a1, &v86, (_QWORD *)(*(_QWORD *)(v15 + 144) + 336LL), 0);
        v19 = (_QWORD *)(*(_QWORD *)(v15 + 144) + 496LL);
        v20 = a1;
        if ( (*(_DWORD *)(a1 + 916) & 4) != 0 )
        {
          v21 = (__int128 *)v85;
        }
        else
        {
          PciBridgeAddRequirements(a1, v84, v19, 0);
          v21 = &v86;
          v19 = (_QWORD *)(*(_QWORD *)(v15 + 144) + 496LL);
          v20 = a1;
        }
        PciBridgeAddRequirements(v20, v21, v19, 0);
      }
      v15 = *(_QWORD *)(v15 + 112);
    }
    while ( v15 );
    v79 = v10;
  }
  KeSetEvent(&PciGlobalLock, 0, 0);
  KeLeaveCriticalRegion();
  for ( j = 0; j < 3; ++j )
  {
    if ( j )
    {
      if ( j == 1 )
      {
        v23 = a2;
        v80 = (char *)&v86 + 8;
        v24 = v84;
        v26 = &v86;
        v25 = 656LL;
        v6 = a1 + 16;
        v27 = &v84[8];
      }
      else
      {
        v23 = a2 + 2;
        v80 = (char *)&v88 + 8;
        v24 = &v84[32];
        v25 = 676LL;
        v26 = &v88;
        v27 = &v84[40];
      }
    }
    else
    {
      v80 = (char *)&v90 + 8;
      v24 = &v84[64];
      v25 = 696LL;
      v26 = &v90;
      v23 = a2 + 4;
      v6 = a1 + 80;
      v27 = &v84[72];
    }
    v28 = (_CM_PARTIAL_RESOURCE_DESCRIPTOR *)(a1 + v25);
    if ( *(_BYTE *)v6 )
    {
      *v24 = 1;
      *(_BYTE *)v26 = 1;
    }
    else
    {
      *v24 = 0;
      *(_BYTE *)v26 = 0;
      if ( v28->Type )
      {
        if ( v28->u.Generic.Length )
        {
          v29 = RtlCmDecodeMemIoResource(v28, 0LL);
          v30 = v29;
          if ( *(_QWORD *)v27 > v29 )
          {
            v30 = *(_QWORD *)v27;
          }
          v31 = *((_QWORD *)v26 + 1);
          *((_QWORD *)v24 + 1) = v30;
          if ( v31 > v29 )
          {
            v29 = v31;
          }
          *((_QWORD *)v26 + 1) = v29;
        }
        else
        {
          *(_QWORD *)v27 = 0LL;
          *((_QWORD *)v26 + 1) = 0LL;
        }
      }
      v32 = *(_QWORD *)(v6 + 16);
      v33 = *((_QWORD *)v24 + 2);
      v34 = *((_QWORD *)v26 + 2);
      v35 = *((_QWORD *)v24 + 1);
      if ( v33 <= v32 )
      {
        v33 = *(_QWORD *)(v6 + 16);
      }
      *((_QWORD *)v24 + 2) = v33;
      if ( v34 <= v32 )
      {
        v34 = v32;
      }
      *((_QWORD *)v26 + 2) = v34;
      if ( v35 || (v36 = v79, v37 = 0LL, !v79) )
      {
        if ( v35 <= *(_QWORD *)(v6 + 8) )
        {
          v35 = *(_QWORD *)(v6 + 8);
        }
        *((_QWORD *)v24 + 1) = v35;
        v38 = v35 - 1;
        if ( v32 )
        {
          v39 = v32 - 1;
          v40 = v32 + v38;
        }
        else
        {
          v39 = v33 - 1;
          v40 = v33 + v38;
        }
        v37 = v40 & ~v39;
        v36 = v79;
        *(_QWORD *)v27 = v37;
      }
      v41 = *((_QWORD *)v26 + 1);
      if ( v41 || !v36 )
      {
        if ( v41 <= *(_QWORD *)(v6 + 8) )
        {
          v41 = *(_QWORD *)(v6 + 8);
        }
        *((_QWORD *)v26 + 1) = v41;
        if ( v32 )
        {
          v42 = ~(v32 - 1);
          v43 = v32 + v41 - 1;
        }
        else
        {
          v42 = v41 + v34 - 1;
          v43 = ~(v34 - 1);
        }
        *(_QWORD *)v80 = v43 & v42;
      }
      if ( v37 < *((_QWORD *)v23 + 1) && v33 <= *((_QWORD *)v23 + 2) )
      {
        v44 = *((_OWORD *)v24 + 1);
        *v26 = *(_OWORD *)v24;
        v45 = *v23;
        v26[1] = v44;
        v46 = v23[1];
        *(_OWORD *)v24 = v45;
        *((_OWORD *)v24 + 1) = v46;
      }
      v47 = *((_QWORD *)v24 + 1);
      if ( v47 )
      {
        v48 = *((_QWORD *)v24 + 3);
        if ( v48 )
        {
          v49 = (v48 + *((_QWORD *)v24 + 2) - 1LL) & ~(*((_QWORD *)v24 + 2) - 1LL);
          *((_QWORD *)v24 + 3) = v49;
          if ( v49 > v47 )
          {
            *((_QWORD *)v24 + 3) = v47;
          }
        }
      }
      v50 = *((_QWORD *)v26 + 1);
      if ( v50 )
      {
        v51 = *((_QWORD *)v26 + 3);
        if ( v51 )
        {
          v52 = (v51 + *((_QWORD *)v26 + 2) - 1LL) & ~(*((_QWORD *)v26 + 2) - 1LL);
          *((_QWORD *)v26 + 3) = v52;
          if ( v52 > v50 )
          {
            *((_QWORD *)v26 + 3) = v50;
          }
        }
      }
    }
    v6 = a1 + 48;
  }
  v53 = *(_OWORD *)&v84[16];
  *a2 = *(_OWORD *)v84;
  a2[1] = v53;
  v54 = *(_OWORD *)&v84[48];
  a2[2] = *(_OWORD *)&v84[32];
  a2[3] = v54;
  v55 = *(_OWORD *)&v84[80];
  a2[4] = *(_OWORD *)&v84[64];
  a2[5] = v55;
  v56 = *(_OWORD *)&v84[112];
  a2[6] = *(_OWORD *)&v84[96];
  v57 = *(_OWORD *)&v84[128];
  a2[7] = v56;
  v58 = *(_OWORD *)&v84[144];
  a2[8] = v57;
  v59 = v86;
  a2[9] = v58;
  v60 = v87;
  *a3 = v59;
  v61 = v88;
  a3[1] = v60;
  v62 = v89;
  a3[2] = v61;
  v63 = v90;
  a3[3] = v62;
  v64 = v91;
  a3[4] = v63;
  v65 = v92;
  a3[5] = v64;
  v66 = v93;
  a3[6] = v65;
  v67 = v94;
  a3[7] = v66;
  v68 = v95;
  a3[8] = v67;
  v69 = *(_OWORD *)v85;
  a3[9] = v68;
  v70 = *(_OWORD *)&v85[16];
  *a4 = v69;
  v71 = *(_OWORD *)&v85[32];
  a4[1] = v70;
  v72 = *(_OWORD *)&v85[48];
  a4[2] = v71;
  v73 = *(_OWORD *)&v85[64];
  a4[3] = v72;
  v74 = *(_OWORD *)&v85[80];
  a4[4] = v73;
  v75 = *(_OWORD *)&v85[96];
  a4[5] = v74;
  v76 = *(_OWORD *)&v85[112];
  a4[6] = v75;
  v77 = *(_OWORD *)&v85[128];
  a4[7] = v76;
  v78 = *(_OWORD *)&v85[144];
  a4[8] = v77;
  a4[9] = v78;
  *(_QWORD *)(a1 + 920) |= 2uLL;
  return 0LL;
}
