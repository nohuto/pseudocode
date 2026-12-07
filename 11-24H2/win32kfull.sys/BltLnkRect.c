/*
 * XREFs of ?BltLnkRect@@YAXPEAU_BLTLNKINFO@@PEAU_RECTL@@@Z
 * Callers:
 *     ?BltLnk@@YAHPEAVSURFACE@@00PEAVECLIPOBJ@@PEAVXLATE@@PEAU_RECTL@@PEAU_POINTL@@4PEAU_BRUSHOBJ@@4K@Z
 * Callees:
 *     ?BltLnkAccel6666@@YAXPEAE0JJJJ@Z
 *     ?BltLnkAccel8888@@YAXPEAE0JJJJ@Z
 *     ?BltLnkAccelEEEE@@YAXPEAE0JJJJ@Z
 *     ?BltLnkReadPat@@YAXPEAEKPEBEKKKK@Z
 *     ?BltLnkSrcCopyMsk32@@YAXPEAUBLTINFO@@PEAU_BLTLNK_MASKINFO@@PEAK2@Z
 *     ?vRop2Function0@@YAXPEAK00K@Z
 *     ?vRop2Function1@@YAXPEAK00K@Z
 *     ?vRop2Function2@@YAXPEAK00K@Z
 *     ?vRop2Function3@@YAXPEAK00K@Z
 *     ?vRop2Function4@@YAXPEAK00K@Z
 *     ?vRop2Function5@@YAXPEAK00K@Z
 *     ?vRop2Function6@@YAXPEAK00K@Z
 *     ?vRop2Function7@@YAXPEAK00K@Z
 *     ?vRop2Function8@@YAXPEAK00K@Z
 *     ?vRop2Function9@@YAXPEAK00K@Z
 *     ?vRop2FunctionA@@YAXPEAK00K@Z
 *     ?vRop2FunctionB@@YAXPEAK00K@Z
 *     ?vRop2FunctionC@@YAXPEAK00K@Z
 *     ?vRop2FunctionD@@YAXPEAK00K@Z
 *     ?vRop2FunctionE@@YAXPEAK00K@Z
 *     ?vRop2FunctionF@@YAXPEAK00K@Z
 *     ?vSrcCopyDummy@@YAXPEAUBLTINFO@@@Z
 *     ?vSrcCopyS16D16@@YAXPEAUBLTINFO@@@Z
 *     ?vSrcCopyS16D16Identity@@YAXPEAUBLTINFO@@@Z
 *     ?vSrcCopyS16D1@@YAXPEAUBLTINFO@@@Z
 *     ?vSrcCopyS16D24@@YAXPEAUBLTINFO@@@Z
 *     ?vSrcCopyS16D32@@YAXPEAUBLTINFO@@@Z
 *     ?vSrcCopyS16D4@@YAXPEAUBLTINFO@@@Z
 *     ?vSrcCopyS16D8@@YAXPEAUBLTINFO@@@Z
 *     ?vSrcCopyS1D16@@YAXPEAUBLTINFO@@@Z
 *     ?vSrcCopyS1D1LtoR@@YAXPEAUBLTINFO@@@Z
 *     ?vSrcCopyS1D1RtoL@@YAXPEAUBLTINFO@@@Z
 *     ?vSrcCopyS1D24@@YAXPEAUBLTINFO@@@Z
 *     ?vSrcCopyS1D32@@YAXPEAUBLTINFO@@@Z
 *     ?vSrcCopyS1D4@@YAXPEAUBLTINFO@@@Z
 *     ?vSrcCopyS1D8@@YAXPEAUBLTINFO@@@Z
 *     ?vSrcCopyS24D16@@YAXPEAUBLTINFO@@@Z
 *     ?vSrcCopyS24D1@@YAXPEAUBLTINFO@@@Z
 *     ?vSrcCopyS24D24@@YAXPEAUBLTINFO@@@Z
 *     ?vSrcCopyS24D24Identity@@YAXPEAUBLTINFO@@@Z
 *     ?vSrcCopyS24D32@@YAXPEAUBLTINFO@@@Z
 *     ?vSrcCopyS24D4@@YAXPEAUBLTINFO@@@Z
 *     ?vSrcCopyS24D8@@YAXPEAUBLTINFO@@@Z
 *     ?vSrcCopyS32D16@@YAXPEAUBLTINFO@@@Z
 *     ?vSrcCopyS32D1@@YAXPEAUBLTINFO@@@Z
 *     ?vSrcCopyS32D24@@YAXPEAUBLTINFO@@@Z
 *     ?vSrcCopyS32D32@@YAXPEAUBLTINFO@@@Z
 *     ?vSrcCopyS32D32Identity@@YAXPEAUBLTINFO@@@Z
 *     ?vSrcCopyS32D4@@YAXPEAUBLTINFO@@@Z
 *     ?vSrcCopyS32D8@@YAXPEAUBLTINFO@@@Z
 *     ?vSrcCopyS4D16@@YAXPEAUBLTINFO@@@Z
 *     ?vSrcCopyS4D1@@YAXPEAUBLTINFO@@@Z
 *     ?vSrcCopyS4D24@@YAXPEAUBLTINFO@@@Z
 *     ?vSrcCopyS4D32@@YAXPEAUBLTINFO@@@Z
 *     ?vSrcCopyS4D4@@YAXPEAUBLTINFO@@@Z
 *     ?vSrcCopyS4D4Identity@@YAXPEAUBLTINFO@@@Z
 *     ?vSrcCopyS4D8@@YAXPEAUBLTINFO@@@Z
 *     ?vSrcCopyS8D16@@YAXPEAUBLTINFO@@@Z
 *     ?vSrcCopyS8D1@@YAXPEAUBLTINFO@@@Z
 *     ?vSrcCopyS8D24@@YAXPEAUBLTINFO@@@Z
 *     ?vSrcCopyS8D32@@YAXPEAUBLTINFO@@@Z
 *     ?vSrcCopyS8D4@@YAXPEAUBLTINFO@@@Z
 *     ?vSrcCopyS8D8@@YAXPEAUBLTINFO@@@Z
 *     ?vSrcCopyS8D8IdentityLtoR@@YAXPEAUBLTINFO@@@Z
 *     ?vSrcCopyS8D8IdentityRtoL@@YAXPEAUBLTINFO@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 */

