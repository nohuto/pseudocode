/*
 * XREFs of PpmParkComputeUnparkMask
 * Callers:
 *     PpmParkCalculateCoreParkingMask
 * Callees:
 *     ?KiCopyAffinityEx@@YAXPEAU_KAFFINITY_EX@@G0@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     EtwEventEnabled
 *     EtwWriteEx
 *     KeAddGroupAffinityEx
 *     KeEnumerateNextProcessor
 *     KeFindFirstSetRightAffinityEx
 *     KeGetPrcb
 *     memset_0
 *     PpmEventHeteroFavoredCoreRotationChange
 *     PpmEventParkNodePreference
 *     PpmHeteroRestrictToFavoredClass
 */

char __fastcall PpmParkComputeUnparkMask(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        unsigned int a6,
        __int64 a7,
        __int64 a8,
        __int64 *a9,
        _QWORD *a10,
        _DWORD *a11,
        __int64 a12,
        unsigned int a13,
        unsigned __int8 a14,
        unsigned __int8 a15,
        int a16)
{
  _DWORD *v18; // rsi
  int v19; // r15d
  __int64 v20; // r12
  __int64 *v21; // r8
  __int64 v22; // rcx
  __int64 v23; // rax
  __int64 v24; // r13
  __int64 v25; // r14
  __int64 v26; // r12
  unsigned __int64 v27; // rbx
  unsigned int v28; // ecx
  unsigned __int64 v29; // r13
  __int64 v30; // rdx
  char v31; // r14
  unsigned __int16 v32; // di
  unsigned __int64 v33; // r9
  __int64 v34; // rax
  unsigned __int64 v35; // r11
  unsigned __int64 v36; // rdx
  __int64 Prcb; // rax
  __int64 v38; // rdi
  unsigned __int64 v39; // r14
  __int64 *v40; // r8
  unsigned int v41; // ecx
  unsigned __int64 v42; // r11
  unsigned __int64 v43; // r9
  unsigned __int64 v44; // r10
  __int64 v45; // rdx
  unsigned __int64 v46; // r10
  __int64 v47; // rdx
  __int64 v48; // rdx
  __int64 v49; // rdi
  __int64 v50; // r12
  __int64 v51; // rsi
  unsigned __int16 v52; // di
  unsigned int FirstSetRightAffinity; // eax
  int v54; // edx
  unsigned int v55; // r8d
  unsigned __int16 i; // cx
  __int64 v57; // rcx
  __int64 v58; // rax
  unsigned __int64 v59; // rcx
  int v60; // eax
  int v61; // ecx
  unsigned __int64 v62; // rcx
  __int64 v63; // rax
  unsigned __int64 v64; // r14
  __int64 v65; // r13
  __int64 v66; // r14
  __int64 v67; // rax
  unsigned __int64 v68; // rax
  unsigned __int64 v69; // r8
  unsigned int v70; // r10d
  int v71; // r9d
  unsigned __int64 v72; // rdx
  unsigned __int64 v73; // rax
  unsigned __int8 v75[2]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v76; // [rsp+52h] [rbp-AEh]
  unsigned __int8 v77; // [rsp+54h] [rbp-ACh]
  char v78; // [rsp+55h] [rbp-ABh]
  char v79; // [rsp+56h] [rbp-AAh]
  char v80; // [rsp+57h] [rbp-A9h]
  unsigned int v81; // [rsp+58h] [rbp-A8h]
  unsigned int v82; // [rsp+5Ch] [rbp-A4h] BYREF
  int v83; // [rsp+60h] [rbp-A0h]
  __int64 *v84; // [rsp+68h] [rbp-98h]
  unsigned __int64 v85; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int64 v86; // [rsp+78h] [rbp-88h]
  unsigned __int64 v87; // [rsp+80h] [rbp-80h]
  unsigned __int64 v88; // [rsp+88h] [rbp-78h]
  __int64 v89; // [rsp+90h] [rbp-70h] BYREF
  __int64 v90; // [rsp+98h] [rbp-68h]
  int v91; // [rsp+A0h] [rbp-60h]
  int v92; // [rsp+A8h] [rbp-58h] BYREF
  unsigned int v93; // [rsp+B0h] [rbp-50h] BYREF
  unsigned int v94; // [rsp+B8h] [rbp-48h] BYREF
  unsigned int v95; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v96; // [rsp+C8h] [rbp-38h]
  __int64 v97; // [rsp+D0h] [rbp-30h]
  __int64 v98; // [rsp+D8h] [rbp-28h]
  __int64 v99; // [rsp+E0h] [rbp-20h]
  __int64 v100; // [rsp+E8h] [rbp-18h]
  __int64 v101; // [rsp+F0h] [rbp-10h]
  __int64 v102; // [rsp+F8h] [rbp-8h]
  __int128 v103; // [rsp+100h] [rbp+0h] BYREF
  __int64 v104; // [rsp+110h] [rbp+10h]
  __int64 v105; // [rsp+118h] [rbp+18h]
  _QWORD *v106; // [rsp+120h] [rbp+20h]
  _DWORD *v107; // [rsp+128h] [rbp+28h]
  __int64 v108; // [rsp+130h] [rbp+30h]
  unsigned __int64 v109; // [rsp+138h] [rbp+38h] BYREF
  __int64 v110; // [rsp+140h] [rbp+40h] BYREF
  unsigned __int64 v111; // [rsp+148h] [rbp+48h] BYREF
  unsigned __int64 v112; // [rsp+150h] [rbp+50h] BYREF
  unsigned __int64 v113; // [rsp+158h] [rbp+58h] BYREF
  unsigned __int64 v114; // [rsp+160h] [rbp+60h] BYREF
  unsigned __int64 v115; // [rsp+168h] [rbp+68h] BYREF
  __int64 v116; // [rsp+170h] [rbp+70h] BYREF
  __int64 v117; // [rsp+180h] [rbp+80h] BYREF
  _QWORD v118[33]; // [rsp+188h] [rbp+88h] BYREF
  struct _KAFFINITY_EX v119; // [rsp+290h] [rbp+190h] BYREF
  _DWORD v120[2]; // [rsp+3A0h] [rbp+2A0h] BYREF
  _QWORD v121[33]; // [rsp+3A8h] [rbp+2A8h] BYREF
  _DWORD v122[2]; // [rsp+4B0h] [rbp+3B0h] BYREF
  _QWORD v123[33]; // [rsp+4B8h] [rbp+3B8h] BYREF
  _DWORD v124[2]; // [rsp+5C0h] [rbp+4C0h] BYREF
  char v125[264]; // [rsp+5C8h] [rbp+4C8h] BYREF
  _DWORD v126[2]; // [rsp+6D0h] [rbp+5D0h] BYREF
  char v127[264]; // [rsp+6D8h] [rbp+5D8h] BYREF
  __int64 v128; // [rsp+7E0h] [rbp+6E0h] BYREF
  char v129[264]; // [rsp+7E8h] [rbp+6E8h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+8F0h] [rbp+7F0h] BYREF
  int *v131; // [rsp+900h] [rbp+800h]
  __int64 v132; // [rsp+908h] [rbp+808h]
  unsigned int *v133; // [rsp+910h] [rbp+810h]
  __int64 v134; // [rsp+918h] [rbp+818h]
  unsigned int *v135; // [rsp+920h] [rbp+820h]
  __int64 v136; // [rsp+928h] [rbp+828h]
  __int64 *v137; // [rsp+930h] [rbp+830h]
  __int64 v138; // [rsp+938h] [rbp+838h]
  unsigned __int64 *v139; // [rsp+940h] [rbp+840h]
  __int64 v140; // [rsp+948h] [rbp+848h]
  unsigned __int64 *v141; // [rsp+950h] [rbp+850h]
  __int64 v142; // [rsp+958h] [rbp+858h]
  __int64 *v143; // [rsp+960h] [rbp+860h]
  __int64 v144; // [rsp+968h] [rbp+868h]
  unsigned __int64 *v145; // [rsp+970h] [rbp+870h]
  __int64 v146; // [rsp+978h] [rbp+878h]
  __int64 *v147; // [rsp+980h] [rbp+880h]
  __int64 v148; // [rsp+988h] [rbp+888h]
  __int64 *v149; // [rsp+990h] [rbp+890h]
  __int64 v150; // [rsp+998h] [rbp+898h]
  unsigned __int64 *v151; // [rsp+9A0h] [rbp+8A0h]
  __int64 v152; // [rsp+9A8h] [rbp+8A8h]
  unsigned __int64 *v153; // [rsp+9B0h] [rbp+8B0h]
  __int64 v154; // [rsp+9B8h] [rbp+8B8h]
  __int64 *v155; // [rsp+9C0h] [rbp+8C0h]
  __int64 v156; // [rsp+9C8h] [rbp+8C8h]

  v18 = a11;
  v84 = a9;
  v96 = a3;
  v90 = a1;
  v104 = 0LL;
  v98 = a4;
  v106 = a10;
  v107 = a11;
  v103 = 0LL;
  memset_0(v126, 0, 0x108uLL);
  memset_0(v124, 0, 0x108uLL);
  memset_0(v120, 0, 0x108uLL);
  memset_0(&v117, 0, 0x108uLL);
  memset_0(&v128, 0, 0x108uLL);
  v82 = 0;
  memset_0(v122, 0, 0x108uLL);
  memset_0(&v119, 0, sizeof(v119));
  v19 = 0;
  v20 = *(unsigned __int16 *)(a1 + 4);
  v21 = a9;
  v22 = 61LL * dword_140F0CECC;
  v76 = *(_WORD *)(a1 + 4);
  v79 = PpmCurrentProfile[v22 + 62];
  v78 = BYTE1(PpmCurrentProfile[v22 + 62]);
  v91 = *(unsigned __int16 *)(a1 + 1252);
  v97 = *(_QWORD *)(a1 + 1256);
  LOBYTE(v23) = BYTE2(PpmCurrentProfile[v22 + 62]);
  *a9 = 0LL;
  v80 = v23;
  *a10 = 0LL;
  if ( a6 && a5 )
  {
    if ( PpmParkPreferenceHandler )
    {
      v128 = 2097153LL;
      memset_0(v129, 0, 0x100uLL);
      v126[1] = 0;
      v126[0] = 2097153;
      memset_0(v127, 0, 0x100uLL);
      v124[1] = 0;
      v124[0] = 2097153;
      memset_0(v125, 0, 0x100uLL);
      v120[1] = 0;
      v120[0] = 2097153;
      memset_0(v121, 0, 0x100uLL);
      v122[1] = 0;
      v122[0] = 2097153;
      memset_0(v123, 0, 0x100uLL);
      KeAddGroupAffinityEx((unsigned __int16 *)&v128, v20, a2);
      KeAddGroupAffinityEx((unsigned __int16 *)v126, v20, a7);
      KeAddGroupAffinityEx((unsigned __int16 *)v124, v20, a8);
      guard_dispatch_icall_no_overrides(0LL, PpmCheckTime, a5, &v128, v126, v124, v120, v122);
      if ( (unsigned __int16)v20 >= LOWORD(v120[0]) )
      {
        v65 = 0LL;
      }
      else
      {
        v65 = v121[v20];
      }
      if ( (unsigned __int16)v20 >= LOWORD(v122[0]) )
      {
        v66 = 0LL;
      }
      else
      {
        v66 = v123[v20];
      }
      PpmEventParkNodePreference(v20, a2, a5, a7, a8, v65, v66);
      v21 = v84;
      v67 = ~(a8 | a7);
      v24 = v67 & v65;
      v25 = v67 & v66;
      v101 = v24;
    }
    else
    {
      v24 = 0LL;
      v101 = 0LL;
      v25 = 0LL;
    }
    v99 = v25;
    *v21 = a2;
    v26 = a2 & ~(a8 | a7 | v24 | v25);
    v108 = v26;
    if ( (a2 & a8) != 0 )
    {
      *a11 |= 0x200u;
      v19 = 512;
      v27 = a8 & *v21;
    }
    else if ( (a2 & v25) != 0 )
    {
      *a11 |= 0x400u;
      v19 = 1024;
      v27 = v25 & *v21;
    }
    else if ( (PpmHeteroHgsContainmentState & 8) != 0 )
    {
      *(_QWORD *)&v119.Count = 2097153LL;
      memset_0(&v119.8, 0, sizeof(v119.8));
      KiCopyAffinityEx(
        &v119,
        v119.Size,
        (struct _KAFFINITY_EX *)(264LL * *(int *)(*(_QWORD *)(v90 + 1280) + 4LL) + *(_QWORD *)(v90 + 1280) + 16LL));
      v27 = 0LL;
      if ( (v119.Bitmap[v76] & a2) != 0 )
      {
        v27 = v119.Bitmap[v76] & a2;
        *a11 |= 0x400000u;
        v19 = 0x400000;
      }
    }
    else if ( (a2 & ~(a8 | a7 | v24 | v25)) != 0 )
    {
      *a11 |= 0x800u;
      v19 = 2048;
      v27 = v26 & *v21;
    }
    else
    {
      v27 = v24 & a2;
      if ( (v24 & a2) != 0 )
      {
        *a11 |= 0x80000u;
        v19 = 0x80000;
      }
      else
      {
        v27 = 0LL;
      }
    }
    v28 = 0;
    v29 = v27;
    v30 = v96 & v98;
    v88 = v27;
    v86 = 0LL;
    v23 = v98 & (a2 ^ v96);
    v31 = 0;
    v32 = v76;
    v105 = v23;
    LOBYTE(v23) = -1;
    v77 = -1;
    v75[0] = -1;
    v87 = 0LL;
    v102 = v96 & v98;
    v81 = 0;
    v83 = 0;
    v100 = v76;
    while ( 1 )
    {
      if ( v28 >= a6 || !v29 )
      {
        return v23;
      }
      if ( (v30 & v29) != 0 )
      {
        *v18 |= 0x20000u;
        v29 &= v30;
        v19 |= 0x20000u;
      }
      if ( ((PopHeteroSystem - 3) & 0xFFFFFFFC) == 0 && PopHeteroSystem != 4 )
      {
        *v18 |= 0x8000u;
        v19 |= 0x8000u;
        v68 = PpmHeteroRestrictToFavoredClass(v29, v32, v75, a14, a15, a13, v28, a16);
        v29 = v68;
        if ( v75[0] != v77 )
        {
          v77 = v75[0];
          v69 = v68;
          v70 = __popcnt(v68);
          v71 = 0;
          v72 = *(_QWORD *)a12 % (unsigned __int64)v70 + 1;
          if ( *(_QWORD *)a12 % (unsigned __int64)v70 != -1LL )
          {
            do
            {
              _BitScanForward64(&v73, v69);
              LODWORD(v85) = 0;
              v71 += v73 + 1;
              v69 >>= (unsigned __int8)v73 + 1;
              --v72;
            }
            while ( v72 );
          }
          v31 = v71 - 1;
          v83 = v71 - 1;
          PpmEventHeteroFavoredCoreRotationChange(v70, v71 - 1);
        }
      }
      if ( (v105 & v29) != 0 )
      {
        v29 &= v105;
        *v18 |= 0x1000u;
        v19 |= 0x1000u;
      }
      if ( !*(_BYTE *)(a12 + 16) && (v29 & ~v96) != 0 )
      {
        v29 &= ~v96;
        *v18 |= 0x2000u;
        v19 |= 0x2000u;
      }
      LODWORD(v85) = 0;
      _BitScanForward64(&v36, __ROR8__(v29, v31));
      Prcb = KeGetPrcb(*((_DWORD *)qword_140F23608 + 64 * v32 + ((v31 + (_BYTE)v36) & 0x3Fu)));
      v89 = Prcb;
      v38 = Prcb;
      if ( PpmParkCoreMask )
      {
        v39 = *(_QWORD *)(Prcb + 36448);
      }
      else
      {
        v39 = *(_QWORD *)(Prcb + 200);
      }
      v40 = v84;
      v41 = v81;
      v85 = v39;
      *v84 &= ~v39;
      if ( v41 < a5 )
      {
        if ( v97 && *(_DWORD *)(v90 + 1232) == 3 )
        {
          *(_QWORD *)&v103 = 0LL;
          LOWORD(v104) = v76;
          *((_QWORD *)&v103 + 1) = v39;
          v49 = a5 - 1 + v91 - v41;
          if ( !(unsigned int)KeEnumerateNextProcessor(&v82, (unsigned __int16 **)&v103) )
          {
            v50 = v90;
            v51 = v97;
            do
            {
              if ( (unsigned int)v49 < *(unsigned __int16 *)(v50 + 10) && *(_DWORD *)(v51 + 4 * v49) != v82 )
              {
                *(_DWORD *)(v51 + 4 * v49) = v82;
                *(_BYTE *)(v50 + 1254) = 1;
              }
              v49 = (unsigned int)(v49 - 1);
            }
            while ( !(unsigned int)KeEnumerateNextProcessor(&v82, (unsigned __int16 **)&v103) );
            v18 = v107;
            v39 = v85;
            v26 = v108;
          }
          *(_WORD *)(v90 + 1252) += (unsigned __int8)__popcnt(v39);
LABEL_70:
          v41 = v81;
          v38 = v89;
          v40 = v84;
        }
      }
      else
      {
        *v106 |= v39;
        if ( PpmParkNewSoftParkRankList && PpmParkOldSoftParkRankList )
        {
          v117 = 2097153LL;
          memset_0(v118, 0, 0x100uLL);
          v52 = v117;
          if ( (unsigned __int16)v117 <= v76 )
          {
            if ( WORD1(v117) > v76 )
            {
              LOWORD(v117) = v76 + 1;
              goto LABEL_60;
            }
          }
          else
          {
LABEL_60:
            v118[v100] |= v39;
LABEL_65:
            v52 = v117;
          }
LABEL_66:
          for ( i = 0; i < v52; ++i )
          {
            if ( v118[i] )
            {
              FirstSetRightAffinity = KeFindFirstSetRightAffinityEx((unsigned __int16 *)&v117);
              v54 = PpmParkSoftParkCurrentRank;
              v82 = FirstSetRightAffinity;
              *((_DWORD *)PpmParkNewSoftParkRankList + FirstSetRightAffinity) = PpmParkSoftParkCurrentRank;
              if ( v54 != *((_DWORD *)PpmParkOldSoftParkRankList + FirstSetRightAffinity) )
              {
                PpmParkSoftParkRankListChanged = 1;
              }
              PpmParkSoftParkCurrentRank = v54 + 1;
              v55 = *((_DWORD *)KiGlobalState + FirstSetRightAffinity);
              if ( v52 > v55 >> 6 )
              {
                v118[v55 >> 6] &= ~(1LL << (v55 & 0x3F));
                goto LABEL_65;
              }
              goto LABEL_66;
            }
          }
          goto LABEL_70;
        }
      }
      v42 = v88;
      v43 = v87;
      v44 = v86;
      v115 = v27;
      v116 = v98;
      v110 = *v40;
      LODWORD(v89) = a13;
      v94 = a6;
      v93 = a5;
      v92 = v76;
      v81 = __popcnt(v39) + v41;
      v114 = v88;
      v113 = v87;
      v112 = v86;
      v111 = v39;
      v109 = v29;
      LODWORD(v85) = v19;
      v95 = v81;
      if ( PpmEtwRegistered )
      {
        if ( EtwEventEnabled(PpmEtwHandle, &PPM_ETW_COREPARKING_SELECTION_V0) )
        {
          UserData.Ptr = (ULONGLONG)&v92;
          *(_QWORD *)&UserData.Size = 4LL;
          v131 = (int *)&v93;
          v132 = 4LL;
          v133 = &v94;
          v135 = &v95;
          v137 = &v89;
          v139 = &v85;
          v141 = &v109;
          v143 = &v110;
          v145 = &v111;
          v147 = (__int64 *)&v112;
          v149 = (__int64 *)&v113;
          v151 = &v114;
          v153 = &v115;
          v155 = &v116;
          v134 = 4LL;
          v136 = 4LL;
          v138 = 4LL;
          v140 = 4LL;
          v142 = 8LL;
          v144 = 8LL;
          v146 = 8LL;
          v148 = 8LL;
          v150 = 8LL;
          v152 = 8LL;
          v154 = 8LL;
          v156 = 8LL;
          EtwWriteEx(PpmEtwHandle, &PPM_ETW_COREPARKING_SELECTION_V0, 0LL, 0, 0LL, 0LL, 0xEu, &UserData);
        }
        v42 = v88;
        v44 = v86;
        v43 = v87;
        v40 = v84;
      }
      v19 = 0;
      v45 = *(unsigned __int8 *)(v38 + 208);
      v29 &= ~*(_QWORD *)(*(_QWORD *)(v38 + 192) + 128LL);
      v35 = ~*(_QWORD *)(v38 + 8 * v45 + 35864) & v42;
      v88 = v35;
      switch ( v78 )
      {
        case 0:
LABEL_45:
          v46 = 0LL;
          break;
        case 1:
          v63 = ~*(_QWORD *)(v38 + 36464);
          if ( (v63 & v44) == 0 )
          {
            v44 = *v40;
          }
          v46 = v63 & v44;
          break;
        case 2:
          v62 = ~v39 & *(_QWORD *)(v38 + 36464);
          if ( (v62 & v44) == 0 )
          {
            v44 = *v40;
          }
          v46 = v62 & v44;
          break;
        default:
          goto LABEL_45;
      }
      v86 = v46;
      if ( (unsigned __int16)v45 >= *(_WORD *)(v38 + 40720) )
      {
        v47 = 0LL;
      }
      else
      {
        v47 = *(_QWORD *)(v38 + 8 * v45 + 40728);
      }
      if ( v79 )
      {
        if ( v79 == 1 )
        {
          v48 = ~v47;
          if ( (v48 & v43) == 0 )
          {
            v43 = *v40;
          }
          v33 = v48 & v43;
          goto LABEL_12;
        }
        if ( v79 == 2 )
        {
          v64 = v47 & ~v39;
          if ( (v64 & v43) == 0 )
          {
            v43 = *v40;
          }
          v33 = v64 & v43;
          goto LABEL_12;
        }
      }
      v33 = 0LL;
LABEL_12:
      v87 = v33;
      if ( v80 && v80 == 3 )
      {
        v34 = *(_QWORD *)(v38 + 200);
      }
      else
      {
        v34 = *(_QWORD *)(v38 + 36448);
      }
      v32 = v76;
      v23 = ~v34;
      v28 = v81;
      v27 &= v23;
      v31 = v83;
      v30 = v102;
      if ( !v29 )
      {
        if ( v35 )
        {
          goto LABEL_23;
        }
        if ( !v27 )
        {
          v57 = *v40;
          v58 = a8;
          if ( (*v40 & a8) != 0 )
          {
            v61 = 512;
            goto LABEL_83;
          }
          v58 = v99;
          if ( (v57 & v99) != 0 )
          {
            v61 = 1024;
LABEL_83:
            *v18 |= v61;
            v19 = v61;
            v27 = v58 & *v40;
            goto LABEL_18;
          }
          if ( (PpmHeteroHgsContainmentState & 8) != 0 )
          {
            v59 = v119.Bitmap[v100] & v57;
            if ( v59 )
            {
              v27 = v59;
              v60 = 0x400000;
LABEL_127:
              *v18 |= v60;
              v19 = v60;
            }
          }
          else if ( (v57 & v26) != 0 )
          {
            *v18 |= 0x800u;
            v19 = 2048;
            v27 = v26 & *v40;
          }
          else
          {
            v27 = v101 & v57;
            if ( (v101 & v57) != 0 )
            {
              v60 = 0x80000;
              goto LABEL_127;
            }
            v27 = 0LL;
          }
        }
LABEL_18:
        v35 = v46 & v27;
        if ( (v46 & v27) == 0 )
        {
          v35 = v27;
        }
        LOBYTE(v23) = v33 & v35;
        if ( (v33 & v35) != 0 )
        {
          v35 &= v33;
        }
        v88 = v35;
LABEL_23:
        v28 = v81;
        v29 = v35;
      }
    }
  }
  *a9 = a2;
  return v23;
}
