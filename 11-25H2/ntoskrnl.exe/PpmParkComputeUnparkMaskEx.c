/*
 * XREFs of PpmParkComputeUnparkMaskEx
 * Callers:
 *     PpmParkCalculateCoreParkingMaskEx
 * Callees:
 *     ?KiAndAffinityExNoResult@@YAKPEAU_KAFFINITY_EX@@0@Z
 *     ?KiComplementAffinityEx@@YAXPEAU_KAFFINITY_EX@@G0@Z
 *     ?KiCopyAffinityEx@@YAXPEAU_KAFFINITY_EX@@G0@Z
 *     ?KiOrAffinityEx@@YAKPEAU_KAFFINITY_EX@@00G@Z
 *     ?KiSubtractAffinityEx@@YAKPEAU_KAFFINITY_EX@@00G@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     Feature_PpmFixContainmentCandidateListInitialization__private_IsEnabledDeviceUsageNoInline
 *     KeAddGroupAffinityEx
 *     KeAndAffinityEx2
 *     KeCountSetBitsAffinityEx
 *     KeEnumerateNextProcessor
 *     KeFindFirstSetRightAffinityEx
 *     KeGetPrcb
 *     KeGetTopologySiblingAffinityForProcessor
 *     KeIsEmptyAffinityEx
 *     KeOrAffinityEx2
 *     KeRemoveProcessorAffinityEx
 *     KeSubtractAffinityEx2
 *     memset_0
 *     PpmEventHeteroFavoredCoreRotationChange
 *     PpmEventParkNodePreferenceEx
 *     PpmEventTraceCoreParkingSelectionEx
 *     PpmHeteroRestrictToFavoredClassEx
 *     PpmParkBuildTopologyCandidatesEx
 */