void __fastcall BltLnkRect(struct _BLTLNKINFO *a1, struct _RECTL *a2)
{
  unsigned int v4; // r12d
  const unsigned __int8 *v5; // r15
  int v6; // r14d
  int v7; // esi
  LONG top; // r13d
  int v9; // r10d
  LONG left; // edx
  int v11; // r8d
  __int64 v12; // r11
  unsigned int v13; // eax
  unsigned __int64 v14; // rcx
  LONG v15; // eax
  __int64 v16; // r13
  __int64 v17; // r9
  int v18; // edx
  int v19; // ecx
  __int64 v20; // rax
  unsigned int *v21; // r10
  int v22; // r9d
  char v23; // dl
  int v24; // eax
  unsigned int *v25; // r11
  unsigned int v26; // ecx
  __int64 v27; // rax
  struct Gre::Base::SESSION_GLOBALS *v28; // rax
  __int64 v29; // rdx
  unsigned __int64 v30; // r8
  void (__fastcall *v31)(unsigned int *, unsigned int *, unsigned int *, unsigned int); // r15
  char *v33; // rdx
  struct Gre::Base::SESSION_GLOBALS *v34; // rax
  int v35; // eax
  int v36; // ecx
  unsigned int v37; // r9d
  unsigned int v38; // r11d
  int v39; // r10d
  void (*v40)(struct BLTINFO *, struct _BLTLNK_MASKINFO *, unsigned int *, unsigned int *); // rax
  unsigned int v41; // ecx
  unsigned int *v42; // r8
  unsigned int v43; // eax
  int v44; // r8d
  int v45; // eax
  __int64 v46; // r8
  int v47; // ecx
  void (__fastcall *v48)(struct BLTINFO *, unsigned int, unsigned int *, unsigned __int8); // r10
  int v49; // ecx
  int v50; // ecx
  int v51; // ecx
  char *v52; // r11
  _DWORD *v53; // r9
  int v54; // ecx
  int v55; // eax
  int v56; // eax
  int v57; // eax
  unsigned int v58; // ecx
  unsigned int *v59; // r9
  unsigned int v60; // eax
  int v62; // ecx
  __int64 v63; // rcx
  __int64 v65; // rdx
  __int64 v66; // r8
  __int64 v67; // r9
  bool v68; // zf
  int v69; // ecx
  __int64 v70; // rcx
  void (__fastcall *v71)(unsigned __int8 *, unsigned int, const unsigned __int8 *, unsigned int, unsigned int, unsigned int, unsigned int); // rax
  char *v72; // rcx
  unsigned int j; // r9d
  char *v74; // rcx
  unsigned int i; // r10d
  __int64 v76; // rcx
  char *v77; // rcx
  unsigned int v78; // r9d
  int v79; // [rsp+48h] [rbp-660h]
  int v80; // [rsp+48h] [rbp-660h]
  unsigned int v81; // [rsp+50h] [rbp-658h]
  unsigned int v82; // [rsp+54h] [rbp-654h]
  unsigned int v83; // [rsp+58h] [rbp-650h]
  unsigned int v84; // [rsp+5Ch] [rbp-64Ch]
  LONG bottom; // [rsp+68h] [rbp-640h]
  int v86; // [rsp+68h] [rbp-640h]
  int v87; // [rsp+78h] [rbp-630h]
  unsigned int v88; // [rsp+7Ch] [rbp-62Ch]
  unsigned int v89; // [rsp+80h] [rbp-628h]
  unsigned int v90; // [rsp+84h] [rbp-624h]
  unsigned int v91; // [rsp+88h] [rbp-620h]
  int v92; // [rsp+A0h] [rbp-608h]
  LONG v93; // [rsp+A8h] [rbp-600h]
  void (__fastcall *v94)(unsigned int *, unsigned int *, unsigned int *, unsigned int); // [rsp+A8h] [rbp-600h]
  unsigned int v95; // [rsp+A8h] [rbp-600h]
  void (__fastcall *v96)(unsigned int *, unsigned int *, unsigned int *, unsigned int); // [rsp+A8h] [rbp-600h]
  void (__fastcall *v97)(unsigned int *, unsigned int *, unsigned int *, unsigned int); // [rsp+A8h] [rbp-600h]
  unsigned int v98; // [rsp+B0h] [rbp-5F8h]
  void (*v99)(struct BLTINFO *, struct _BLTLNK_MASKINFO *, unsigned int *, unsigned int *); // [rsp+B8h] [rbp-5F0h]
  void (__fastcall *v100)(unsigned __int8 *, __int64, const unsigned __int8 *, int, unsigned int, unsigned int, unsigned int); // [rsp+C0h] [rbp-5E8h]
  void (__fastcall *v102)(unsigned int *, unsigned int *, unsigned int *, unsigned int); // [rsp+C8h] [rbp-5E0h]
  void (*const near *v103)(struct BLTINFO *); // [rsp+D0h] [rbp-5D8h]
  unsigned int *v104; // [rsp+D8h] [rbp-5D0h]
  char *v105; // [rsp+E0h] [rbp-5C8h]
  void (*const near *v106)(struct BLTINFO *); // [rsp+E8h] [rbp-5C0h]
  __int128 v107; // [rsp+F0h] [rbp-5B8h] BYREF
  __int128 v108; // [rsp+100h] [rbp-5A8h]
  __int64 v109; // [rsp+110h] [rbp-598h]
  unsigned int v110; // [rsp+118h] [rbp-590h]
  int v111; // [rsp+11Ch] [rbp-58Ch]
  struct _BLTLNKINFO *v112; // [rsp+120h] [rbp-588h]
  char *v113; // [rsp+130h] [rbp-578h] BYREF
  char *v114; // [rsp+138h] [rbp-570h]
  __int64 v115; // [rsp+140h] [rbp-568h]
  int v116; // [rsp+148h] [rbp-560h]
  unsigned int v117; // [rsp+14Ch] [rbp-55Ch]
  int v118; // [rsp+150h] [rbp-558h]
  int v119; // [rsp+154h] [rbp-554h]
  int v120; // [rsp+158h] [rbp-550h]
  int v121; // [rsp+15Ch] [rbp-54Ch]
  unsigned int v122; // [rsp+160h] [rbp-548h]
  unsigned int v123; // [rsp+164h] [rbp-544h]
  LONG v124; // [rsp+168h] [rbp-540h]
  int v125; // [rsp+16Ch] [rbp-53Ch]
  int v126; // [rsp+170h] [rbp-538h]
  __int64 v127; // [rsp+1D0h] [rbp-4D8h] BYREF
  char *v128; // [rsp+1D8h] [rbp-4D0h]
  char *v129; // [rsp+1E0h] [rbp-4C8h]
  int v130; // [rsp+1E8h] [rbp-4C0h]
  int v131; // [rsp+1ECh] [rbp-4BCh]
  int v132; // [rsp+1F0h] [rbp-4B8h]
  int v133; // [rsp+1F4h] [rbp-4B4h]
  int v134; // [rsp+1F8h] [rbp-4B0h]
  int v135; // [rsp+1FCh] [rbp-4ACh]
  int v136; // [rsp+200h] [rbp-4A8h]
  int v137; // [rsp+204h] [rbp-4A4h]
  unsigned int v138; // [rsp+208h] [rbp-4A0h]
  int v139; // [rsp+20Ch] [rbp-49Ch]
  int v140; // [rsp+210h] [rbp-498h]
  unsigned int v141[64]; // [rsp+270h] [rbp-438h] BYREF
  unsigned int v142[64]; // [rsp+370h] [rbp-338h] BYREF
  unsigned int v143[64]; // [rsp+470h] [rbp-238h] BYREF
  unsigned int v144[64]; // [rsp+570h] [rbp-138h] BYREF

  v112 = a1;
  v4 = 0;
  v89 = 0;
  v84 = 0;
  v140 = 0;
  v126 = 0;
  v106 = 0LL;
  v103 = 0LL;
  v100 = 0LL;
  v99 = 0LL;
  v105 = 0LL;
  v5 = 0LL;
  v83 = 0;
  v82 = 0;
  v87 = 0;
  v6 = 0;
  v7 = 0;
  v98 = 0;
  v88 = 0;
  v90 = 0;
  v91 = 0;
  v107 = 0LL;
  v108 = 0LL;
  v109 = 0LL;
  bottom = a2->bottom;
  top = a2->top;
  v93 = top;
  v9 = bottom - top;
  v79 = bottom - top;
  left = a2->left;
  v11 = a2->right - left;
  v81 = v11;
  v104 = (unsigned int *)*((_QWORD *)a1 + 2);
  switch ( v104[24] )
  {
    case 1u:
      v88 = left >> 5;
      v35 = (left >> 3) & 3;
      v36 = left & 0x1F;
      v4 = (unsigned int)(v36 + v11 + 31) >> 5;
LABEL_74:
      v89 = v35;
LABEL_75:
      v84 = v36;
      break;
    case 2u:
      v88 = left >> 3;
      v35 = (left >> 1) & 3;
      v36 = left & 7;
      v4 = (unsigned int)(v36 + v11 + 7) >> 3;
      goto LABEL_74;
    case 3u:
      v88 = left >> 2;
      v36 = left & 3;
      v89 = v36;
      v4 = (unsigned int)(v36 + v11 + 3) >> 2;
      v90 = 1;
      goto LABEL_75;
    case 4u:
      v88 = left >> 1;
      v36 = left & 1;
      v35 = 2 * v36;
      v4 = (unsigned int)(v36 + v11 + 1) >> 1;
      v90 = 2;
      goto LABEL_74;
    case 5u:
      v88 = (3 * left) >> 2;
      v91 = -left & 3;
      v89 = v91;
      v84 = 0;
      v90 = 3;
      v4 = (v91 + 2 * (v11 + 1) + v11 + 1) >> 2;
      break;
    case 6u:
      v88 = left;
      v4 = a2->right - left;
      v89 = 0;
      v84 = 0;
      v90 = 4;
      break;
  }
  v12 = *((_QWORD *)a1 + 11);
  if ( !v12 )
  {
    v13 = *((_DWORD *)a1 + 37);
    v98 = v13;
    goto LABEL_10;
  }
  switch ( v104[24] )
  {
    case 1u:
      v83 = *((_DWORD *)a1 + 38);
      v71 = BltLnkReadPat1;
LABEL_219:
      v100 = (void (__fastcall *)(unsigned __int8 *, __int64, const unsigned __int8 *, int, unsigned int, unsigned int, unsigned int))v71;
LABEL_220:
      v82 = left - *((_DWORD *)a1 + 40);
      break;
    case 2u:
      v83 = *((_DWORD *)a1 + 38);
      v71 = BltLnkReadPat4;
      goto LABEL_219;
    case 3u:
      v83 = *((_DWORD *)a1 + 38);
      v100 = BltLnkReadPat;
      goto LABEL_220;
    case 4u:
      v83 = 2 * *((_DWORD *)a1 + 38);
      v54 = 2 * *((_DWORD *)a1 + 40);
      v55 = 2 * left;
      goto LABEL_149;
    case 5u:
      v83 = 3 * *((_DWORD *)a1 + 38);
      v56 = 3 * (left - *((_DWORD *)a1 + 40));
      goto LABEL_150;
    case 6u:
      v83 = 4 * *((_DWORD *)a1 + 38);
      v54 = 4 * *((_DWORD *)a1 + 40);
      v55 = 4 * left;
LABEL_149:
      v56 = v55 - v54;
LABEL_150:
      v82 = v56;
      v100 = BltLnkReadPat;
      break;
  }
  if ( v82 >= v83 )
  {
    v82 %= v83;
  }
  v57 = *((_DWORD *)a1 + 39);
  v87 = v57;
  v6 = top - *((_DWORD *)a1 + 41);
  if ( *((int *)a1 + 26) < 0 )
  {
    v6 = v9 + v6 - 1;
  }
  if ( v6 < v57 )
  {
    if ( v6 < 0 )
    {
      v6 = v57 - ~v6 % v57 - 1;
    }
  }
  else
  {
    v6 %= v57;
  }
  v5 = (const unsigned __int8 *)(v12 + *((_DWORD *)a1 + 29) * v6);
  v13 = 0;
LABEL_10:
  v110 = v13;
  v111 = v87;
  v92 = *((_DWORD *)a1 + 26);
  v14 = *((unsigned int *)a1 + 28);
  if ( v92 <= 0 )
  {
    v15 = bottom - 1;
  }
  else
  {
    v15 = top;
  }
  v16 = *((_QWORD *)a1 + 9) + (int)v14 * v15;
  v17 = *((_QWORD *)a1 + 8);
  if ( v17 )
  {
    v127 = *((_QWORD *)a1 + 6);
    v18 = v93 + *((_DWORD *)a1 + 36) - *((_DWORD *)a1 + 1);
    *((_DWORD *)a1 + 50) = v18;
    v19 = a2->left + *((_DWORD *)a1 + 35) - *(_DWORD *)a1;
    *((_DWORD *)a1 + 47) = v19;
    *((_DWORD *)a1 + 48) = v19 + v11;
    v14 = *((unsigned int *)a1 + 27);
    if ( v92 <= 0 )
    {
      v20 = (int)v14 * (v18 + v9 - 1);
    }
    else
    {
      v14 = (unsigned int)(v18 * v14);
      v20 = (int)v14;
    }
    v105 = (char *)(v20 + v17);
  }
  v86 = *((_DWORD *)a1 + 56);
  if ( v86 )
  {
    v37 = a2->left + *((_DWORD *)a1 + 44) - *(_DWORD *)a1;
    v7 = a2->top + *((_DWORD *)a1 + 45) - *((_DWORD *)a1 + 1);
    if ( v92 < 0 )
    {
      v7 = v9 + v7 - 1;
    }
    v38 = *((_DWORD *)a1 + 42);
    if ( v37 >= v38 )
    {
      v37 %= v38;
    }
    v39 = *((_DWORD *)a1 + 43);
    if ( v7 >= v39 )
    {
      v7 %= v39;
    }
    else if ( v7 < 0 )
    {
      v7 = v39 - ~v7 % v39 - 1;
    }
    *((_QWORD *)&v107 + 1) = *((_QWORD *)a1 + 10);
    *(_QWORD *)&v107 = *((_QWORD *)&v107 + 1) + *((_DWORD *)a1 + 30) * v7;
    *((_QWORD *)&v108 + 1) = __PAIR64__(v37, v38);
    *(_QWORD *)&v108 = __PAIR64__(v7, v39);
    BYTE4(v109) = *((_BYTE *)a1 + 229);
    LODWORD(v109) = *((_DWORD *)a1 + 34);
    v21 = v104;
    v14 = v104[24] - 1;
    if ( v104[24] == 1 )
    {
      v40 = BltLnkSrcCopyMsk1;
    }
    else
    {
      v14 = v104[24] - 2;
      if ( v104[24] == 2 )
      {
        v40 = (void (*)(struct BLTINFO *, struct _BLTLNK_MASKINFO *, unsigned int *, unsigned int *))BltLnkSrcCopyMsk4;
      }
      else
      {
        v14 = v104[24] - 3;
        if ( v104[24] == 3 )
        {
          v40 = (void (*)(struct BLTINFO *, struct _BLTLNK_MASKINFO *, unsigned int *, unsigned int *))BltLnkSrcCopyMsk8;
        }
        else
        {
          v14 = v104[24] - 4;
          if ( v104[24] == 4 )
          {
            v40 = (void (*)(struct BLTINFO *, struct _BLTLNK_MASKINFO *, unsigned int *, unsigned int *))BltLnkSrcCopyMsk16;
          }
          else
          {
            v14 = v104[24] - 5;
            if ( v104[24] == 5 )
            {
              v40 = (void (*)(struct BLTINFO *, struct _BLTLNK_MASKINFO *, unsigned int *, unsigned int *))BltLnkSrcCopyMsk24;
            }
            else
            {
              if ( v104[24] != 6 )
              {
                goto LABEL_18;
              }
              v40 = (void (*)(struct BLTINFO *, struct _BLTLNK_MASKINFO *, unsigned int *, unsigned int *))BltLnkSrcCopyMsk32;
            }
          }
        }
      }
    }
    v99 = v40;
    goto LABEL_18;
  }
  v21 = v104;
LABEL_18:
  v22 = v92;
  if ( *((int *)a1 + 25) <= 0 || v92 <= 0 )
  {
    v25 = v104;
LABEL_27:
    if ( *((_DWORD *)a1 + 53) )
    {
      v129 = (char *)v141 + v91;
      v128 = v105;
      v130 = 1;
      v133 = v22;
      v131 = v11;
      v132 = 1;
      v134 = 1;
      v135 = 1;
      v136 = *((_DWORD *)a1 + 47);
      v137 = v11 + v136;
      v138 = v84;
      v139 = 1;
      v127 = *((_QWORD *)a1 + 6);
      v26 = 4 * (*(_DWORD *)(*((_QWORD *)a1 + 3) + 96LL) | (8 * v25[24]));
      v27 = v26 + 1;
      if ( (*(_DWORD *)(v127 + 4) & 1) == 0 )
      {
        v27 = v26;
      }
      v14 = 0x140000000uLL;
      v106 = (&SrcCopyFunctionTable)[v27];
    }
    goto LABEL_31;
  }
  v23 = *((_BYTE *)a1 + 228);
  v24 = v86;
  if ( v23 == -52 && v86 )
  {
    v14 = *((_QWORD *)a1 + 3);
    if ( *(_DWORD *)(v14 + 96) == v21[24] )
    {
      v14 = *(unsigned int *)(*((_QWORD *)a1 + 6) + 4LL);
      if ( (v14 & 1) != 0 )
      {
        v34 = Gre::Base::Globals((Gre::Base *)v14);
        v115 = v16;
        v114 = v105;
        v116 = 1;
        v119 = *((_DWORD *)a1 + 26);
        v117 = v81;
        v118 = v79;
        v120 = *((_DWORD *)a1 + 31);
        v121 = *((_DWORD *)a1 + 32);
        v122 = *((_DWORD *)a1 + 47);
        v123 = v81 + v122;
        v124 = a2->left;
        v125 = 0;
        v113 = (char *)v34 + 4552;
        if ( (char *)v99 == (char *)BltLnkSrcCopyMsk32 )
        {
          BltLnkSrcCopyMsk32((struct BLTINFO *)&v113, (struct _BLTLNK_MASKINFO *)&v107, v141, v143);
        }
        else
        {
          ((void (__fastcall *)(char **, __int128 *, unsigned int *, unsigned int *))v99)(&v113, &v107, v141, v143);
        }
        return;
      }
    }
    v24 = v86;
  }
  if ( (v23 == -72 || v23 == -30) && !v24 )
  {
    v95 = *((_DWORD *)a1 + 37);
    if ( v95 != -1 && *(_DWORD *)(*((_QWORD *)a1 + 3) + 96LL) == 1 )
    {
      v14 = v21[24];
      if ( (unsigned int)(v14 - 3) <= 3 )
      {
        v48 = 0LL;
        v49 = v14 - 3;
        if ( v49 )
        {
          v50 = v49 - 1;
          if ( v50 )
          {
            v51 = v50 - 1;
            if ( !v51 )
            {
              v48 = BltLnkPatMaskCopy24;
              goto LABEL_138;
            }
            if ( v51 == 1 )
            {
              v48 = BltLnkPatMaskCopy32;
LABEL_138:
              v14 = 0xFFFFFFLL;
              goto LABEL_139;
            }
            v14 = 0LL;
          }
          else
          {
            v48 = BltLnkPatMaskCopy16;
            v14 = 0xFFFFLL;
          }
        }
        else
        {
          v48 = BltLnkPatMaskCopy8;
          v14 = 255LL;
        }
LABEL_139:
        v52 = (char *)*((_QWORD *)a1 + 6);
        v53 = (_DWORD *)*((_QWORD *)v52 + 2);
        if ( ((unsigned int)v14 & v53[1]) == (_DWORD)v14 && ((unsigned int)v14 & *v53) == 0 )
        {
          LOBYTE(v53) = (v23 != -30) - 1;
          v115 = v16;
          v114 = v105;
          v116 = 1;
          v119 = v92;
          v117 = v11;
          v118 = v79;
          v120 = *((_DWORD *)a1 + 31);
          v121 = *((_DWORD *)a1 + 32);
          v122 = *((_DWORD *)a1 + 47);
          v123 = v11 + v122;
          v124 = a2->left;
          v125 = 0;
          v113 = v52;
          v48((struct BLTINFO *)&v113, v95, v141, (unsigned __int8)v53);
          return;
        }
        v22 = v92;
      }
    }
  }
  v25 = v104;
  if ( v86 )
  {
    goto LABEL_27;
  }
  if ( *((_DWORD *)a1 + 53) )
  {
    if ( *((_DWORD *)a1 + 54) )
    {
      if ( v104[24] == 3 && *(_DWORD *)(*((_QWORD *)a1 + 3) + 96LL) == 3 )
      {
        v14 = *(unsigned int *)(*((_QWORD *)a1 + 6) + 4LL);
        if ( (v14 & 1) != 0 )
        {
          switch ( v23 )
          {
            case 102:
              BltLnkAccel6666(
                (unsigned __int8 *)&v105[*((int *)a1 + 47)],
                (unsigned __int8 *)(v16 + a2->left),
                *((_DWORD *)a1 + 31),
                *((_DWORD *)a1 + 32),
                v11,
                v79);
              return;
            case -120:
              BltLnkAccel8888(
                (unsigned __int8 *)&v105[*((int *)a1 + 47)],
                (unsigned __int8 *)(v16 + a2->left),
                *((_DWORD *)a1 + 31),
                *((_DWORD *)a1 + 32),
                v11,
                v79);
              return;
            case -18:
              BltLnkAccelEEEE(
                (unsigned __int8 *)&v105[*((int *)a1 + 47)],
                (unsigned __int8 *)(v16 + a2->left),
                *((_DWORD *)a1 + 31),
                *((_DWORD *)a1 + 32),
                v11,
                v79);
              return;
          }
        }
      }
    }
    goto LABEL_27;
  }
LABEL_31:
  v28 = Gre::Base::Globals((Gre::Base *)v14);
  v115 = v16;
  v114 = (char *)v143 + v91;
  v116 = 1;
  v119 = *((_DWORD *)a1 + 26);
  v29 = v81;
  v117 = v81;
  v118 = 1;
  v120 = 1;
  v121 = 1;
  v122 = v84;
  v123 = v81 + v84;
  v124 = a2->left;
  v125 = 0;
  v113 = (char *)v28 + 4552;
  v30 = 0x140000000uLL;
  if ( !*((_DWORD *)a1 + 56) )
  {
    v103 = (&SrcCopyFunctionTable)[4
                                 * (*(_DWORD *)(*((_QWORD *)a1 + 2) + 96LL) | (unsigned int)(8
                                                                                           * *(_DWORD *)(*((_QWORD *)a1 + 2) + 96LL)))
                                 + 1];
  }
  if ( *((_DWORD *)a1 + 55) )
  {
    if ( *((_DWORD *)a1 + 54) )
    {
      if ( *((_DWORD *)a1 + 53) )
      {
        v97 = funcs_1400A3073[*((_BYTE *)a1 + 228) & 0xF];
        v102 = funcs_1400A3073[(unsigned __int64)*((unsigned __int8 *)a1 + 228) >> 4];
        while ( v79-- )
        {
          ((void (__fastcall *)(__int64 *, __int64, unsigned __int64))v106)(&v127, v29, v30);
          v128 += *((int *)a1 + 31);
          v97(v144, (unsigned int *)(v16 + 4LL * v88), v141, v4);
          v102(v142, (unsigned int *)(v16 + 4LL * v88), v141, v4);
          v66 = v81;
          if ( v5 )
          {
            v100((unsigned __int8 *)v141 + v89, v84, v5, v83, v82, v81, v90);
            if ( *((_DWORD *)a1 + 26) == 1 )
            {
              v69 = v6 + 1;
              v5 += *((int *)a1 + 33);
              if ( v6 + 1 >= v87 )
              {
                v5 = (const unsigned __int8 *)*((_QWORD *)a1 + 11);
              }
              v6 = 0;
              if ( v69 < v111 )
              {
                v6 = v69;
              }
            }
            else
            {
              v76 = *((int *)v112 + 29);
              if ( v6 )
              {
                --v6;
                v5 -= v76;
              }
              else
              {
                v6 = v87 - 1;
                v5 = (const unsigned __int8 *)(*((_QWORD *)a1 + 11) + (v87 - 1) * (int)v76);
              }
            }
            v67 = v4;
            if ( v4 )
            {
              v66 = 0LL;
              do
              {
                v65 = *(unsigned int *)((char *)v141 + v66) & *(unsigned int *)((char *)v142 + v66) | ~*(unsigned int *)((char *)v141 + v66) & *(unsigned int *)((char *)v144 + v66);
                *(unsigned int *)((char *)v143 + v66) = v65;
                v66 += 4LL;
                v68 = (_DWORD)v67 == 1;
                v67 = (unsigned int)(v67 - 1);
              }
              while ( !v68 );
            }
          }
          else if ( *(_DWORD *)(*((_QWORD *)a1 + 2) + 96LL) == 5 )
          {
            v77 = (char *)v141 + v91;
            v78 = v81;
            if ( v81 )
            {
              v66 = v98;
              v65 = HIWORD(v98);
              do
              {
                *(_WORD *)v77 = v98;
                v77[2] = BYTE2(v98);
                v77 += 3;
                --v78;
              }
              while ( v78 );
            }
            v67 = v4;
            if ( v4 )
            {
              v66 = 0LL;
              do
              {
                v65 = *(unsigned int *)((char *)v141 + v66) & *(unsigned int *)((char *)v142 + v66) | ~*(unsigned int *)((char *)v141 + v66) & *(unsigned int *)((char *)v144 + v66);
                *(unsigned int *)((char *)v143 + v66) = v65;
                v66 += 4LL;
                v68 = (_DWORD)v67 == 1;
                v67 = (unsigned int)(v67 - 1);
              }
              while ( !v68 );
            }
          }
          else
          {
            v67 = v4;
            if ( v4 )
            {
              v66 = ~v98;
              v65 = 0LL;
              do
              {
                *(unsigned int *)((char *)v143 + v65) = v110 & *(unsigned int *)((char *)v142 + v65) | v66 & *(unsigned int *)((char *)v144 + v65);
                v65 += 4LL;
                v68 = (_DWORD)v67 == 1;
                v67 = (unsigned int)(v67 - 1);
              }
              while ( !v68 );
            }
          }
          if ( *((_DWORD *)a1 + 56) )
          {
            ((void (__fastcall *)(char **, __int128 *, unsigned int *, _QWORD))v99)(&v113, &v107, v141, 0LL);
            if ( *((int *)a1 + 26) <= 0 )
            {
              if ( v7 )
              {
                --v7;
                *(_QWORD *)&v107 = *((int *)a1 + 34) + (_QWORD)v107;
              }
              else
              {
                v7 = *((_DWORD *)a1 + 43) - 1;
                *(_QWORD *)&v107 = *((_QWORD *)a1 + 10) + *((_DWORD *)a1 + 30) * v7;
              }
            }
            else
            {
              ++v7;
              *(_QWORD *)&v107 = *((int *)a1 + 34) + (_QWORD)v107;
              if ( v7 >= *((_DWORD *)a1 + 43) )
              {
                v7 = 0;
                *(_QWORD *)&v107 = *((_QWORD *)a1 + 10);
              }
            }
          }
          else
          {
            ((void (__fastcall *)(char **, __int64, __int64, __int64))v103)(&v113, v65, v66, v67);
          }
          v16 += *((int *)a1 + 32);
          v115 = v16;
        }
      }
      else
      {
        if ( !v5 )
        {
          if ( *(_DWORD *)(*((_QWORD *)a1 + 2) + 96LL) == 5 )
          {
            v74 = (char *)v142 + v91;
            for ( i = v81; i; --i )
            {
              *(_WORD *)v74 = v98;
              v74[2] = BYTE2(v98);
              v74 += 3;
            }
          }
          else
          {
            v58 = v4;
            if ( v4 )
            {
              v59 = &v142[v4];
              v60 = v110;
              do
              {
                *--v59 = v60;
                --v58;
              }
              while ( v58 );
            }
          }
        }
        v96 = funcs_1400A3073[*((_DWORD *)a1 + 51) & 0xF];
        while ( v79-- )
        {
          if ( *((_DWORD *)a1 + 55) && v5 )
          {
            if ( v100 == BltLnkReadPat )
            {
              BltLnkReadPat((unsigned __int8 *)v142 + v89, v84, v5, v83, v82, v29, v90);
            }
            else
            {
              v100((unsigned __int8 *)v142 + v89, v84, v5, v83, v82, v29, v90);
            }
            if ( *((_DWORD *)a1 + 26) == 1 )
            {
              v62 = v6 + 1;
              v5 += *((int *)a1 + 33);
              if ( v6 + 1 >= v87 )
              {
                v5 = (const unsigned __int8 *)*((_QWORD *)a1 + 11);
              }
              v6 = 0;
              if ( v62 < v111 )
              {
                v6 = v62;
              }
            }
            else
            {
              v70 = *((int *)v112 + 29);
              if ( v6 )
              {
                --v6;
                v5 -= v70;
              }
              else
              {
                v6 = v87 - 1;
                v5 = (const unsigned __int8 *)(*((_QWORD *)a1 + 11) + (v87 - 1) * (int)v70);
              }
            }
          }
          v96(v143, (unsigned int *)(v16 + 4LL * v88), v142, v4);
          if ( *((_DWORD *)a1 + 56) )
          {
            ((void (__fastcall *)(char **, __int128 *, unsigned int *, _QWORD))v99)(&v113, &v107, v141, 0LL);
            LODWORD(v29) = v81;
            if ( *((int *)a1 + 26) > 0 )
            {
              ++v7;
              *(_QWORD *)&v107 = *((int *)a1 + 34) + (_QWORD)v107;
              if ( v7 >= *((_DWORD *)a1 + 43) )
              {
                v7 = 0;
                *(_QWORD *)&v107 = *((_QWORD *)a1 + 10);
              }
            }
            else if ( v7 )
            {
              --v7;
              *(_QWORD *)&v107 = *((int *)a1 + 34) + (_QWORD)v107;
            }
            else
            {
              v7 = *((_DWORD *)a1 + 43) - 1;
              *(_QWORD *)&v107 = *((_QWORD *)a1 + 10) + *((_DWORD *)a1 + 30) * v7;
            }
          }
          else
          {
            ((void (__fastcall *)(char **))v103)(&v113);
            LODWORD(v29) = v81;
          }
          v16 += *((int *)a1 + 32);
          v115 = v16;
        }
      }
    }
    else
    {
      v94 = funcs_1400A3073[*((_DWORD *)a1 + 52) & 0xF];
      if ( !v5 )
      {
        if ( *(_DWORD *)(*((_QWORD *)a1 + 2) + 96LL) == 5 )
        {
          v72 = (char *)v142 + v91;
          for ( j = v81; j; --j )
          {
            *(_WORD *)v72 = v98;
            v72[2] = BYTE2(v98);
            v72 += 3;
          }
        }
        else
        {
          v41 = v4;
          if ( v4 )
          {
            v42 = &v142[v4];
            v43 = v110;
            do
            {
              *--v42 = v43;
              --v41;
            }
            while ( v41 );
          }
        }
      }
      v44 = v79;
      while ( 1 )
      {
        v45 = v44;
        v46 = (unsigned int)(v44 - 1);
        v80 = v46;
        if ( !v45 )
        {
          break;
        }
        if ( *((_DWORD *)a1 + 53) )
        {
          if ( v106 == (void (*const near *)(struct BLTINFO *))vSrcCopyS32D32Identity )
          {
            vSrcCopyS32D32Identity((struct BLTINFO *)&v127);
          }
          else
          {
            ((void (__fastcall *)(__int64 *, __int64, __int64))v106)(&v127, v29, v46);
          }
          LODWORD(v29) = v81;
          v128 += *((int *)a1 + 31);
        }
        if ( v5 )
        {
          if ( v100 == BltLnkReadPat )
          {
            BltLnkReadPat((unsigned __int8 *)v142 + v89, v84, v5, v83, v82, v29, v90);
          }
          else
          {
            v100((unsigned __int8 *)v142 + v89, v84, v5, v83, v82, v29, v90);
          }
          if ( *((_DWORD *)a1 + 26) == 1 )
          {
            v47 = v6 + 1;
            v5 += *((int *)a1 + 33);
            if ( v6 + 1 >= v87 )
            {
              v5 = (const unsigned __int8 *)*((_QWORD *)a1 + 11);
            }
            v6 = 0;
            if ( v47 < v111 )
            {
              v6 = v47;
            }
          }
          else
          {
            v63 = *((int *)v112 + 29);
            if ( v6 )
            {
              --v6;
              v5 -= v63;
            }
            else
            {
              v6 = v87 - 1;
              v5 = (const unsigned __int8 *)(*((_QWORD *)a1 + 11) + (v87 - 1) * (int)v63);
            }
          }
        }
        if ( (char *)v94 == (char *)vRop2Function8 )
        {
          vRop2Function8(v143, (char *)v142, (char *)v141, v4);
        }
        else
        {
          v94(v143, v142, v141, v4);
        }
        if ( *((_DWORD *)a1 + 56) )
        {
          ((void (__fastcall *)(char **, __int128 *, unsigned int *, _QWORD))v99)(&v113, &v107, v141, 0LL);
          v29 = v81;
          v44 = v80;
          if ( *((int *)a1 + 26) <= 0 )
          {
            if ( v7 )
            {
              --v7;
              *(_QWORD *)&v107 = *((int *)a1 + 34) + (_QWORD)v107;
            }
            else
            {
              v7 = *((_DWORD *)a1 + 43) - 1;
              *(_QWORD *)&v107 = *((_QWORD *)a1 + 10) + *((_DWORD *)a1 + 30) * v7;
            }
          }
          else
          {
            ++v7;
            *(_QWORD *)&v107 = *((int *)a1 + 34) + (_QWORD)v107;
            if ( v7 >= *((_DWORD *)a1 + 43) )
            {
              v7 = 0;
              *(_QWORD *)&v107 = *((_QWORD *)a1 + 10);
            }
          }
        }
        else
        {
          if ( v103 == (void (*const near *)(struct BLTINFO *))vSrcCopyS32D32Identity )
          {
            vSrcCopyS32D32Identity((struct BLTINFO *)&v113);
          }
          else
          {
            ((void (__fastcall *)(char **))v103)(&v113);
          }
          v29 = v81;
          v44 = v80;
        }
        v16 += *((int *)a1 + 32);
        v115 = v16;
      }
    }
  }
  else
  {
    v31 = funcs_1400A3073[*((_BYTE *)a1 + 228) & 0xF];
    while ( v79-- )
    {
      if ( *((_DWORD *)a1 + 53) )
      {
        if ( v106 == (void (*const near *)(struct BLTINFO *))vSrcCopyS1D32 )
        {
          vSrcCopyS1D32((struct BLTINFO *)&v127);
        }
        else if ( v106 == (void (*const near *)(struct BLTINFO *))vSrcCopyS1D1LtoR )
        {
          vSrcCopyS1D1LtoR((struct BLTINFO *)&v127);
        }
        else if ( v106 == (void (*const near *)(struct BLTINFO *))vSrcCopyS32D32Identity )
        {
          vSrcCopyS32D32Identity((struct BLTINFO *)&v127);
        }
        else
        {
          ((void (__fastcall *)(__int64 *, void (__fastcall *)(struct BLTINFO *), unsigned __int64))v106)(
            &v127,
            vSrcCopyS1D1LtoR,
            v30);
        }
        v128 += *((int *)a1 + 31);
      }
      v33 = (char *)(v16 + 4LL * v88);
      if ( (char *)v31 == (char *)vRop2Function8 )
      {
        vRop2Function8(v143, v33, (char *)v141, v4);
      }
      else if ( (char *)v31 == (char *)vRop2FunctionE )
      {
        vRop2FunctionE(v143, v33, (char *)v141, v4);
      }
      else if ( (char *)v31 == (char *)vRop2Function6 )
      {
        vRop2Function6(v143, v33, (char *)v141, v4);
      }
      else
      {
        v31(v143, (unsigned int *)v33, v141, v4);
      }
      if ( *((_DWORD *)a1 + 56) )
      {
        if ( (char *)v99 == (char *)BltLnkSrcCopyMsk32 )
        {
          BltLnkSrcCopyMsk32((struct BLTINFO *)&v113, (struct _BLTLNK_MASKINFO *)&v107, v144, 0LL);
        }
        else
        {
          ((void (__fastcall *)(char **, __int128 *, unsigned int *, _QWORD))v99)(&v113, &v107, v144, 0LL);
        }
        if ( *((int *)a1 + 26) <= 0 )
        {
          if ( v7 )
          {
            --v7;
            *(_QWORD *)&v107 = *((int *)a1 + 34) + (_QWORD)v107;
          }
          else
          {
            v7 = *((_DWORD *)a1 + 43) - 1;
            *(_QWORD *)&v107 = *((_QWORD *)a1 + 10) + *((_DWORD *)a1 + 30) * v7;
          }
        }
        else
        {
          ++v7;
          *(_QWORD *)&v107 = *((int *)a1 + 34) + (_QWORD)v107;
          if ( v7 >= *((_DWORD *)a1 + 43) )
          {
            v7 = 0;
            *(_QWORD *)&v107 = *((_QWORD *)a1 + 10);
          }
        }
      }
      else if ( v103 == (void (*const near *)(struct BLTINFO *))vSrcCopyS32D32Identity )
      {
        vSrcCopyS32D32Identity((struct BLTINFO *)&v113);
      }
      else if ( v103 == (void (*const near *)(struct BLTINFO *))vSrcCopyS1D1LtoR )
      {
        vSrcCopyS1D1LtoR((struct BLTINFO *)&v113);
      }
      else if ( v103 == (void (*const near *)(struct BLTINFO *))vSrcCopyS4D4Identity )
      {
        vSrcCopyS4D4Identity((struct BLTINFO *)&v113);
      }
      else
      {
        ((void (__fastcall *)(char **))v103)(&v113);
      }
      v16 += *((int *)a1 + 32);
      v115 = v16;
    }
  }
}
