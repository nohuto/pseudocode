/*
 * XREFs of KasaniSendReport
 * Callers:
 *     KasaniReportTelemetry
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_wchar_t
 *     EtwWriteEx
 *     KasaniBuildPc
 *     memset_0
 */

char __fastcall KasaniSendReport(__int64 a1)
{
  wchar_t *v2; // rdi
  __int64 v3; // r14
  unsigned __int64 *v4; // rsi
  char result; // al
  __int64 v6; // rcx
  __int64 v7; // rax
  bool v8; // zf
  unsigned __int64 v9; // r10
  LPCGUID ActivityId; // r9
  char v11; // [rsp+40h] [rbp-C0h] BYREF
  char v12; // [rsp+41h] [rbp-BFh] BYREF
  int v13; // [rsp+44h] [rbp-BCh] BYREF
  int v14; // [rsp+48h] [rbp-B8h] BYREF
  int v15; // [rsp+4Ch] [rbp-B4h] BYREF
  int v16; // [rsp+50h] [rbp-B0h] BYREF
  int v17; // [rsp+54h] [rbp-ACh] BYREF
  int v18; // [rsp+58h] [rbp-A8h] BYREF
  int v19; // [rsp+5Ch] [rbp-A4h] BYREF
  int v20; // [rsp+60h] [rbp-A0h] BYREF
  int v21; // [rsp+64h] [rbp-9Ch] BYREF
  int v22; // [rsp+68h] [rbp-98h] BYREF
  int v23; // [rsp+6Ch] [rbp-94h] BYREF
  int v24; // [rsp+70h] [rbp-90h] BYREF
  int v25; // [rsp+74h] [rbp-8Ch] BYREF
  int v26; // [rsp+78h] [rbp-88h] BYREF
  int v27; // [rsp+7Ch] [rbp-84h] BYREF
  int v28; // [rsp+80h] [rbp-80h] BYREF
  int v29; // [rsp+84h] [rbp-7Ch] BYREF
  int v30; // [rsp+88h] [rbp-78h] BYREF
  int v31; // [rsp+8Ch] [rbp-74h] BYREF
  int v32; // [rsp+90h] [rbp-70h] BYREF
  int v33; // [rsp+94h] [rbp-6Ch] BYREF
  int v34; // [rsp+98h] [rbp-68h] BYREF
  int v35; // [rsp+9Ch] [rbp-64h] BYREF
  int v36; // [rsp+A0h] [rbp-60h] BYREF
  int v37; // [rsp+A4h] [rbp-5Ch] BYREF
  int v38; // [rsp+A8h] [rbp-58h] BYREF
  int v39; // [rsp+ACh] [rbp-54h] BYREF
  int v40; // [rsp+B0h] [rbp-50h] BYREF
  int v41; // [rsp+B4h] [rbp-4Ch] BYREF
  int v42; // [rsp+B8h] [rbp-48h] BYREF
  int v43; // [rsp+BCh] [rbp-44h] BYREF
  int v44; // [rsp+C0h] [rbp-40h] BYREF
  int v45; // [rsp+C4h] [rbp-3Ch] BYREF
  int v46; // [rsp+C8h] [rbp-38h] BYREF
  int v47; // [rsp+CCh] [rbp-34h] BYREF
  int v48; // [rsp+D0h] [rbp-30h] BYREF
  int v49; // [rsp+D4h] [rbp-2Ch] BYREF
  int v50; // [rsp+D8h] [rbp-28h] BYREF
  int v51; // [rsp+DCh] [rbp-24h] BYREF
  int v52; // [rsp+E0h] [rbp-20h] BYREF
  int v53; // [rsp+E4h] [rbp-1Ch] BYREF
  int v54; // [rsp+E8h] [rbp-18h] BYREF
  int v55; // [rsp+ECh] [rbp-14h] BYREF
  int v56; // [rsp+F0h] [rbp-10h] BYREF
  int v57; // [rsp+F4h] [rbp-Ch] BYREF
  int v58; // [rsp+F8h] [rbp-8h] BYREF
  int v59; // [rsp+FCh] [rbp-4h] BYREF
  int v60; // [rsp+100h] [rbp+0h] BYREF
  int v61; // [rsp+104h] [rbp+4h] BYREF
  int v62; // [rsp+108h] [rbp+8h] BYREF
  int v63; // [rsp+10Ch] [rbp+Ch] BYREF
  int v64; // [rsp+110h] [rbp+10h] BYREF
  int v65; // [rsp+114h] [rbp+14h] BYREF
  _DWORD v66[2]; // [rsp+118h] [rbp+18h] BYREF
  __int64 v67; // [rsp+120h] [rbp+20h] BYREF
  __int64 v68; // [rsp+128h] [rbp+28h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+130h] [rbp+30h] BYREF
  _DWORD v70[36]; // [rsp+140h] [rbp+40h] BYREF
  _WORD v71[64]; // [rsp+1D0h] [rbp+D0h] BYREF
  int v72; // [rsp+250h] [rbp+150h]
  int v73; // [rsp+254h] [rbp+154h]
  int v74; // [rsp+258h] [rbp+158h]
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+260h] [rbp+160h] BYREF
  __int16 *v76; // [rsp+270h] [rbp+170h]
  int v77; // [rsp+278h] [rbp+178h]
  int v78; // [rsp+27Ch] [rbp+17Ch]
  __int64 *v79; // [rsp+280h] [rbp+180h]
  __int64 v80; // [rsp+288h] [rbp+188h]
  _DWORD *v81; // [rsp+290h] [rbp+190h]
  int v82; // [rsp+298h] [rbp+198h]
  int v83; // [rsp+29Ch] [rbp+19Ch]
  int *v84; // [rsp+2A0h] [rbp+1A0h]
  __int64 v85; // [rsp+2A8h] [rbp+1A8h]
  int *v86; // [rsp+2B0h] [rbp+1B0h]
  __int64 v87; // [rsp+2B8h] [rbp+1B8h]
  int *v88; // [rsp+2C0h] [rbp+1C0h]
  __int64 v89; // [rsp+2C8h] [rbp+1C8h]
  __int64 *v90; // [rsp+2D0h] [rbp+1D0h]
  __int64 v91; // [rsp+2D8h] [rbp+1D8h]
  char *v92; // [rsp+2E0h] [rbp+1E0h]
  __int64 v93; // [rsp+2E8h] [rbp+1E8h]
  _WORD *v94; // [rsp+2F0h] [rbp+1F0h]
  int v95; // [rsp+2F8h] [rbp+1F8h]
  int v96; // [rsp+2FCh] [rbp+1FCh]
  int *v97; // [rsp+300h] [rbp+200h]
  __int64 v98; // [rsp+308h] [rbp+208h]
  int *v99; // [rsp+310h] [rbp+210h]
  __int64 v100; // [rsp+318h] [rbp+218h]
  int *v101; // [rsp+320h] [rbp+220h]
  __int64 v102; // [rsp+328h] [rbp+228h]
  char *v103; // [rsp+330h] [rbp+230h]
  __int64 v104; // [rsp+338h] [rbp+238h]
  _BYTE v105[16]; // [rsp+340h] [rbp+240h] BYREF
  int *v106; // [rsp+350h] [rbp+250h]
  __int64 v107; // [rsp+358h] [rbp+258h]
  int *v108; // [rsp+360h] [rbp+260h]
  __int64 v109; // [rsp+368h] [rbp+268h]
  int *v110; // [rsp+370h] [rbp+270h]
  __int64 v111; // [rsp+378h] [rbp+278h]
  _BYTE v112[16]; // [rsp+380h] [rbp+280h] BYREF
  int *v113; // [rsp+390h] [rbp+290h]
  __int64 v114; // [rsp+398h] [rbp+298h]
  int *v115; // [rsp+3A0h] [rbp+2A0h]
  __int64 v116; // [rsp+3A8h] [rbp+2A8h]
  int *v117; // [rsp+3B0h] [rbp+2B0h]
  __int64 v118; // [rsp+3B8h] [rbp+2B8h]
  _BYTE v119[16]; // [rsp+3C0h] [rbp+2C0h] BYREF
  int *v120; // [rsp+3D0h] [rbp+2D0h]
  __int64 v121; // [rsp+3D8h] [rbp+2D8h]
  int *v122; // [rsp+3E0h] [rbp+2E0h]
  __int64 v123; // [rsp+3E8h] [rbp+2E8h]
  int *v124; // [rsp+3F0h] [rbp+2F0h]
  __int64 v125; // [rsp+3F8h] [rbp+2F8h]
  _BYTE v126[16]; // [rsp+400h] [rbp+300h] BYREF
  int *v127; // [rsp+410h] [rbp+310h]
  __int64 v128; // [rsp+418h] [rbp+318h]
  int *v129; // [rsp+420h] [rbp+320h]
  __int64 v130; // [rsp+428h] [rbp+328h]
  int *v131; // [rsp+430h] [rbp+330h]
  __int64 v132; // [rsp+438h] [rbp+338h]
  _BYTE v133[16]; // [rsp+440h] [rbp+340h] BYREF
  int *v134; // [rsp+450h] [rbp+350h]
  __int64 v135; // [rsp+458h] [rbp+358h]
  int *v136; // [rsp+460h] [rbp+360h]
  __int64 v137; // [rsp+468h] [rbp+368h]
  int *v138; // [rsp+470h] [rbp+370h]
  __int64 v139; // [rsp+478h] [rbp+378h]
  _BYTE v140[16]; // [rsp+480h] [rbp+380h] BYREF
  int *v141; // [rsp+490h] [rbp+390h]
  __int64 v142; // [rsp+498h] [rbp+398h]
  int *v143; // [rsp+4A0h] [rbp+3A0h]
  __int64 v144; // [rsp+4A8h] [rbp+3A8h]
  int *v145; // [rsp+4B0h] [rbp+3B0h]
  __int64 v146; // [rsp+4B8h] [rbp+3B8h]
  _BYTE v147[16]; // [rsp+4C0h] [rbp+3C0h] BYREF
  int *v148; // [rsp+4D0h] [rbp+3D0h]
  __int64 v149; // [rsp+4D8h] [rbp+3D8h]
  int *v150; // [rsp+4E0h] [rbp+3E0h]
  __int64 v151; // [rsp+4E8h] [rbp+3E8h]
  int *v152; // [rsp+4F0h] [rbp+3F0h]
  __int64 v153; // [rsp+4F8h] [rbp+3F8h]
  _BYTE v154[16]; // [rsp+500h] [rbp+400h] BYREF
  int *v155; // [rsp+510h] [rbp+410h]
  __int64 v156; // [rsp+518h] [rbp+418h]
  int *v157; // [rsp+520h] [rbp+420h]
  __int64 v158; // [rsp+528h] [rbp+428h]
  int *v159; // [rsp+530h] [rbp+430h]
  __int64 v160; // [rsp+538h] [rbp+438h]
  _BYTE v161[16]; // [rsp+540h] [rbp+440h] BYREF
  int *v162; // [rsp+550h] [rbp+450h]
  __int64 v163; // [rsp+558h] [rbp+458h]
  int *v164; // [rsp+560h] [rbp+460h]
  __int64 v165; // [rsp+568h] [rbp+468h]
  int *v166; // [rsp+570h] [rbp+470h]
  __int64 v167; // [rsp+578h] [rbp+478h]
  _BYTE v168[16]; // [rsp+580h] [rbp+480h] BYREF
  int *v169; // [rsp+590h] [rbp+490h]
  __int64 v170; // [rsp+598h] [rbp+498h]
  int *v171; // [rsp+5A0h] [rbp+4A0h]
  __int64 v172; // [rsp+5A8h] [rbp+4A8h]
  int *v173; // [rsp+5B0h] [rbp+4B0h]
  __int64 v174; // [rsp+5B8h] [rbp+4B8h]
  _BYTE v175[16]; // [rsp+5C0h] [rbp+4C0h] BYREF
  int *v176; // [rsp+5D0h] [rbp+4D0h]
  __int64 v177; // [rsp+5D8h] [rbp+4D8h]
  int *v178; // [rsp+5E0h] [rbp+4E0h]
  __int64 v179; // [rsp+5E8h] [rbp+4E8h]
  int *v180; // [rsp+5F0h] [rbp+4F0h]
  __int64 v181; // [rsp+5F8h] [rbp+4F8h]
  _BYTE v182[16]; // [rsp+600h] [rbp+500h] BYREF
  int *v183; // [rsp+610h] [rbp+510h]
  __int64 v184; // [rsp+618h] [rbp+518h]
  int *v185; // [rsp+620h] [rbp+520h]
  __int64 v186; // [rsp+628h] [rbp+528h]
  int *v187; // [rsp+630h] [rbp+530h]
  __int64 v188; // [rsp+638h] [rbp+538h]
  _BYTE v189[16]; // [rsp+640h] [rbp+540h] BYREF
  int *v190; // [rsp+650h] [rbp+550h]
  __int64 v191; // [rsp+658h] [rbp+558h]
  int *v192; // [rsp+660h] [rbp+560h]
  __int64 v193; // [rsp+668h] [rbp+568h]
  int *v194; // [rsp+670h] [rbp+570h]
  __int64 v195; // [rsp+678h] [rbp+578h]
  _BYTE v196[16]; // [rsp+680h] [rbp+580h] BYREF
  int *v197; // [rsp+690h] [rbp+590h]
  __int64 v198; // [rsp+698h] [rbp+598h]
  int *v199; // [rsp+6A0h] [rbp+5A0h]
  __int64 v200; // [rsp+6A8h] [rbp+5A8h]
  int *v201; // [rsp+6B0h] [rbp+5B0h]
  __int64 v202; // [rsp+6B8h] [rbp+5B8h]
  _BYTE v203[16]; // [rsp+6C0h] [rbp+5C0h] BYREF
  int *v204; // [rsp+6D0h] [rbp+5D0h]
  __int64 v205; // [rsp+6D8h] [rbp+5D8h]
  int *v206; // [rsp+6E0h] [rbp+5E0h]
  __int64 v207; // [rsp+6E8h] [rbp+5E8h]
  int *v208; // [rsp+6F0h] [rbp+5F0h]
  __int64 v209; // [rsp+6F8h] [rbp+5F8h]
  _BYTE v210[16]; // [rsp+700h] [rbp+600h] BYREF
  int *v211; // [rsp+710h] [rbp+610h]
  __int64 v212; // [rsp+718h] [rbp+618h]
  int *v213; // [rsp+720h] [rbp+620h]
  __int64 v214; // [rsp+728h] [rbp+628h]
  _DWORD *v215; // [rsp+730h] [rbp+630h]
  __int64 v216; // [rsp+738h] [rbp+638h]
  wchar_t v217[64]; // [rsp+740h] [rbp+640h] BYREF
  int v218; // [rsp+7C0h] [rbp+6C0h]
  int v219; // [rsp+7C4h] [rbp+6C4h]
  int v220; // [rsp+7C8h] [rbp+6C8h]
  wchar_t v221[64]; // [rsp+7CCh] [rbp+6CCh] BYREF
  int v222; // [rsp+84Ch] [rbp+74Ch]
  int v223; // [rsp+850h] [rbp+750h]
  int v224; // [rsp+854h] [rbp+754h]
  wchar_t v225[64]; // [rsp+858h] [rbp+758h] BYREF
  int v226; // [rsp+8D8h] [rbp+7D8h]
  int v227; // [rsp+8DCh] [rbp+7DCh]
  int v228; // [rsp+8E0h] [rbp+7E0h]
  wchar_t v229[64]; // [rsp+8E4h] [rbp+7E4h] BYREF
  int v230; // [rsp+964h] [rbp+864h]
  int v231; // [rsp+968h] [rbp+868h]
  int v232; // [rsp+96Ch] [rbp+86Ch]
  wchar_t v233[64]; // [rsp+970h] [rbp+870h] BYREF
  int v234; // [rsp+9F0h] [rbp+8F0h]
  int v235; // [rsp+9F4h] [rbp+8F4h]
  int v236; // [rsp+9F8h] [rbp+8F8h]
  wchar_t v237[64]; // [rsp+9FCh] [rbp+8FCh] BYREF
  int v238; // [rsp+A7Ch] [rbp+97Ch]
  int v239; // [rsp+A80h] [rbp+980h]
  int v240; // [rsp+A84h] [rbp+984h]
  wchar_t v241[64]; // [rsp+A88h] [rbp+988h] BYREF
  int v242; // [rsp+B08h] [rbp+A08h]
  int v243; // [rsp+B0Ch] [rbp+A0Ch]
  int v244; // [rsp+B10h] [rbp+A10h]
  wchar_t v245[64]; // [rsp+B14h] [rbp+A14h] BYREF
  int v246; // [rsp+B94h] [rbp+A94h]
  int v247; // [rsp+B98h] [rbp+A98h]
  int v248; // [rsp+B9Ch] [rbp+A9Ch]
  wchar_t v249[64]; // [rsp+BA0h] [rbp+AA0h] BYREF
  int v250; // [rsp+C20h] [rbp+B20h]
  int v251; // [rsp+C24h] [rbp+B24h]
  int v252; // [rsp+C28h] [rbp+B28h]
  wchar_t v253[64]; // [rsp+C2Ch] [rbp+B2Ch] BYREF
  int v254; // [rsp+CACh] [rbp+BACh]
  int v255; // [rsp+CB0h] [rbp+BB0h]
  int v256; // [rsp+CB4h] [rbp+BB4h]
  wchar_t v257[64]; // [rsp+CB8h] [rbp+BB8h] BYREF
  int v258; // [rsp+D38h] [rbp+C38h]
  int v259; // [rsp+D3Ch] [rbp+C3Ch]
  int v260; // [rsp+D40h] [rbp+C40h]
  wchar_t v261[64]; // [rsp+D44h] [rbp+C44h] BYREF
  int v262; // [rsp+DC4h] [rbp+CC4h]
  int v263; // [rsp+DC8h] [rbp+CC8h]
  int v264; // [rsp+DCCh] [rbp+CCCh]
  wchar_t v265[64]; // [rsp+DD0h] [rbp+CD0h] BYREF
  int v266; // [rsp+E50h] [rbp+D50h]
  int v267; // [rsp+E54h] [rbp+D54h]
  int v268; // [rsp+E58h] [rbp+D58h]
  wchar_t v269[64]; // [rsp+E5Ch] [rbp+D5Ch] BYREF
  int v270; // [rsp+EDCh] [rbp+DDCh]
  int v271; // [rsp+EE0h] [rbp+DE0h]
  int v272; // [rsp+EE4h] [rbp+DE4h]
  wchar_t v273[64]; // [rsp+EE8h] [rbp+DE8h] BYREF
  int v274; // [rsp+F68h] [rbp+E68h]
  int v275; // [rsp+F6Ch] [rbp+E6Ch]
  int v276; // [rsp+F70h] [rbp+E70h]
  wchar_t v277[64]; // [rsp+F74h] [rbp+E74h] BYREF
  int v278; // [rsp+FF4h] [rbp+EF4h]
  int v279; // [rsp+FF8h] [rbp+EF8h]
  int v280; // [rsp+FFCh] [rbp+EFCh]

  memset_0(v70, 0, 0x8CuLL);
  memset_0(v71, 0, 0x8CuLL);
  KasaniBuildPc(*(_QWORD *)a1, v70);
  v2 = v217;
  v3 = 16LL;
  v4 = (unsigned __int64 *)(a1 + 40);
  do
  {
    result = KasaniBuildPc(*v4, v2);
    v2 += 70;
    ++v4;
    --v3;
  }
  while ( v3 );
  if ( (unsigned int)dword_140E07020 > 5 )
  {
    result = (qword_140E07030 & 0x400000000000LL) != 0 && (qword_140E07038 & 0x400000000000LL) == qword_140E07038;
    if ( result )
    {
      v67 = 0x2000000LL;
      v6 = -1LL;
      v79 = &v67;
      v7 = -1LL;
      v80 = 8LL;
      do
      {
        v8 = *((_WORD *)v70 + ++v7) == 0;
      }
      while ( !v8 );
      v83 = 0;
      v82 = 2 * v7 + 2;
      v13 = v70[32];
      v84 = &v13;
      v14 = v70[33];
      v86 = &v14;
      v15 = v70[34];
      v88 = &v15;
      v68 = *(_QWORD *)(a1 + 8);
      v90 = &v68;
      v11 = *(_BYTE *)(a1 + 16);
      v92 = &v11;
      v81 = v70;
      v85 = 4LL;
      v87 = 4LL;
      v89 = 4LL;
      v91 = 8LL;
      v93 = 1LL;
      do
      {
        v8 = v71[++v6] == 0;
      }
      while ( !v8 );
      v96 = 0;
      v95 = 2 * v6 + 2;
      v16 = v72;
      v97 = &v16;
      v17 = v73;
      v99 = &v17;
      v18 = v74;
      v101 = &v18;
      v12 = *(_BYTE *)(a1 + 32);
      v94 = v71;
      v103 = &v12;
      v98 = 4LL;
      v100 = 4LL;
      v102 = 4LL;
      v104 = 1LL;
      tlgCreate1Sz_wchar_t((__int64)v105, v217);
      v106 = &v19;
      v20 = v219;
      v108 = &v20;
      v21 = v220;
      v19 = v218;
      v110 = &v21;
      v107 = 4LL;
      v109 = 4LL;
      v111 = 4LL;
      tlgCreate1Sz_wchar_t((__int64)v112, v221);
      v113 = &v22;
      v23 = v223;
      v115 = &v23;
      v24 = v224;
      v22 = v222;
      v117 = &v24;
      v114 = 4LL;
      v116 = 4LL;
      v118 = 4LL;
      tlgCreate1Sz_wchar_t((__int64)v119, v225);
      v120 = &v25;
      v26 = v227;
      v122 = &v26;
      v27 = v228;
      v25 = v226;
      v124 = &v27;
      v121 = 4LL;
      v123 = 4LL;
      v125 = 4LL;
      tlgCreate1Sz_wchar_t((__int64)v126, v229);
      v127 = &v28;
      v29 = v231;
      v129 = &v29;
      v30 = v232;
      v28 = v230;
      v131 = &v30;
      v128 = 4LL;
      v130 = 4LL;
      v132 = 4LL;
      tlgCreate1Sz_wchar_t((__int64)v133, v233);
      v134 = &v31;
      v32 = v235;
      v136 = &v32;
      v33 = v236;
      v31 = v234;
      v138 = &v33;
      v135 = 4LL;
      v137 = 4LL;
      v139 = 4LL;
      tlgCreate1Sz_wchar_t((__int64)v140, v237);
      v141 = &v34;
      v35 = v239;
      v143 = &v35;
      v36 = v240;
      v34 = v238;
      v145 = &v36;
      v142 = 4LL;
      v144 = 4LL;
      v146 = 4LL;
      tlgCreate1Sz_wchar_t((__int64)v147, v241);
      v148 = &v37;
      v38 = v243;
      v150 = &v38;
      v39 = v244;
      v37 = v242;
      v152 = &v39;
      v149 = 4LL;
      v151 = 4LL;
      v153 = 4LL;
      tlgCreate1Sz_wchar_t((__int64)v154, v245);
      v155 = &v40;
      v41 = v247;
      v40 = v246;
      v156 = 4LL;
      v157 = &v41;
      v42 = v248;
      v159 = &v42;
      v158 = 4LL;
      v160 = 4LL;
      tlgCreate1Sz_wchar_t((__int64)v161, v249);
      v162 = &v43;
      v44 = v251;
      v164 = &v44;
      v45 = v252;
      v43 = v250;
      v166 = &v45;
      v163 = 4LL;
      v165 = 4LL;
      v167 = 4LL;
      tlgCreate1Sz_wchar_t((__int64)v168, v253);
      v169 = &v46;
      v47 = v255;
      v171 = &v47;
      v48 = v256;
      v46 = v254;
      v173 = &v48;
      v170 = 4LL;
      v172 = 4LL;
      v174 = 4LL;
      tlgCreate1Sz_wchar_t((__int64)v175, v257);
      v176 = &v49;
      v50 = v259;
      v178 = &v50;
      v51 = v260;
      v49 = v258;
      v180 = &v51;
      v177 = 4LL;
      v179 = 4LL;
      v181 = 4LL;
      tlgCreate1Sz_wchar_t((__int64)v182, v261);
      v183 = &v52;
      v53 = v263;
      v185 = &v53;
      v54 = v264;
      v52 = v262;
      v187 = &v54;
      v184 = 4LL;
      v186 = 4LL;
      v188 = 4LL;
      tlgCreate1Sz_wchar_t((__int64)v189, v265);
      v190 = &v55;
      v56 = v267;
      v192 = &v56;
      v57 = v268;
      v55 = v266;
      v194 = &v57;
      v191 = 4LL;
      v193 = 4LL;
      v195 = 4LL;
      tlgCreate1Sz_wchar_t((__int64)v196, v269);
      v197 = &v58;
      v59 = v271;
      v199 = &v59;
      v60 = v272;
      v58 = v270;
      v201 = &v60;
      v198 = 4LL;
      v200 = 4LL;
      v202 = 4LL;
      tlgCreate1Sz_wchar_t((__int64)v203, v273);
      v204 = &v61;
      v62 = v275;
      v206 = &v62;
      v63 = v276;
      v61 = v274;
      v208 = &v63;
      v205 = 4LL;
      v207 = 4LL;
      v209 = 4LL;
      tlgCreate1Sz_wchar_t((__int64)v210, v277);
      v211 = &v64;
      v65 = v279;
      v213 = &v65;
      v66[0] = v280;
      v215 = v66;
      *(_DWORD *)&EventDescriptor.Level = 5;
      UserData.Ptr = (ULONGLONG)off_140E07028;
      v64 = v278;
      v212 = 4LL;
      v214 = 4LL;
      v216 = 4LL;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      EventDescriptor.Keyword = v9;
      UserData.Size = *(unsigned __int16 *)off_140E07028;
      v76 = word_1400477E2;
      UserData.Reserved = 2;
      v77 = 844;
      v78 = 1;
      v66[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      return EtwWriteEx(
               qword_140E07040,
               &EventDescriptor,
               0LL,
               (ULONG)ActivityId,
               ActivityId,
               ActivityId,
               0x4Eu,
               &UserData);
    }
  }
  return result;
}