void __fastcall PpmParkComputeUnparkMaskEx(
        __int64 a1,
        struct _KAFFINITY_EX *a2,
        struct _KAFFINITY_EX *a3,
        struct _KAFFINITY_EX *a4,
        unsigned int a5,
        unsigned int a6,
        struct _KAFFINITY_EX *a7,
        struct _KAFFINITY_EX *a8,
        struct _KAFFINITY_EX *a9,
        struct _KAFFINITY_EX *a10,
        _DWORD *a11,
        __int64 a12,
        int a13,
        char a14,
        char a15,
        int a16)
{
  _DWORD *v17; // rdi
  char v18; // r15
  char v19; // dl
  __int64 v20; // rax
  struct _KAFFINITY_EX *v21; // rbx
  struct _KAFFINITY_EX *v22; // r14
  struct _KAFFINITY_EX *v23; // r12
  struct _KAFFINITY_EX *v24; // r13
  size_t v25; // r8
  size_t v26; // r8
  size_t v27; // r8
  struct _KAFFINITY_EX *v28; // rbx
  struct _KAFFINITY_EX *v29; // r8
  struct _KAFFINITY_EX *v30; // rax
  int v31; // eax
  void *v32; // rcx
  struct _KAFFINITY_EX *v33; // rbx
  unsigned __int64 v34; // rbx
  unsigned __int64 v35; // rax
  unsigned int FirstSetRightAffinity; // eax
  __int64 Prcb; // rbx
  struct _KAFFINITY_EX *v38; // rax
  bool v39; // zf
  __int64 v40; // r8
  struct _KAFFINITY_EX *v41; // rdi
  struct _KAFFINITY_EX *v42; // r12
  __int64 v43; // rdx
  int v44; // eax
  unsigned int v45; // edi
  __int64 v46; // r12
  __int64 v47; // r13
  __int16 v48; // ax
  int v49; // eax
  __int64 v50; // rcx
  __int64 v51; // rax
  int v52; // eax
  struct _KAFFINITY_EX *v53; // rdx
  struct _KAFFINITY_EX *v54; // rdx
  unsigned __int8 v55; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int8 v56; // [rsp+81h] [rbp-7Fh]
  char v57; // [rsp+82h] [rbp-7Eh]
  char v58; // [rsp+83h] [rbp-7Dh]
  char v59; // [rsp+84h] [rbp-7Ch]
  unsigned int v60; // [rsp+88h] [rbp-78h] BYREF
  struct _KAFFINITY_EX *v61; // [rsp+90h] [rbp-70h]
  struct _KAFFINITY_EX *v62; // [rsp+98h] [rbp-68h]
  struct _KAFFINITY_EX *v63; // [rsp+A0h] [rbp-60h]
  int v64[2]; // [rsp+A8h] [rbp-58h]
  struct _KAFFINITY_EX *v65; // [rsp+B0h] [rbp-50h]
  struct _KAFFINITY_EX *v66; // [rsp+B8h] [rbp-48h]
  __int64 *v67; // [rsp+C0h] [rbp-40h] BYREF
  struct _KAFFINITY_EX *v68; // [rsp+C8h] [rbp-38h]
  struct _KAFFINITY_EX *v69; // [rsp+D0h] [rbp-30h]
  struct _KAFFINITY_EX *v70; // [rsp+D8h] [rbp-28h]
  struct _KAFFINITY_EX *v71; // [rsp+E0h] [rbp-20h]
  __int64 v72; // [rsp+E8h] [rbp-18h]
  struct _KAFFINITY_EX *v73; // [rsp+F0h] [rbp-10h] BYREF
  unsigned __int64 v74; // [rsp+F8h] [rbp-8h]
  __int16 v75; // [rsp+100h] [rbp+0h]
  int v76; // [rsp+102h] [rbp+2h]
  __int16 v77; // [rsp+106h] [rbp+6h]
  int v78; // [rsp+108h] [rbp+8h]
  struct _KAFFINITY_EX *v79; // [rsp+110h] [rbp+10h]
  struct _KAFFINITY_EX *v80; // [rsp+118h] [rbp+18h]
  struct _KAFFINITY_EX *v81; // [rsp+120h] [rbp+20h]
  struct _KAFFINITY_EX *v82; // [rsp+128h] [rbp+28h]
  struct _KAFFINITY_EX *v83; // [rsp+130h] [rbp+30h]
  struct _KAFFINITY_EX *v84; // [rsp+138h] [rbp+38h]
  struct _KAFFINITY_EX *v85; // [rsp+140h] [rbp+40h]
  struct _KAFFINITY_EX *v86; // [rsp+148h] [rbp+48h]
  void *v87; // [rsp+150h] [rbp+50h]
  __int64 v88; // [rsp+158h] [rbp+58h]
  _DWORD *v89; // [rsp+160h] [rbp+60h]
  struct _KAFFINITY_EX *v90; // [rsp+168h] [rbp+68h]
  struct _KAFFINITY_EX *v91; // [rsp+170h] [rbp+70h]
  void *v92; // [rsp+178h] [rbp+78h]
  void *v93; // [rsp+180h] [rbp+80h]
  struct _KAFFINITY_EX *v94; // [rsp+188h] [rbp+88h]
  struct _KAFFINITY_EX v95; // [rsp+190h] [rbp+90h] BYREF

  v17 = a11;
  v62 = a7;
  v69 = a8;
  v84 = a3;
  v63 = a2;
  v72 = a1;
  v81 = a10;
  v83 = a4;
  v89 = a11;
  memset_0(&v95.8, 0, sizeof(v95.8));
  v18 = 0;
  v76 = 0;
  *(_QWORD *)v64 = 488LL * dword_140F0CECC;
  v77 = 0;
  v60 = 0;
  v19 = *((_BYTE *)PpmCurrentProfile + *(_QWORD *)v64 + 496);
  v57 = *((_BYTE *)PpmCurrentProfile + *(_QWORD *)v64 + 497);
  v78 = *(unsigned __int16 *)(a1 + 1252);
  v20 = *(_QWORD *)(a1 + 1256);
  v21 = PpmParkPerfCheckAffinities;
  v88 = v20;
  v67 = PpmCurrentProfile;
  v58 = v19;
  *(_QWORD *)&v95.Count = 2097153LL;
  v85 = PpmParkPerfCheckAffinities + 9;
  v22 = PpmParkPerfCheckAffinities + 11;
  v90 = PpmParkPerfCheckAffinities + 11;
  v79 = PpmParkPerfCheckAffinities + 10;
  v23 = PpmParkPerfCheckAffinities + 14;
  v82 = PpmParkPerfCheckAffinities + 14;
  v65 = PpmParkPerfCheckAffinities + 12;
  v24 = PpmParkPerfCheckAffinities + 22;
  v91 = PpmParkPerfCheckAffinities + 22;
  v80 = PpmParkPerfCheckAffinities + 15;
  v86 = PpmParkPerfCheckAffinities + 16;
  v66 = PpmParkPerfCheckAffinities + 18;
  v71 = PpmParkPerfCheckAffinities + 19;
  v68 = PpmParkPerfCheckAffinities + 20;
  v61 = PpmParkPerfCheckAffinities + 21;
  v70 = PpmParkPerfCheckAffinities + 23;
  memset_0(&v95.8, 0, sizeof(v95.8));
  memset_0(&v21[9].8, 0, 8LL * v21[9].Count);
  v21[9].Count = 1;
  memset_0(&v21[10].8, 0, 8LL * v21[10].Count);
  v21[10].Count = 1;
  memset_0(&v22->8, 0, 8LL * v22->Count);
  v22->Count = 1;
  v25 = 8LL * v21[12].Count;
  v92 = &v21[12].8;
  memset_0(&v21[12].8, 0, v25);
  v21[12].Count = 1;
  memset_0(&v23->8, 0, 8LL * v23->Count);
  v23->Count = 1;
  memset_0(&v21[15].8, 0, 8LL * v21[15].Count);
  v21[15].Count = 1;
  memset_0(&v21[16].8, 0, 8LL * v21[16].Count);
  v21[16].Count = 1;
  v26 = 8LL * v21[18].Count;
  v93 = &v21[18].8;
  memset_0(&v21[18].8, 0, v26);
  v21[18].Count = 1;
  memset_0(&v21[19].8, 0, 8LL * v21[19].Count);
  v21[19].Count = 1;
  memset_0(&v21[20].8, 0, 8LL * v21[20].Count);
  v21[20].Count = 1;
  v27 = 8LL * v21[21].Count;
  v87 = &v21[21].8;
  memset_0(&v21[21].8, 0, v27);
  v21[21].Count = 1;
  memset_0(&v24->8, 0, 8LL * v24->Count);
  v24->Count = 1;
  memset_0(&v21[23].8, 0, 8LL * v21[23].Count);
  v21[23].Count = 1;
  v28 = v21 + 13;
  v94 = v28;
  memset_0(&v28->8, 0, 8LL * v28->Count);
  v28->Count = 1;
  if ( (unsigned int)Feature_PpmFixContainmentCandidateListInitialization__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( (PpmHeteroHgsContainmentState & 8) != 0 )
    {
      *(_QWORD *)&v28->Count = 2097153LL;
      memset_0(&v28->8, 0, sizeof(v28->8));
      v29 = (struct _KAFFINITY_EX *)(264LL * *(int *)(*(_QWORD *)(v72 + 1280) + 4LL) + *(_QWORD *)(v72 + 1280) + 16LL);
    }
    else
    {
      v29 = v63;
    }
    KiCopyAffinityEx(v28, v28->Size, v29);
  }
  v59 = *((_BYTE *)v67 + *(_QWORD *)v64 + 498);
  KeAndAffinityEx2(v84, v63, (__int64)v80);
  memset_0(&a9->8, 0, 8LL * a9->Count);
  v30 = v81;
  a9->Count = 1;
  memset_0(&v30->8, 0, 8LL * v30->Count);
  v81->Count = 1;
  if ( a6 && a5 )
  {
    if ( PpmParkPreferenceHandler )
    {
      guard_dispatch_icall_no_overrides(0LL, PpmCheckTime, a5, v63, v62, v69, v68, v70);
      PpmEventParkNodePreferenceEx(v63, a5, v62, v69, v68, v70);
      memset_0(&v95.8, 0, 8LL * v95.Count);
      v95.Count = 1;
      KiOrAffinityEx(v62, v69, &v95, v95.Size);
      KeSubtractAffinityEx2(v68, &v95, v68);
      KeSubtractAffinityEx2(v70, &v95, v70);
    }
    KeSubtractAffinityEx2(v63, v62, v71);
    KeSubtractAffinityEx2(v71, v69, v71);
    KeSubtractAffinityEx2(v71, v68, v71);
    KeSubtractAffinityEx2(v71, v70, v71);
    KiCopyAffinityEx(a9, a9->Size, v63);
    if ( (unsigned int)KeAndAffinityEx2(a9, v69, (__int64)v23) )
    {
      *a11 |= 0x200u;
      v18 = 0;
LABEL_24:
      KiCopyAffinityEx(v24, v24->Size, v23);
      memset_0(v92, 0, 8LL * v65->Count);
      v32 = v93;
      v65->Count = 1;
      memset_0(v32, 0, 8LL * v66->Count);
      v66->Count = 1;
      KiCopyAffinityEx(v22, v22->Size, v24);
      KeAndAffinityEx2(v80, v83, (__int64)v85);
      KeSubtractAffinityEx2(v63, v80, v79);
      KeAndAffinityEx2(v79, v83, (__int64)v79);
      v56 = -1;
      v55 = -1;
      v64[0] = 0;
      LODWORD(v67) = 0;
      while ( 1 )
      {
        if ( (unsigned int)KeIsEmptyAffinityEx(&v22->Count) )
        {
          return;
        }
        v33 = v86;
        KeAndAffinityEx2(v22, v85, (__int64)v86);
        if ( !(unsigned int)KeIsEmptyAffinityEx(&v33->Count) )
        {
          *v17 |= 0x20000u;
          KiCopyAffinityEx(v22, v22->Size, v33);
        }
        if ( ((PopHeteroSystem - 3) & 0xFFFFFFFC) == 0 && PopHeteroSystem != 4 )
        {
          *v17 |= 0x8000u;
          PpmHeteroRestrictToFavoredClassEx(v22, &v55, a14, a15, a13, v64[0], a16);
          if ( v55 != v56 )
          {
            v56 = v55;
            LODWORD(v62) = KeCountSetBitsAffinityEx(&v22->Count);
            v34 = *(_QWORD *)a12 % (unsigned __int64)(unsigned int)v62;
            v74 = v22->Bitmap[0];
            v75 = 0;
            v73 = v22;
            if ( !(unsigned int)KeEnumerateNextProcessor(&v67, (unsigned __int16 **)&v73) )
            {
              do
              {
                if ( !v34 )
                {
                  break;
                }
                --v34;
              }
              while ( !(unsigned int)KeEnumerateNextProcessor(&v67, (unsigned __int16 **)&v73) );
              v23 = v82;
            }
            PpmEventHeteroFavoredCoreRotationChange((int)v62, (int)v67);
            v33 = v86;
          }
        }
        KeAndAffinityEx2(v22, v79, (__int64)v33);
        if ( !(unsigned int)KeIsEmptyAffinityEx(&v33->Count) )
        {
          *v17 |= 0x1000u;
          KiCopyAffinityEx(v22, v22->Size, v33);
        }
        if ( !*(_BYTE *)(a12 + 16) )
        {
          KeSubtractAffinityEx2(v22, v80, v33);
          if ( !(unsigned int)KeIsEmptyAffinityEx(&v33->Count) )
          {
            *v17 |= 0x2000u;
            KiCopyAffinityEx(v22, v22->Size, v33);
          }
        }
        v35 = v22->Bitmap[0];
        v75 = 0;
        v74 = v35;
        v73 = v22;
        while ( !(unsigned int)KeEnumerateNextProcessor(&v60, (unsigned __int16 **)&v73) )
        {
          FirstSetRightAffinity = v60;
          if ( v60 >= (unsigned int)v67 )
          {
            if ( v60 != -1 )
            {
              goto LABEL_47;
            }
            break;
          }
        }
        FirstSetRightAffinity = KeFindFirstSetRightAffinityEx(&v22->Count);
LABEL_47:
        Prcb = KeGetPrcb(FirstSetRightAffinity);
        memset_0(v87, 0, 8LL * v61->Count);
        v38 = v61;
        v39 = PpmParkCoreMask == 0;
        v61->Count = 1;
        if ( v39 )
        {
          v40 = *(_QWORD *)(Prcb + 200);
        }
        else
        {
          v40 = *(_QWORD *)(Prcb + 36448);
        }
        KeAddGroupAffinityEx(&v38->Count, *(unsigned __int8 *)(Prcb + 208), v40);
        KeSubtractAffinityEx2(a9, v61, a9);
        if ( v64[0] < a5 )
        {
          if ( v88 && *(_DWORD *)(v72 + 1232) == 3 )
          {
            v75 = 0;
            LODWORD(v62) = v78 - v64[0] + a5 - 1;
            v74 = *(_QWORD *)v87;
            v73 = v61;
            if ( !(unsigned int)KeEnumerateNextProcessor(&v60, (unsigned __int16 **)&v73) )
            {
              v45 = (unsigned int)v62;
              v46 = v72;
              v47 = v88;
              do
              {
                if ( v45 < *(unsigned __int16 *)(v46 + 10) && *(_DWORD *)(v47 + 4LL * v45) != v60 )
                {
                  *(_DWORD *)(v47 + 4LL * v45) = v60;
                  *(_BYTE *)(v46 + 1254) = 1;
                }
                --v45;
              }
              while ( !(unsigned int)KeEnumerateNextProcessor(&v60, (unsigned __int16 **)&v73) );
              v17 = v89;
              v22 = v90;
              v23 = v82;
              v24 = v91;
            }
            v48 = KeCountSetBitsAffinityEx(&v61->Count);
            *(_WORD *)(v72 + 1252) += v48;
          }
        }
        else
        {
          KeOrAffinityEx2(v81, v61, v81);
          KiCopyAffinityEx(&v95, v95.Size, v61);
          v62 = (struct _KAFFINITY_EX *)PpmParkNewSoftParkRankList;
          if ( PpmParkNewSoftParkRankList )
          {
            v84 = (struct _KAFFINITY_EX *)PpmParkOldSoftParkRankList;
            if ( PpmParkOldSoftParkRankList )
            {
              if ( !(unsigned int)KeIsEmptyAffinityEx(&v95.Count) )
              {
                v41 = v84;
                v42 = v62;
                do
                {
                  v43 = (unsigned int)KeFindFirstSetRightAffinityEx(&v95.Count);
                  v44 = PpmParkSoftParkCurrentRank;
                  v60 = v43;
                  *((_DWORD *)&v42->Count + v43) = PpmParkSoftParkCurrentRank;
                  if ( v44 != *((_DWORD *)&v41->Count + v43) )
                  {
                    PpmParkSoftParkRankListChanged = 1;
                  }
                  PpmParkSoftParkCurrentRank = v44 + 1;
                  KeRemoveProcessorAffinityEx(&v95.Count, v43);
                }
                while ( !(unsigned int)KeIsEmptyAffinityEx(&v95.Count) );
                v17 = v89;
                v22 = v90;
                v23 = v82;
                v24 = v91;
              }
            }
          }
        }
        v49 = KeCountSetBitsAffinityEx(&v61->Count);
        v64[0] += v49;
        PpmEventTraceCoreParkingSelectionEx(
          &v63->Count,
          a5,
          a6,
          v64[0],
          a13,
          v18,
          v22,
          a9,
          v61,
          v65,
          v66,
          v24,
          v23,
          v83,
          v63);
        v18 = 0;
        memset_0(&v22->8, 0, 8LL * v22->Count);
        v22->Count = 1;
        KeSubtractAffinityEx2(v24, (struct _KAFFINITY_EX *)(Prcb + 35856), v24);
        KeGetTopologySiblingAffinityForProcessor(Prcb, 5, &v95);
        if ( v57 )
        {
          if ( v57 == 1 )
          {
            KiComplementAffinityEx(&v95, v95.Size, &v95);
            goto LABEL_74;
          }
          if ( v57 == 2 )
          {
            KiSubtractAffinityEx(&v95, v61, &v95, v95.Size);
LABEL_74:
            PpmParkBuildTopologyCandidatesEx(v65, &v95, a9);
            goto LABEL_76;
          }
        }
        memset_0(v92, 0, 8LL * v65->Count);
        v65->Count = 1;
LABEL_76:
        KeGetTopologySiblingAffinityForProcessor(Prcb, 2, &v95);
        switch ( v58 )
        {
          case 0:
            goto LABEL_82;
          case 1:
            KiComplementAffinityEx(&v95, v95.Size, &v95);
            break;
          case 2:
            KiSubtractAffinityEx(&v95, v61, &v95, v95.Size);
            break;
          default:
LABEL_82:
            memset_0(v93, 0, 8LL * v66->Count);
            v66->Count = 1;
            goto LABEL_83;
        }
        PpmParkBuildTopologyCandidatesEx(v66, &v95, a9);
LABEL_83:
        if ( v59 && v59 == 3 )
        {
          if ( (unsigned int)v23->Count <= *(unsigned __int8 *)(Prcb + 208) )
          {
            goto LABEL_90;
          }
          v50 = *(unsigned __int8 *)(Prcb + 208);
          v51 = *(_QWORD *)(Prcb + 200);
        }
        else
        {
          if ( (unsigned int)v23->Count <= *(unsigned __int8 *)(Prcb + 208) )
          {
            goto LABEL_90;
          }
          v50 = *(unsigned __int8 *)(Prcb + 208);
          v51 = *(_QWORD *)(Prcb + 36448);
        }
        v23->Bitmap[v50] &= ~v51;
LABEL_90:
        if ( (unsigned int)KeIsEmptyAffinityEx(&v22->Count) )
        {
          if ( (unsigned int)KeIsEmptyAffinityEx(&v24->Count) )
          {
            if ( !(unsigned int)KeIsEmptyAffinityEx(&v23->Count) )
            {
              goto LABEL_105;
            }
            if ( (unsigned int)KeAndAffinityEx2(a9, v69, (__int64)v23) )
            {
              v52 = 512;
              goto LABEL_104;
            }
            if ( (unsigned int)KeAndAffinityEx2(a9, v70, (__int64)v23) )
            {
              v52 = 1024;
              goto LABEL_104;
            }
            if ( (PpmHeteroHgsContainmentState & 8) != 0 )
            {
              if ( (unsigned int)KeAndAffinityEx2(a9, v94, (__int64)v23) )
              {
                v52 = 0x400000;
                goto LABEL_104;
              }
            }
            else
            {
              if ( (unsigned int)KeAndAffinityEx2(a9, v71, (__int64)v23) )
              {
                v52 = 2048;
              }
              else
              {
                if ( !(unsigned int)KeAndAffinityEx2(a9, v68, (__int64)v23) )
                {
                  goto LABEL_105;
                }
                v52 = 0x80000;
              }
LABEL_104:
              *v17 |= v52;
              v18 = v52;
            }
LABEL_105:
            KiCopyAffinityEx(v24, v24->Size, v23);
            if ( (unsigned int)KiAndAffinityExNoResult(v24, v65) )
            {
              KeAndAffinityEx2(v24, v53, (__int64)v24);
            }
            if ( (unsigned int)KiAndAffinityExNoResult(v24, v66) )
            {
              KeAndAffinityEx2(v24, v54, (__int64)v24);
            }
          }
          KiCopyAffinityEx(v22, v22->Size, v24);
        }
        if ( v64[0] >= a6 )
        {
          return;
        }
      }
    }
    if ( (unsigned int)KeAndAffinityEx2(a9, v70, (__int64)v23) )
    {
      v31 = 1024;
    }
    else if ( (PpmHeteroHgsContainmentState & 8) != 0 )
    {
      if ( !(unsigned int)Feature_PpmFixContainmentCandidateListInitialization__private_IsEnabledDeviceUsageNoInline() )
      {
        *(_QWORD *)&v28->Count = 2097153LL;
        memset_0(&v28->8, 0, sizeof(v28->8));
        KiCopyAffinityEx(
          v28,
          v28->Size,
          (struct _KAFFINITY_EX *)(264LL * *(int *)(*(_QWORD *)(v72 + 1280) + 4LL) + *(_QWORD *)(v72 + 1280) + 16LL));
      }
      if ( !(unsigned int)KeAndAffinityEx2(a9, v28, (__int64)v23) )
      {
        goto LABEL_24;
      }
      v31 = 0x400000;
    }
    else if ( (unsigned int)KeAndAffinityEx2(a9, v71, (__int64)v23) )
    {
      v31 = 2048;
    }
    else
    {
      if ( !(unsigned int)KeAndAffinityEx2(a9, v68, (__int64)v23) )
      {
        goto LABEL_24;
      }
      v31 = 0x80000;
    }
    *a11 |= v31;
    v18 = v31;
    goto LABEL_24;
  }
  KiCopyAffinityEx(a9, a9->Size, v63);
}
