/*
 * XREFs of KcsaniSendReport
 * Callers:
 *     KcsanReportTelemetry
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_wchar_t
 *     EtwWriteEx
 *     KasaniBuildPc
 *     memset_0
 */

char __fastcall KcsaniSendReport(__int64 a1)
{
  char result; // al
  unsigned __int64 *v3; // rsi
  wchar_t *v4; // rdi
  __int64 v5; // r14
  __int64 v6; // rax
  bool v7; // zf
  __int64 v8; // r9
  const GUID *ActivityId; // r10
  unsigned __int64 v10; // r11
  char v11; // [rsp+40h] [rbp-C0h] BYREF
  char v12; // [rsp+41h] [rbp-BFh] BYREF
  char v13; // [rsp+42h] [rbp-BEh] BYREF
  char v14; // [rsp+43h] [rbp-BDh] BYREF
  int v15; // [rsp+44h] [rbp-BCh] BYREF
  int v16; // [rsp+48h] [rbp-B8h] BYREF
  int v17; // [rsp+4Ch] [rbp-B4h] BYREF
  int v18; // [rsp+50h] [rbp-B0h] BYREF
  int v19; // [rsp+54h] [rbp-ACh] BYREF
  int v20; // [rsp+58h] [rbp-A8h] BYREF
  int v21; // [rsp+5Ch] [rbp-A4h] BYREF
  int v22; // [rsp+60h] [rbp-A0h] BYREF
  int v23; // [rsp+64h] [rbp-9Ch] BYREF
  int v24; // [rsp+68h] [rbp-98h] BYREF
  int v25; // [rsp+6Ch] [rbp-94h] BYREF
  int v26; // [rsp+70h] [rbp-90h] BYREF
  int v27; // [rsp+74h] [rbp-8Ch] BYREF
  int v28; // [rsp+78h] [rbp-88h] BYREF
  int v29; // [rsp+7Ch] [rbp-84h] BYREF
  int v30; // [rsp+80h] [rbp-80h] BYREF
  int v31; // [rsp+84h] [rbp-7Ch] BYREF
  int v32; // [rsp+88h] [rbp-78h] BYREF
  int v33; // [rsp+8Ch] [rbp-74h] BYREF
  int v34; // [rsp+90h] [rbp-70h] BYREF
  int v35; // [rsp+94h] [rbp-6Ch] BYREF
  int v36; // [rsp+98h] [rbp-68h] BYREF
  int v37; // [rsp+9Ch] [rbp-64h] BYREF
  int v38; // [rsp+A0h] [rbp-60h] BYREF
  int v39; // [rsp+A4h] [rbp-5Ch] BYREF
  int v40; // [rsp+A8h] [rbp-58h] BYREF
  int v41; // [rsp+ACh] [rbp-54h] BYREF
  int v42; // [rsp+B0h] [rbp-50h] BYREF
  int v43; // [rsp+B4h] [rbp-4Ch] BYREF
  int v44; // [rsp+B8h] [rbp-48h] BYREF
  int v45; // [rsp+BCh] [rbp-44h] BYREF
  int v46; // [rsp+C0h] [rbp-40h] BYREF
  int v47; // [rsp+C4h] [rbp-3Ch] BYREF
  int v48; // [rsp+C8h] [rbp-38h] BYREF
  int v49; // [rsp+CCh] [rbp-34h] BYREF
  int v50; // [rsp+D0h] [rbp-30h] BYREF
  int v51; // [rsp+D4h] [rbp-2Ch] BYREF
  int v52; // [rsp+D8h] [rbp-28h] BYREF
  int v53; // [rsp+DCh] [rbp-24h] BYREF
  int v54; // [rsp+E0h] [rbp-20h] BYREF
  int v55; // [rsp+E4h] [rbp-1Ch] BYREF
  int v56; // [rsp+E8h] [rbp-18h] BYREF
  int v57; // [rsp+ECh] [rbp-14h] BYREF
  int v58; // [rsp+F0h] [rbp-10h] BYREF
  int v59; // [rsp+F4h] [rbp-Ch] BYREF
  __int64 v60; // [rsp+F8h] [rbp-8h] BYREF
  int v61; // [rsp+100h] [rbp+0h] BYREF
  int v62; // [rsp+104h] [rbp+4h] BYREF
  int v63; // [rsp+108h] [rbp+8h] BYREF
  _DWORD v64[3]; // [rsp+10Ch] [rbp+Ch] BYREF
  __int64 v65; // [rsp+118h] [rbp+18h] BYREF
  __int64 v66; // [rsp+120h] [rbp+20h] BYREF
  __int64 v67; // [rsp+128h] [rbp+28h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+130h] [rbp+30h] BYREF
  _DWORD v69[36]; // [rsp+140h] [rbp+40h] BYREF
  _DWORD v70[36]; // [rsp+1D0h] [rbp+D0h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+260h] [rbp+160h] BYREF
  char *v72; // [rsp+270h] [rbp+170h]
  int v73; // [rsp+278h] [rbp+178h]
  int v74; // [rsp+27Ch] [rbp+17Ch]
  __int64 *v75; // [rsp+280h] [rbp+180h]
  __int64 v76; // [rsp+288h] [rbp+188h]
  _DWORD *v77; // [rsp+290h] [rbp+190h]
  int v78; // [rsp+298h] [rbp+198h]
  int v79; // [rsp+29Ch] [rbp+19Ch]
  int *v80; // [rsp+2A0h] [rbp+1A0h]
  __int64 v81; // [rsp+2A8h] [rbp+1A8h]
  int *v82; // [rsp+2B0h] [rbp+1B0h]
  __int64 v83; // [rsp+2B8h] [rbp+1B8h]
  int *v84; // [rsp+2C0h] [rbp+1C0h]
  __int64 v85; // [rsp+2C8h] [rbp+1C8h]
  _BYTE v86[16]; // [rsp+2D0h] [rbp+1D0h] BYREF
  int *v87; // [rsp+2E0h] [rbp+1E0h]
  __int64 v88; // [rsp+2E8h] [rbp+1E8h]
  int *v89; // [rsp+2F0h] [rbp+1F0h]
  __int64 v90; // [rsp+2F8h] [rbp+1F8h]
  int *v91; // [rsp+300h] [rbp+200h]
  __int64 v92; // [rsp+308h] [rbp+208h]
  _BYTE v93[16]; // [rsp+310h] [rbp+210h] BYREF
  int *v94; // [rsp+320h] [rbp+220h]
  __int64 v95; // [rsp+328h] [rbp+228h]
  int *v96; // [rsp+330h] [rbp+230h]
  __int64 v97; // [rsp+338h] [rbp+238h]
  int *v98; // [rsp+340h] [rbp+240h]
  __int64 v99; // [rsp+348h] [rbp+248h]
  _BYTE v100[16]; // [rsp+350h] [rbp+250h] BYREF
  int *v101; // [rsp+360h] [rbp+260h]
  __int64 v102; // [rsp+368h] [rbp+268h]
  int *v103; // [rsp+370h] [rbp+270h]
  __int64 v104; // [rsp+378h] [rbp+278h]
  int *v105; // [rsp+380h] [rbp+280h]
  __int64 v106; // [rsp+388h] [rbp+288h]
  _BYTE v107[16]; // [rsp+390h] [rbp+290h] BYREF
  int *v108; // [rsp+3A0h] [rbp+2A0h]
  __int64 v109; // [rsp+3A8h] [rbp+2A8h]
  int *v110; // [rsp+3B0h] [rbp+2B0h]
  __int64 v111; // [rsp+3B8h] [rbp+2B8h]
  int *v112; // [rsp+3C0h] [rbp+2C0h]
  __int64 v113; // [rsp+3C8h] [rbp+2C8h]
  _BYTE v114[16]; // [rsp+3D0h] [rbp+2D0h] BYREF
  int *v115; // [rsp+3E0h] [rbp+2E0h]
  __int64 v116; // [rsp+3E8h] [rbp+2E8h]
  int *v117; // [rsp+3F0h] [rbp+2F0h]
  __int64 v118; // [rsp+3F8h] [rbp+2F8h]
  int *v119; // [rsp+400h] [rbp+300h]
  __int64 v120; // [rsp+408h] [rbp+308h]
  _BYTE v121[16]; // [rsp+410h] [rbp+310h] BYREF
  int *v122; // [rsp+420h] [rbp+320h]
  __int64 v123; // [rsp+428h] [rbp+328h]
  int *v124; // [rsp+430h] [rbp+330h]
  __int64 v125; // [rsp+438h] [rbp+338h]
  int *v126; // [rsp+440h] [rbp+340h]
  __int64 v127; // [rsp+448h] [rbp+348h]
  _BYTE v128[16]; // [rsp+450h] [rbp+350h] BYREF
  int *v129; // [rsp+460h] [rbp+360h]
  __int64 v130; // [rsp+468h] [rbp+368h]
  int *v131; // [rsp+470h] [rbp+370h]
  __int64 v132; // [rsp+478h] [rbp+378h]
  int *v133; // [rsp+480h] [rbp+380h]
  __int64 v134; // [rsp+488h] [rbp+388h]
  _BYTE v135[16]; // [rsp+490h] [rbp+390h] BYREF
  int *v136; // [rsp+4A0h] [rbp+3A0h]
  __int64 v137; // [rsp+4A8h] [rbp+3A8h]
  int *v138; // [rsp+4B0h] [rbp+3B0h]
  __int64 v139; // [rsp+4B8h] [rbp+3B8h]
  int *v140; // [rsp+4C0h] [rbp+3C0h]
  __int64 v141; // [rsp+4C8h] [rbp+3C8h]
  _BYTE v142[16]; // [rsp+4D0h] [rbp+3D0h] BYREF
  int *v143; // [rsp+4E0h] [rbp+3E0h]
  __int64 v144; // [rsp+4E8h] [rbp+3E8h]
  int *v145; // [rsp+4F0h] [rbp+3F0h]
  __int64 v146; // [rsp+4F8h] [rbp+3F8h]
  int *v147; // [rsp+500h] [rbp+400h]
  __int64 v148; // [rsp+508h] [rbp+408h]
  _BYTE v149[16]; // [rsp+510h] [rbp+410h] BYREF
  int *v150; // [rsp+520h] [rbp+420h]
  __int64 v151; // [rsp+528h] [rbp+428h]
  int *v152; // [rsp+530h] [rbp+430h]
  __int64 v153; // [rsp+538h] [rbp+438h]
  int *v154; // [rsp+540h] [rbp+440h]
  __int64 v155; // [rsp+548h] [rbp+448h]
  _BYTE v156[16]; // [rsp+550h] [rbp+450h] BYREF
  int *v157; // [rsp+560h] [rbp+460h]
  __int64 v158; // [rsp+568h] [rbp+468h]
  int *v159; // [rsp+570h] [rbp+470h]
  __int64 v160; // [rsp+578h] [rbp+478h]
  int *v161; // [rsp+580h] [rbp+480h]
  __int64 v162; // [rsp+588h] [rbp+488h]
  _BYTE v163[16]; // [rsp+590h] [rbp+490h] BYREF
  int *v164; // [rsp+5A0h] [rbp+4A0h]
  __int64 v165; // [rsp+5A8h] [rbp+4A8h]
  int *v166; // [rsp+5B0h] [rbp+4B0h]
  __int64 v167; // [rsp+5B8h] [rbp+4B8h]
  int *v168; // [rsp+5C0h] [rbp+4C0h]
  __int64 v169; // [rsp+5C8h] [rbp+4C8h]
  _BYTE v170[16]; // [rsp+5D0h] [rbp+4D0h] BYREF
  int *v171; // [rsp+5E0h] [rbp+4E0h]
  __int64 v172; // [rsp+5E8h] [rbp+4E8h]
  int *v173; // [rsp+5F0h] [rbp+4F0h]
  __int64 v174; // [rsp+5F8h] [rbp+4F8h]
  int *v175; // [rsp+600h] [rbp+500h]
  __int64 v176; // [rsp+608h] [rbp+508h]
  _BYTE v177[16]; // [rsp+610h] [rbp+510h] BYREF
  int *v178; // [rsp+620h] [rbp+520h]
  __int64 v179; // [rsp+628h] [rbp+528h]
  int *v180; // [rsp+630h] [rbp+530h]
  __int64 v181; // [rsp+638h] [rbp+538h]
  int *v182; // [rsp+640h] [rbp+540h]
  __int64 v183; // [rsp+648h] [rbp+548h]
  _BYTE v184[16]; // [rsp+650h] [rbp+550h] BYREF
  __int64 *v185; // [rsp+660h] [rbp+560h]
  __int64 v186; // [rsp+668h] [rbp+568h]
  char *v187; // [rsp+670h] [rbp+570h]
  __int64 v188; // [rsp+678h] [rbp+578h]
  int *v189; // [rsp+680h] [rbp+580h]
  __int64 v190; // [rsp+688h] [rbp+588h]
  __int64 *v191; // [rsp+690h] [rbp+590h]
  __int64 v192; // [rsp+698h] [rbp+598h]
  char *v193; // [rsp+6A0h] [rbp+5A0h]
  __int64 v194; // [rsp+6A8h] [rbp+5A8h]
  char *v195; // [rsp+6B0h] [rbp+5B0h]
  __int64 v196; // [rsp+6B8h] [rbp+5B8h]
  _DWORD *v197; // [rsp+6C0h] [rbp+5C0h]
  int v198; // [rsp+6C8h] [rbp+5C8h]
  int v199; // [rsp+6CCh] [rbp+5CCh]
  int *v200; // [rsp+6D0h] [rbp+5D0h]
  __int64 v201; // [rsp+6D8h] [rbp+5D8h]
  int *v202; // [rsp+6E0h] [rbp+5E0h]
  __int64 v203; // [rsp+6E8h] [rbp+5E8h]
  _DWORD *v204; // [rsp+6F0h] [rbp+5F0h]
  __int64 v205; // [rsp+6F8h] [rbp+5F8h]
  __int64 *v206; // [rsp+700h] [rbp+600h]
  __int64 v207; // [rsp+708h] [rbp+608h]
  char *v208; // [rsp+710h] [rbp+610h]
  __int64 v209; // [rsp+718h] [rbp+618h]
  char *v210; // [rsp+720h] [rbp+620h]
  __int64 v211; // [rsp+728h] [rbp+628h]
  wchar_t v212[64]; // [rsp+730h] [rbp+630h] BYREF
  int v213; // [rsp+7B0h] [rbp+6B0h]
  int v214; // [rsp+7B4h] [rbp+6B4h]
  int v215; // [rsp+7B8h] [rbp+6B8h]
  wchar_t v216[64]; // [rsp+7BCh] [rbp+6BCh] BYREF
  int v217; // [rsp+83Ch] [rbp+73Ch]
  int v218; // [rsp+840h] [rbp+740h]
  int v219; // [rsp+844h] [rbp+744h]
  wchar_t v220[64]; // [rsp+848h] [rbp+748h] BYREF
  int v221; // [rsp+8C8h] [rbp+7C8h]
  int v222; // [rsp+8CCh] [rbp+7CCh]
  int v223; // [rsp+8D0h] [rbp+7D0h]
  wchar_t v224[64]; // [rsp+8D4h] [rbp+7D4h] BYREF
  int v225; // [rsp+954h] [rbp+854h]
  int v226; // [rsp+958h] [rbp+858h]
  int v227; // [rsp+95Ch] [rbp+85Ch]
  wchar_t v228[64]; // [rsp+960h] [rbp+860h] BYREF
  int v229; // [rsp+9E0h] [rbp+8E0h]
  int v230; // [rsp+9E4h] [rbp+8E4h]
  int v231; // [rsp+9E8h] [rbp+8E8h]
  wchar_t v232[64]; // [rsp+9ECh] [rbp+8ECh] BYREF
  int v233; // [rsp+A6Ch] [rbp+96Ch]
  int v234; // [rsp+A70h] [rbp+970h]
  int v235; // [rsp+A74h] [rbp+974h]
  wchar_t v236[64]; // [rsp+A78h] [rbp+978h] BYREF
  int v237; // [rsp+AF8h] [rbp+9F8h]
  int v238; // [rsp+AFCh] [rbp+9FCh]
  int v239; // [rsp+B00h] [rbp+A00h]
  wchar_t v240[64]; // [rsp+B04h] [rbp+A04h] BYREF
  int v241; // [rsp+B84h] [rbp+A84h]
  int v242; // [rsp+B88h] [rbp+A88h]
  int v243; // [rsp+B8Ch] [rbp+A8Ch]
  wchar_t v244[64]; // [rsp+B90h] [rbp+A90h] BYREF
  int v245; // [rsp+C10h] [rbp+B10h]
  int v246; // [rsp+C14h] [rbp+B14h]
  int v247; // [rsp+C18h] [rbp+B18h]
  wchar_t v248[64]; // [rsp+C1Ch] [rbp+B1Ch] BYREF
  int v249; // [rsp+C9Ch] [rbp+B9Ch]
  int v250; // [rsp+CA0h] [rbp+BA0h]
  int v251; // [rsp+CA4h] [rbp+BA4h]
  wchar_t v252[64]; // [rsp+CA8h] [rbp+BA8h] BYREF
  int v253; // [rsp+D28h] [rbp+C28h]
  int v254; // [rsp+D2Ch] [rbp+C2Ch]
  int v255; // [rsp+D30h] [rbp+C30h]
  wchar_t v256[64]; // [rsp+D34h] [rbp+C34h] BYREF
  int v257; // [rsp+DB4h] [rbp+CB4h]
  int v258; // [rsp+DB8h] [rbp+CB8h]
  int v259; // [rsp+DBCh] [rbp+CBCh]
  wchar_t v260[64]; // [rsp+DC0h] [rbp+CC0h] BYREF
  int v261; // [rsp+E40h] [rbp+D40h]
  int v262; // [rsp+E44h] [rbp+D44h]
  int v263; // [rsp+E48h] [rbp+D48h]
  wchar_t v264[64]; // [rsp+E4Ch] [rbp+D4Ch] BYREF
  int v265; // [rsp+ECCh] [rbp+DCCh]
  int v266; // [rsp+ED0h] [rbp+DD0h]
  int v267; // [rsp+ED4h] [rbp+DD4h]
  wchar_t v268[64]; // [rsp+ED8h] [rbp+DD8h] BYREF
  __int64 v269; // [rsp+F58h] [rbp+E58h]
  int v270; // [rsp+F60h] [rbp+E60h]

  memset_0(v69, 0, 0x8CuLL);
  memset_0(v70, 0, 0x8CuLL);
  result = KasaniBuildPc(*(_QWORD *)(a1 + 24), v69);
  if ( result )
  {
    v3 = (unsigned __int64 *)(a1 + 64);
    v4 = v212;
    v5 = 15LL;
    do
    {
      KasaniBuildPc(*v3, v4);
      v4 += 70;
      ++v3;
      --v5;
    }
    while ( v5 );
    result = KasaniBuildPc(*(_QWORD *)(a1 + 56), v70);
    if ( result )
    {
      if ( (unsigned int)dword_140E07058 > 5 )
      {
        result = (qword_140E07068 & 0x400000000000LL) != 0 && (qword_140E07070 & 0x400000000000LL) == qword_140E07070;
        if ( result )
        {
          v65 = 0x2000000LL;
          v75 = &v65;
          v6 = -1LL;
          v76 = 8LL;
          do
          {
            v7 = *((_WORD *)v69 + ++v6) == 0;
          }
          while ( !v7 );
          v79 = 0;
          v78 = 2 * v6 + 2;
          v15 = v69[32];
          v80 = &v15;
          v16 = v69[33];
          v82 = &v16;
          v17 = v69[34];
          v77 = v69;
          v84 = &v17;
          v81 = 4LL;
          v83 = 4LL;
          v85 = 4LL;
          tlgCreate1Sz_wchar_t((__int64)v86, v212);
          v87 = &v18;
          v19 = v214;
          v89 = &v19;
          v20 = v215;
          v18 = v213;
          v91 = &v20;
          v88 = 4LL;
          v90 = 4LL;
          v92 = 4LL;
          tlgCreate1Sz_wchar_t((__int64)v93, v216);
          v94 = &v21;
          v22 = v218;
          v96 = &v22;
          v23 = v219;
          v21 = v217;
          v98 = &v23;
          v95 = 4LL;
          v97 = 4LL;
          v99 = 4LL;
          tlgCreate1Sz_wchar_t((__int64)v100, v220);
          v101 = &v24;
          v25 = v222;
          v103 = &v25;
          v26 = v223;
          v24 = v221;
          v105 = &v26;
          v102 = 4LL;
          v104 = 4LL;
          v106 = 4LL;
          tlgCreate1Sz_wchar_t((__int64)v107, v224);
          v108 = &v27;
          v27 = v225;
          v28 = v226;
          v109 = 4LL;
          v110 = &v28;
          v29 = v227;
          v112 = &v29;
          v111 = 4LL;
          v113 = 4LL;
          tlgCreate1Sz_wchar_t((__int64)v114, v228);
          v115 = &v30;
          v31 = v230;
          v117 = &v31;
          v32 = v231;
          v30 = v229;
          v119 = &v32;
          v116 = 4LL;
          v118 = 4LL;
          v120 = 4LL;
          tlgCreate1Sz_wchar_t((__int64)v121, v232);
          v122 = &v33;
          v34 = v234;
          v124 = &v34;
          v35 = v235;
          v33 = v233;
          v126 = &v35;
          v123 = 4LL;
          v125 = 4LL;
          v127 = 4LL;
          tlgCreate1Sz_wchar_t((__int64)v128, v236);
          v129 = &v36;
          v37 = v238;
          v131 = &v37;
          v38 = v239;
          v36 = v237;
          v133 = &v38;
          v130 = 4LL;
          v132 = 4LL;
          v134 = 4LL;
          tlgCreate1Sz_wchar_t((__int64)v135, v240);
          v136 = &v39;
          v40 = v242;
          v138 = &v40;
          v41 = v243;
          v39 = v241;
          v137 = 4LL;
          v139 = 4LL;
          v140 = &v41;
          v141 = 4LL;
          tlgCreate1Sz_wchar_t((__int64)v142, v244);
          v143 = &v42;
          v43 = v246;
          v145 = &v43;
          v44 = v247;
          v42 = v245;
          v147 = &v44;
          v144 = 4LL;
          v146 = 4LL;
          v148 = 4LL;
          tlgCreate1Sz_wchar_t((__int64)v149, v248);
          v150 = &v45;
          v46 = v250;
          v152 = &v46;
          v47 = v251;
          v45 = v249;
          v154 = &v47;
          v151 = 4LL;
          v153 = 4LL;
          v155 = 4LL;
          tlgCreate1Sz_wchar_t((__int64)v156, v252);
          v157 = &v48;
          v49 = v254;
          v159 = &v49;
          v50 = v255;
          v48 = v253;
          v161 = &v50;
          v158 = 4LL;
          v160 = 4LL;
          v162 = 4LL;
          tlgCreate1Sz_wchar_t((__int64)v163, v256);
          v164 = &v51;
          v52 = v258;
          v166 = &v52;
          v53 = v259;
          v51 = v257;
          v168 = &v53;
          v165 = 4LL;
          v167 = 4LL;
          v169 = 4LL;
          tlgCreate1Sz_wchar_t((__int64)v170, v260);
          v171 = &v54;
          v54 = v261;
          v55 = v262;
          v172 = 4LL;
          v173 = &v55;
          v56 = v263;
          v175 = &v56;
          v174 = 4LL;
          v176 = 4LL;
          tlgCreate1Sz_wchar_t((__int64)v177, v264);
          v178 = &v57;
          v58 = v266;
          v180 = &v58;
          v59 = v267;
          v57 = v265;
          v182 = &v59;
          v179 = 4LL;
          v181 = 4LL;
          v183 = 4LL;
          tlgCreate1Sz_wchar_t((__int64)v184, v268);
          v185 = &v60;
          v187 = (char *)&v60 + 4;
          v61 = v270;
          v189 = &v61;
          v66 = *(_QWORD *)(a1 + 8);
          v191 = &v66;
          v11 = *(_BYTE *)(a1 + 16);
          v193 = &v11;
          v12 = *(_BYTE *)(a1 + 17);
          v195 = &v12;
          v60 = v269;
          v186 = 4LL;
          v188 = 4LL;
          v190 = 4LL;
          v192 = 8LL;
          v194 = 1LL;
          v196 = 1LL;
          do
          {
            v7 = *((_WORD *)v70 + ++v8) == (unsigned __int16)ActivityId;
          }
          while ( !v7 );
          v199 = (int)ActivityId;
          v198 = 2 * v8 + 2;
          v62 = v70[32];
          v197 = v70;
          v200 = &v62;
          v63 = v70[33];
          v202 = &v63;
          v64[0] = v70[34];
          v204 = v64;
          v67 = *(_QWORD *)(a1 + 40);
          v206 = &v67;
          v13 = *(_BYTE *)(a1 + 48);
          v208 = &v13;
          v14 = *(_BYTE *)(a1 + 49);
          v210 = &v14;
          *(_DWORD *)&EventDescriptor.Level = 5;
          UserData.Ptr = (ULONGLONG)off_140E07060;
          v201 = 4LL;
          v203 = 4LL;
          v205 = 4LL;
          v207 = 8LL;
          v209 = 1LL;
          v211 = 1LL;
          *(_DWORD *)&EventDescriptor.Id = 184549376;
          EventDescriptor.Keyword = v10;
          UserData.Size = *(unsigned __int16 *)off_140E07060;
          v72 = byte_140047B75;
          UserData.Reserved = 2;
          v73 = 849;
          v74 = 1;
          v64[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
          return EtwWriteEx(qword_140E07078, &EventDescriptor, 0LL, 0, ActivityId, ActivityId, 0x4Du, &UserData);
        }
      }
    }
  }
  return result;
}
