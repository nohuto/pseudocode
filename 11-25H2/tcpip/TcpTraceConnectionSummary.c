/*
 * XREFs of TcpTraceConnectionSummary @ 0x14010DC98
 * Callers:
 *     TcpShutdownTcb @ 0x1400841E4 (TcpShutdownTcb.c)
 *     TcpConnectionRundown @ 0x14010D208 (TcpConnectionRundown.c)
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x1400113C0 (INETADDR_SETSOCKADDR.c)
 *     SOCKADDR_SIZE @ 0x140011920 (SOCKADDR_SIZE.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x14007AAF0 (InetFormatSockAddrAtDispatchLevel.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x14007D9D0 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1400DA2F8 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgKeywordOn @ 0x1400F3050 (_tlgKeywordOn.c)
 *     _tlgCreate1Sz_char @ 0x1400F6D10 (_tlgCreate1Sz_char.c)
 *     ShouldLogAggregateRodTelemetry @ 0x14010F3A4 (ShouldLogAggregateRodTelemetry.c)
 *     McTemplateK0pxxxxxxqqqqqqqqqqqqxqqxqqxxqqqqqqqqbr34qbr36qqqqqqqt_EtwWriteTransfer @ 0x1401125E0 (McTemplateK0pxxxxxxqqqqqqqqqqqqxqqxqqxxqqqqqqqqbr34qbr36qqqqqqqt_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     memset @ 0x1401B7600 (memset.c)
 */

char __fastcall TcpTraceConnectionSummary(__int64 a1)
{
  ULONG ActiveProcessorCount; // eax
  __int64 v2; // rdi
  __int64 v3; // rbx
  __int64 v4; // r14
  __int64 v5; // rcx
  int v6; // r10d
  ADDRESS_FAMILY v7; // r15
  bool v8; // si
  char *v9; // rax
  unsigned __int16 v10; // r14
  __int64 v11; // r12
  __int64 *v12; // rax
  __int16 v13; // bx
  __int64 v14; // r8
  _QWORD *v15; // rax
  __int64 v16; // rdi
  _QWORD *v17; // r9
  _DWORD *v18; // r13
  UCHAR v19; // al
  char v20; // dl
  int v21; // r15d
  __int64 v22; // rsi
  __int64 v23; // r8
  UCHAR v24; // al
  int v25; // edx
  int v26; // eax
  __int64 v27; // r8
  int v28; // r15d
  __int64 v29; // rsi
  unsigned __int64 v30; // rcx
  unsigned int v31; // r8d
  __int64 v32; // r10
  __int64 v33; // rdx
  __int64 v34; // r8
  int v35; // r9d
  int v36; // ecx
  __int64 v37; // rcx
  __int64 v38; // rax
  __int64 v39; // r10
  _DWORD *v40; // rdx
  __int64 v41; // r8
  __int64 v42; // rcx
  unsigned int v43; // eax
  unsigned int v44; // edx
  bool v45; // zf
  int v46; // eax
  __int16 v47; // ax
  struct _KPROCESS *v48; // rcx
  __int64 v49; // rbx
  __int64 v50; // r8
  unsigned int v51; // ecx
  __int64 v52; // rax
  unsigned int v53; // edx
  unsigned int v54; // ecx
  char v55; // al
  unsigned __int8 v56; // dl
  char v57; // al
  char v58; // al
  int v59; // ecx
  char v60; // al
  int v61; // ecx
  char v62; // al
  char v63; // al
  unsigned int v64; // kr00_4
  unsigned int v65; // kr04_4
  int v66; // ecx
  int v67; // ecx
  int v68; // ecx
  int v69; // eax
  __int64 v70; // rcx
  _BYTE *ProcessImageFileName; // rax
  int v72; // ecx
  __int64 v73; // rdx
  int v74; // ecx
  char v75; // al
  char v76; // al
  char v78; // [rsp+180h] [rbp-98h]
  ADDRESS_FAMILY v79; // [rsp+198h] [rbp-80h] BYREF
  char v80; // [rsp+19Ah] [rbp-7Eh] BYREF
  char v81; // [rsp+19Bh] [rbp-7Dh] BYREF
  char v82; // [rsp+19Ch] [rbp-7Ch] BYREF
  char v83; // [rsp+19Dh] [rbp-7Bh] BYREF
  char v84; // [rsp+19Eh] [rbp-7Ah] BYREF
  char v85; // [rsp+19Fh] [rbp-79h] BYREF
  char v86; // [rsp+1A0h] [rbp-78h] BYREF
  char v87; // [rsp+1A1h] [rbp-77h] BYREF
  char v88; // [rsp+1A2h] [rbp-76h] BYREF
  bool v89; // [rsp+1A3h] [rbp-75h] BYREF
  char v90; // [rsp+1A4h] [rbp-74h] BYREF
  char v91; // [rsp+1A5h] [rbp-73h] BYREF
  char v92; // [rsp+1A6h] [rbp-72h] BYREF
  char v93; // [rsp+1A7h] [rbp-71h] BYREF
  char v94; // [rsp+1A8h] [rbp-70h] BYREF
  char v95; // [rsp+1A9h] [rbp-6Fh] BYREF
  char v96; // [rsp+1AAh] [rbp-6Eh] BYREF
  char v97; // [rsp+1ABh] [rbp-6Dh] BYREF
  char v98; // [rsp+1ACh] [rbp-6Ch] BYREF
  char v99; // [rsp+1ADh] [rbp-6Bh] BYREF
  char v100; // [rsp+1AEh] [rbp-6Ah] BYREF
  char v101; // [rsp+1AFh] [rbp-69h] BYREF
  char v102; // [rsp+1B0h] [rbp-68h] BYREF
  char v103; // [rsp+1B1h] [rbp-67h] BYREF
  char v104; // [rsp+1B2h] [rbp-66h] BYREF
  char v105; // [rsp+1B3h] [rbp-65h] BYREF
  char v106; // [rsp+1B4h] [rbp-64h] BYREF
  __int16 v107; // [rsp+1B8h] [rbp-60h] BYREF
  __int16 v108; // [rsp+1BCh] [rbp-5Ch] BYREF
  __int16 v109; // [rsp+1C0h] [rbp-58h] BYREF
  __int64 v110; // [rsp+1C8h] [rbp-50h] BYREF
  _OWORD v111[7]; // [rsp+1D8h] [rbp-40h] BYREF
  __int64 v112; // [rsp+248h] [rbp+30h] BYREF
  __int64 v113; // [rsp+250h] [rbp+38h] BYREF
  __int64 v114; // [rsp+258h] [rbp+40h] BYREF
  __int64 v115; // [rsp+260h] [rbp+48h] BYREF
  __int64 v116; // [rsp+268h] [rbp+50h] BYREF
  __int64 v117; // [rsp+270h] [rbp+58h] BYREF
  __int128 v118; // [rsp+278h] [rbp+60h] BYREF
  int v119; // [rsp+288h] [rbp+70h] BYREF
  int v120; // [rsp+28Ch] [rbp+74h] BYREF
  int v121; // [rsp+290h] [rbp+78h] BYREF
  int v122; // [rsp+294h] [rbp+7Ch] BYREF
  int v123; // [rsp+298h] [rbp+80h] BYREF
  int v124; // [rsp+29Ch] [rbp+84h] BYREF
  int v125; // [rsp+2A0h] [rbp+88h] BYREF
  int v126; // [rsp+2A4h] [rbp+8Ch] BYREF
  int v127; // [rsp+2A8h] [rbp+90h] BYREF
  int v128; // [rsp+2ACh] [rbp+94h] BYREF
  int v129; // [rsp+2B0h] [rbp+98h] BYREF
  int v130; // [rsp+2B4h] [rbp+9Ch] BYREF
  int v131; // [rsp+2B8h] [rbp+A0h] BYREF
  int v132; // [rsp+2BCh] [rbp+A4h] BYREF
  int v133; // [rsp+2C0h] [rbp+A8h] BYREF
  unsigned int v134; // [rsp+2C4h] [rbp+ACh] BYREF
  unsigned int ProcessId; // [rsp+2C8h] [rbp+B0h] BYREF
  unsigned int v136; // [rsp+2CCh] [rbp+B4h] BYREF
  int v137; // [rsp+2D0h] [rbp+B8h] BYREF
  unsigned int v138; // [rsp+2D4h] [rbp+BCh] BYREF
  int v139; // [rsp+2D8h] [rbp+C0h] BYREF
  int v140; // [rsp+2DCh] [rbp+C4h] BYREF
  int v141; // [rsp+2E0h] [rbp+C8h] BYREF
  int v142; // [rsp+2E4h] [rbp+CCh] BYREF
  int v143; // [rsp+2E8h] [rbp+D0h] BYREF
  int v144; // [rsp+2ECh] [rbp+D4h] BYREF
  unsigned int v145; // [rsp+2F0h] [rbp+D8h] BYREF
  unsigned int v146; // [rsp+2F4h] [rbp+DCh] BYREF
  int v147; // [rsp+2F8h] [rbp+E0h] BYREF
  int v148; // [rsp+2FCh] [rbp+E4h] BYREF
  int v149; // [rsp+300h] [rbp+E8h] BYREF
  int v150; // [rsp+304h] [rbp+ECh] BYREF
  int v151; // [rsp+308h] [rbp+F0h] BYREF
  int v152; // [rsp+30Ch] [rbp+F4h] BYREF
  int v153; // [rsp+310h] [rbp+F8h] BYREF
  _QWORD *v154; // [rsp+318h] [rbp+100h] BYREF
  _DWORD *v155; // [rsp+320h] [rbp+108h] BYREF
  __int64 v156; // [rsp+328h] [rbp+110h] BYREF
  int v157; // [rsp+330h] [rbp+118h] BYREF
  __int64 v158; // [rsp+334h] [rbp+11Ch] BYREF
  __int64 v159; // [rsp+340h] [rbp+128h] BYREF
  __int64 v160; // [rsp+348h] [rbp+130h] BYREF
  __int64 v161; // [rsp+350h] [rbp+138h] BYREF
  __int64 v162; // [rsp+358h] [rbp+140h] BYREF
  __int64 v163; // [rsp+360h] [rbp+148h] BYREF
  __int64 v164; // [rsp+368h] [rbp+150h] BYREF
  __int64 v165; // [rsp+370h] [rbp+158h] BYREF
  __int64 v166; // [rsp+378h] [rbp+160h] BYREF
  __int64 v167; // [rsp+380h] [rbp+168h] BYREF
  __int64 v168; // [rsp+388h] [rbp+170h] BYREF
  __int64 v169; // [rsp+390h] [rbp+178h] BYREF
  _QWORD v170[2]; // [rsp+398h] [rbp+180h] BYREF
  _BYTE v171[32]; // [rsp+3A8h] [rbp+190h] BYREF
  int *v172; // [rsp+3C8h] [rbp+1B0h]
  __int64 v173; // [rsp+3D0h] [rbp+1B8h]
  __int64 *v174; // [rsp+3D8h] [rbp+1C0h]
  __int64 v175; // [rsp+3E0h] [rbp+1C8h]
  char *v176; // [rsp+3E8h] [rbp+1D0h]
  __int64 v177; // [rsp+3F0h] [rbp+1D8h]
  __int64 *v178; // [rsp+3F8h] [rbp+1E0h]
  __int64 v179; // [rsp+400h] [rbp+1E8h]
  char *v180; // [rsp+408h] [rbp+1F0h]
  __int64 v181; // [rsp+410h] [rbp+1F8h]
  __int64 *v182; // [rsp+418h] [rbp+200h]
  __int64 v183; // [rsp+420h] [rbp+208h]
  char *v184; // [rsp+428h] [rbp+210h]
  __int64 v185; // [rsp+430h] [rbp+218h] BYREF
  __int64 *v186; // [rsp+438h] [rbp+220h]
  __int64 v187; // [rsp+440h] [rbp+228h]
  char *v188; // [rsp+448h] [rbp+230h]
  __int64 v189; // [rsp+450h] [rbp+238h] BYREF
  bool *v190; // [rsp+458h] [rbp+240h]
  __int64 v191; // [rsp+460h] [rbp+248h]
  unsigned int *p_ProcessId; // [rsp+468h] [rbp+250h]
  __int64 v193; // [rsp+470h] [rbp+258h]
  __int64 *v194; // [rsp+478h] [rbp+260h]
  __int64 v195; // [rsp+480h] [rbp+268h]
  char *v196; // [rsp+488h] [rbp+270h]
  __int64 v197; // [rsp+490h] [rbp+278h]
  __int64 *v198; // [rsp+498h] [rbp+280h]
  __int64 v199; // [rsp+4A0h] [rbp+288h]
  __int64 *v200; // [rsp+4A8h] [rbp+290h]
  __int64 v201; // [rsp+4B0h] [rbp+298h]
  unsigned int *v202; // [rsp+4B8h] [rbp+2A0h]
  __int64 v203; // [rsp+4C0h] [rbp+2A8h]
  int *v204; // [rsp+4C8h] [rbp+2B0h]
  __int64 v205; // [rsp+4D0h] [rbp+2B8h]
  int *v206; // [rsp+4D8h] [rbp+2C0h]
  __int64 v207; // [rsp+4E0h] [rbp+2C8h]
  char *v208; // [rsp+4E8h] [rbp+2D0h]
  __int64 v209; // [rsp+4F0h] [rbp+2D8h]
  char *v210; // [rsp+4F8h] [rbp+2E0h]
  __int64 v211; // [rsp+500h] [rbp+2E8h]
  char *v212; // [rsp+508h] [rbp+2F0h]
  __int64 v213; // [rsp+510h] [rbp+2F8h]
  int *v214; // [rsp+518h] [rbp+300h]
  __int64 v215; // [rsp+520h] [rbp+308h]
  char *v216; // [rsp+528h] [rbp+310h]
  __int64 v217; // [rsp+530h] [rbp+318h]
  char *v218; // [rsp+538h] [rbp+320h]
  __int64 v219; // [rsp+540h] [rbp+328h]
  char *v220; // [rsp+548h] [rbp+330h]
  __int64 v221; // [rsp+550h] [rbp+338h]
  int *v222; // [rsp+558h] [rbp+340h]
  __int64 v223; // [rsp+560h] [rbp+348h]
  int *v224; // [rsp+568h] [rbp+350h]
  __int64 v225; // [rsp+570h] [rbp+358h]
  int *v226; // [rsp+578h] [rbp+360h]
  __int64 v227; // [rsp+580h] [rbp+368h]
  __int64 *v228; // [rsp+588h] [rbp+370h]
  __int64 v229; // [rsp+590h] [rbp+378h]
  __int64 *v230; // [rsp+598h] [rbp+380h]
  __int64 v231; // [rsp+5A0h] [rbp+388h]
  __int64 *v232; // [rsp+5A8h] [rbp+390h]
  __int64 v233; // [rsp+5B0h] [rbp+398h]
  int *v234; // [rsp+5B8h] [rbp+3A0h]
  __int64 v235; // [rsp+5C0h] [rbp+3A8h]
  char *v236; // [rsp+5C8h] [rbp+3B0h]
  __int64 v237; // [rsp+5D0h] [rbp+3B8h]
  char *v238; // [rsp+5D8h] [rbp+3C0h]
  __int64 v239; // [rsp+5E0h] [rbp+3C8h]
  int *v240; // [rsp+5E8h] [rbp+3D0h]
  __int64 v241; // [rsp+5F0h] [rbp+3D8h]
  char *v242; // [rsp+5F8h] [rbp+3E0h]
  __int64 v243; // [rsp+600h] [rbp+3E8h]
  char *v244; // [rsp+608h] [rbp+3F0h]
  __int64 v245; // [rsp+610h] [rbp+3F8h]
  char *v246; // [rsp+618h] [rbp+400h]
  __int64 v247; // [rsp+620h] [rbp+408h]
  char *v248; // [rsp+628h] [rbp+410h]
  __int64 v249; // [rsp+630h] [rbp+418h]
  char *v250; // [rsp+638h] [rbp+420h]
  __int64 v251; // [rsp+640h] [rbp+428h]
  int *v252; // [rsp+648h] [rbp+430h]
  __int64 v253; // [rsp+650h] [rbp+438h]
  unsigned int *v254; // [rsp+658h] [rbp+440h]
  __int64 v255; // [rsp+660h] [rbp+448h]
  unsigned int *v256; // [rsp+668h] [rbp+450h]
  __int64 v257; // [rsp+670h] [rbp+458h]
  int *v258; // [rsp+678h] [rbp+460h]
  __int64 v259; // [rsp+680h] [rbp+468h]
  int *v260; // [rsp+688h] [rbp+470h]
  __int64 v261; // [rsp+690h] [rbp+478h]
  int *v262; // [rsp+698h] [rbp+480h]
  __int64 v263; // [rsp+6A0h] [rbp+488h]
  int *v264; // [rsp+6A8h] [rbp+490h]
  __int64 v265; // [rsp+6B0h] [rbp+498h]
  __int16 *v266; // [rsp+6B8h] [rbp+4A0h]
  __int64 v267; // [rsp+6C0h] [rbp+4A8h]
  __int16 *v268; // [rsp+6C8h] [rbp+4B0h]
  __int64 v269; // [rsp+6D0h] [rbp+4B8h]
  int *v270; // [rsp+6D8h] [rbp+4C0h]
  __int64 v271; // [rsp+6E0h] [rbp+4C8h]
  int *v272; // [rsp+6E8h] [rbp+4D0h]
  __int64 v273; // [rsp+6F0h] [rbp+4D8h]
  char v274[16]; // [rsp+6F8h] [rbp+4E0h] BYREF
  int *v275; // [rsp+708h] [rbp+4F0h]
  __int64 v276; // [rsp+710h] [rbp+4F8h]
  _QWORD **v277; // [rsp+718h] [rbp+500h]
  __int64 v278; // [rsp+720h] [rbp+508h]
  _DWORD **v279; // [rsp+728h] [rbp+510h]
  __int64 v280; // [rsp+730h] [rbp+518h]
  char *v281; // [rsp+738h] [rbp+520h]
  __int64 v282; // [rsp+740h] [rbp+528h]
  __int16 *v283; // [rsp+748h] [rbp+530h]
  __int64 v284; // [rsp+750h] [rbp+538h]
  char *v285; // [rsp+758h] [rbp+540h]
  __int64 v286; // [rsp+760h] [rbp+548h]
  __int64 *v287; // [rsp+768h] [rbp+550h]
  __int64 v288; // [rsp+770h] [rbp+558h]
  __int64 *v289; // [rsp+778h] [rbp+560h]
  __int64 v290; // [rsp+780h] [rbp+568h]
  _QWORD *v291; // [rsp+788h] [rbp+570h]
  __int64 v292; // [rsp+790h] [rbp+578h]
  ADDRESS_FAMILY *v293; // [rsp+798h] [rbp+580h]
  __int64 v294; // [rsp+7A0h] [rbp+588h]

  LOBYTE(ActiveProcessorCount) = *(_BYTE *)(a1 + 776) & 7;
  v112 = a1;
  v110 = 0LL;
  v2 = a1;
  if ( (_BYTE)ActiveProcessorCount == 7 && *(_QWORD *)(a1 + 32) )
  {
    KeQuerySystemTimePrecise(&v110);
    v3 = v110;
    v4 = (v110 - *(_QWORD *)(v2 + 872)) / 10000;
    v156 = v4;
    if ( dword_140229424 && (!TcpipTraceFiltersExist || *(char *)(v2 + 804) < 0) && (byte_1402338A8 & 0x20) != 0 )
    {
      v5 = *(_QWORD *)(v2 + 24);
      v6 = *(_DWORD *)(v2 + 120) & 8;
      if ( v6 )
      {
        v79 = 23;
        v7 = 23;
      }
      else
      {
        v7 = *(_WORD *)(v5 + 24);
        v79 = v7;
      }
      v8 = v6 != 0;
      v9 = InetFormatSockAddrAtDispatchLevel(
             *(_WORD *)(v5 + 24),
             v6 != 0,
             1,
             *(const IN_ADDR **)(*(_QWORD *)(v2 + 32) + 16LL),
             *(_DWORD *)(*(_QWORD *)(v2 + 32) + 8LL),
             *(_WORD *)(v2 + 118));
      v10 = *(_WORD *)(v2 + 116);
      v11 = (__int64)v9;
      v12 = *(__int64 **)(v2 + 32);
      v13 = *(_WORD *)(v2 + 812);
      v170[1] = 0LL;
      v170[0] = v2;
      v14 = *v12;
      v15 = *(_QWORD **)(v2 + 928);
      v16 = *(_QWORD *)(v14 + 8);
      v17 = (_QWORD *)*v15;
      v18 = (_DWORD *)v15[1];
      v155 = (_DWORD *)v15[2];
      v154 = v17;
      v19 = SOCKADDR_SIZE(v7);
      v20 = v8;
      v21 = v19;
      v22 = v112;
      InetFormatLocalSockAddrAtDispatchLevel(*(_QWORD *)(v112 + 24), v20, v23, v10);
      v24 = SOCKADDR_SIZE(v79);
      v78 = v10;
      v4 = v156;
      v25 = v24;
      v26 = *(_DWORD *)(v16 + 8);
      v2 = v22;
      McTemplateK0pxxxxxxqqqqqqqqqqqqxqqxqqxxqqqqqqqqbr34qbr36qqqqqqqt_EtwWriteTransfer(
        (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
        v25,
        (unsigned int)v170,
        v22,
        *(_QWORD *)(v22 + 384),
        *(_QWORD *)(v22 + 512),
        *v154,
        v154[1],
        v154[2],
        v154[3],
        v155[18],
        v155[19],
        *(_DWORD *)(v22 + 1128),
        *(_DWORD *)(v22 + 1120),
        *(_DWORD *)(v22 + 1132),
        v155[32],
        *(_DWORD *)(v22 + 1124),
        v18[5],
        v18[3],
        v18[4],
        *(_DWORD *)(v22 + 408),
        *(_DWORD *)(v22 + 412),
        *(_QWORD *)(v22 + 416),
        *(_DWORD *)(v22 + 424),
        *(_DWORD *)(v22 + 428),
        *(_QWORD *)(v22 + 432),
        *(_DWORD *)(v22 + 392),
        *(_DWORD *)(v22 + 396),
        *(_QWORD *)(v22 + 400),
        v156,
        (*(_BYTE *)(v22 + 793) & 4) != 0,
        *(_DWORD *)(v22 + 712) >> 3,
        *(_DWORD *)(v22 + 720),
        *(_DWORD *)(v22 + 724),
        *(_BYTE *)(v22 + 1140),
        *(_BYTE *)(v22 + 792) & 7,
        *(_DWORD *)(v22 + 112),
        v25,
        v27,
        v21,
        v11,
        *(_DWORD *)(v22 + 196),
        *(_DWORD *)(v22 + 200),
        *(_DWORD *)(v22 + 544),
        *(_DWORD *)(v22 + 760),
        *(_DWORD *)(v22 + 160),
        v26,
        v78,
        v13);
      v3 = v110;
    }
    ActiveProcessorCount = *(_DWORD *)(v2 + 124);
    if ( (ActiveProcessorCount & 2) != 0
      && !TcpipIsServerSKU
      && (unsigned int)dword_140229448 > 0x10
      && (qword_140229458 & 0x200000000000LL) != 0 )
    {
      LOBYTE(ActiveProcessorCount) = 0;
      if ( (qword_140229460 & 0x200000000000LL) == qword_140229460 )
      {
        v28 = 0;
        v29 = 0LL;
        if ( !TcpFirstConnectionTime )
          TcpFirstConnectionTime = v3;
        if ( TcpTelemetryLastResetTime && TcpTelemetryLastResetTime + 36000000000LL >= v3 )
        {
          v29 = (TcpTelemetryLastResetTime - v3 + 36000000000LL) / 10000;
        }
        else
        {
          TcpTelemetryEventCount = 0;
          TcpTelemetryConnectionCountSinceLastReset = 0;
          TcpTelemetryLastResetTime = v3;
        }
        ++TcpTelemetryConnectionCountSinceLastReset;
        if ( !*(_WORD *)(v2 + 812) && (unsigned int)TcpTelemetryEventCount < 0xA )
        {
          v30 = *(_QWORD *)(v2 + 64);
          if ( v30 )
          {
            if ( v30 % 0x3E8 < 0xA )
            {
              v28 = 5;
              ++TcpTelemetryEventCount;
            }
          }
        }
        LOBYTE(ActiveProcessorCount) = ShouldLogAggregateRodTelemetry(v2, v3);
        if ( (_BYTE)ActiveProcessorCount )
        {
          memset(v111, 0, 0x68uLL);
          if ( *(_WORD *)(*(_QWORD *)(v2 + 24) + 24LL) == 2 )
            TcpGlobalRodIPV4LogSystemTime = v3;
          else
            TcpGlobalRodIPV6LogSystemTime = v3;
          ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
          if ( ActiveProcessorCount )
          {
            v33 = 0LL;
            v34 = ActiveProcessorCount;
            do
            {
              LODWORD(v111[0]) += *(_DWORD *)(v33 + *(_QWORD *)(*(_QWORD *)(v2 + 24) + 128LL));
              DWORD1(v111[0]) += *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 24) + 128LL) + v33 + 4);
              DWORD2(v111[0]) += *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 24) + 128LL) + v33 + 8);
              HIDWORD(v111[0]) += *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 24) + 128LL) + v33 + 12);
              LODWORD(v111[1]) += *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 24) + 128LL) + v33 + 16);
              DWORD1(v111[1]) += *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 24) + 128LL) + v33 + 20);
              *((_QWORD *)&v111[1] + 1) += *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 24) + 128LL) + v33 + 40);
              *(_QWORD *)&v111[2] += *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 24) + 128LL) + v33 + 56);
              DWORD2(v111[2]) += *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 24) + 128LL) + v33 + 64);
              HIDWORD(v111[2]) += *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 24) + 128LL) + v33 + 68);
              LODWORD(v111[3]) += *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 24) + 128LL) + v33 + 72);
              DWORD1(v111[3]) += *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 24) + 128LL) + v33 + 76);
              *((_QWORD *)&v111[3] + 1) += *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 24) + 128LL) + v33 + 80);
              *(_QWORD *)&v111[4] += *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 24) + 128LL) + v33 + 88);
              DWORD2(v111[4]) += *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 24) + 128LL) + v33 + 96);
              HIDWORD(v111[4]) += *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 24) + 128LL) + v33 + 100);
              LODWORD(v111[5]) += *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 24) + 128LL) + v33 + 104);
              DWORD1(v111[5]) += *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 24) + 128LL) + v33 + 108);
              DWORD2(v111[5]) += *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 24) + 128LL) + v33 + 112);
              HIDWORD(v111[5]) += *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 24) + 128LL) + v33 + 116);
              v33 += 192LL;
              ActiveProcessorCount = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 24) + 128LL) + v33 - 72);
              LODWORD(v111[6]) += ActiveProcessorCount;
              --v34;
            }
            while ( v34 );
          }
          v31 = dword_140229448;
          if ( (unsigned int)dword_140229448 > 5 )
          {
            LOBYTE(ActiveProcessorCount) = tlgKeywordOn((__int64)&dword_140229448, 0x400000000000LL);
            if ( (_BYTE)ActiveProcessorCount )
            {
              v36 = *(unsigned __int16 *)(*(_QWORD *)(v2 + 24) + 24LL);
              v172 = &v157;
              v158 = *(_QWORD *)&v111[0];
              v174 = &v158;
              v176 = (char *)&v158 + 4;
              v113 = *((_QWORD *)&v111[0] + 1);
              v178 = &v113;
              v180 = (char *)&v113 + 4;
              v114 = *(_QWORD *)&v111[1];
              v182 = &v114;
              v184 = (char *)&v114 + 4;
              v169 = *((_QWORD *)&v111[1] + 1);
              v186 = &v169;
              v159 = *(_QWORD *)&v111[2];
              v188 = (char *)&v159;
              v115 = *((_QWORD *)&v111[2] + 1);
              v190 = (bool *)&v115;
              p_ProcessId = (unsigned int *)&v115 + 1;
              v116 = *(_QWORD *)&v111[3];
              v194 = &v116;
              v196 = (char *)&v116 + 4;
              v160 = *((_QWORD *)&v111[3] + 1);
              v198 = &v160;
              v161 = *(_QWORD *)&v111[4];
              v200 = &v161;
              v117 = *((_QWORD *)&v111[4] + 1);
              v202 = (unsigned int *)&v117;
              v157 = v36;
              v173 = 4LL;
              v175 = 4LL;
              v177 = 4LL;
              v179 = 4LL;
              v181 = 4LL;
              v183 = 4LL;
              v185 = 4LL;
              v187 = 8LL;
              v189 = 8LL;
              v191 = 4LL;
              v193 = 4LL;
              v195 = 4LL;
              v197 = 4LL;
              v199 = 8LL;
              v201 = 8LL;
              v203 = 4LL;
              v119 = v35;
              v204 = (int *)&v117 + 1;
              v118 = v111[5];
              v206 = (int *)&v118;
              v208 = (char *)&v118 + 4;
              v210 = (char *)&v118 + 8;
              v212 = (char *)&v118 + 12;
              v214 = &v119;
              v205 = 4LL;
              v207 = 4LL;
              v209 = 4LL;
              v211 = 4LL;
              v213 = 4LL;
              v215 = 4LL;
              LOBYTE(ActiveProcessorCount) = tlgWriteTransfer_EtwWriteTransfer(
                                               (__int64)&dword_140229448,
                                               byte_1401F8AAB,
                                               0LL,
                                               0LL,
                                               0x18u,
                                               (PEVENT_DATA_DESCRIPTOR)v171);
              v31 = dword_140229448;
            }
          }
          v3 = v110;
          v32 = 36000000000LL;
        }
        if ( TcpLogGlobalRw == 1 )
        {
          LOBYTE(ActiveProcessorCount) = TcpFirstConnectionTime;
          if ( TcpFirstConnectionTime )
          {
            if ( v3 - TcpFirstConnectionTime > v32 )
            {
              TcpLogGlobalRw = 0;
              if ( v31 > 5 )
              {
                LOBYTE(ActiveProcessorCount) = tlgKeywordOn((__int64)&dword_140229448, 0x400000000000LL);
                if ( (_BYTE)ActiveProcessorCount )
                {
                  v37 = *(_QWORD *)(v2 + 24);
                  v120 = *(unsigned __int16 *)(v37 + 24);
                  v172 = &v120;
                  v173 = 4LL;
                  v106 = *(_BYTE *)(v37 + 156);
                  v174 = (__int64 *)&v106;
                  v175 = 1LL;
                  v80 = *(_BYTE *)(v37 + 157);
                  v176 = &v80;
                  v177 = 1LL;
                  v81 = *(_BYTE *)(v37 + 158);
                  v178 = (__int64 *)&v81;
                  v179 = 1LL;
                  v82 = *(_BYTE *)(v37 + 159);
                  v180 = &v82;
                  v182 = (__int64 *)&v121;
                  v181 = 1LL;
                  v121 = 0;
                  v183 = 4LL;
                  v83 = *(_BYTE *)(v37 + 161);
                  v184 = &v83;
                  v185 = 1LL;
                  v84 = *(_BYTE *)(v37 + 162);
                  v186 = (__int64 *)&v84;
                  v187 = 1LL;
                  v122 = *(unsigned __int8 *)(v37 + 163);
                  v188 = (char *)&v122;
                  v189 = 4LL;
                  v123 = *(_DWORD *)(v37 + 164);
                  v190 = (bool *)&v123;
                  v191 = 4LL;
                  v124 = *(_DWORD *)(v37 + 168);
                  p_ProcessId = (unsigned int *)&v124;
                  v193 = 4LL;
                  v125 = *(_DWORD *)(v37 + 172);
                  v194 = (__int64 *)&v125;
                  v195 = 4LL;
                  v126 = *(_DWORD *)(v37 + 176);
                  v196 = (char *)&v126;
                  v197 = 4LL;
                  v127 = *(_DWORD *)(v37 + 180);
                  v198 = (__int64 *)&v127;
                  v199 = 4LL;
                  v128 = *(unsigned __int8 *)(v37 + 184);
                  v200 = (__int64 *)&v128;
                  v201 = 4LL;
                  v85 = *(_BYTE *)(v37 + 185);
                  v202 = (unsigned int *)&v85;
                  v203 = 1LL;
                  v129 = *(_DWORD *)(v37 + 188);
                  v205 = 4LL;
                  v204 = &v129;
                  v130 = *(_DWORD *)(v37 + 192);
                  v207 = 4LL;
                  v206 = &v130;
                  v86 = *(_BYTE *)(v37 + 196);
                  v208 = &v86;
                  v209 = 1LL;
                  v87 = *(_BYTE *)(v37 + 197);
                  v210 = &v87;
                  v212 = &v88;
                  v211 = 1LL;
                  v88 = 0;
                  v213 = 1LL;
                  LOBYTE(ActiveProcessorCount) = tlgWriteTransfer_EtwWriteTransfer(
                                                   (__int64)&dword_140229448,
                                                   byte_1401F8C28,
                                                   0LL,
                                                   0LL,
                                                   0x17u,
                                                   (PEVENT_DATA_DESCRIPTOR)v171);
                }
              }
            }
          }
        }
        if ( v28 )
        {
          v38 = *(_QWORD *)(v2 + 32);
          memset(v111, 0, 56);
          INETADDR_SETSOCKADDR(
            *(_WORD *)(*(_QWORD *)(v2 + 24) + 24LL),
            (__int64)v111,
            **(__int128 ***)(*(_QWORD *)v38 + 16LL),
            *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v38 + 16LL) + 8LL),
            *(_WORD *)(v2 + 116));
          LOBYTE(ActiveProcessorCount) = INETADDR_SETSOCKADDR(
                                           *(_WORD *)(*(_QWORD *)(v2 + 24) + 24LL),
                                           (__int64)&v111[1] + 12,
                                           *(__int128 **)(*(_QWORD *)(v2 + 32) + 16LL),
                                           *(_DWORD *)(*(_QWORD *)(v2 + 32) + 8LL),
                                           *(_WORD *)(v2 + 118));
          if ( (unsigned int)dword_140229448 > 0x10 )
          {
            LOBYTE(ActiveProcessorCount) = tlgKeywordOn((__int64)&dword_140229448, 0x400000000000LL);
            if ( (_BYTE)ActiveProcessorCount )
            {
              v40 = *(_DWORD **)(v2 + 32);
              v41 = *(_QWORD *)(v2 + 24);
              v131 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v40 + 8LL) + 8LL);
              v172 = &v131;
              v173 = 4LL;
              v42 = *(_QWORD *)(*(_QWORD *)v40 + 8LL) + 60LL;
              v175 = v39;
              v174 = (__int64 *)v42;
              LODWORD(v42) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v40 + 8LL) + 48LL) + 12LL);
              v176 = (char *)&v132;
              v132 = v42;
              v177 = 4LL;
              v133 = *(unsigned __int16 *)(v41 + 24);
              v178 = (__int64 *)&v133;
              v179 = 4LL;
              v43 = v40[2];
              v44 = v39 + 12;
              v134 = v43 >> 28;
              v180 = (char *)&v134;
              v181 = 4LL;
              v45 = *(_WORD *)(v41 + 24) == 23;
              v182 = &v185;
              v183 = 2LL;
              v184 = (char *)v111;
              v46 = v39 + 12;
              HIDWORD(v185) = 0;
              if ( !v45 )
                v46 = v39;
              LODWORD(v185) = v46;
              v47 = *(_WORD *)(v41 + 24);
              v186 = &v189;
              v187 = 2LL;
              if ( v47 != 23 )
                v44 = v39;
              v188 = (char *)&v111[1] + 12;
              v48 = *(struct _KPROCESS **)(v2 + 848);
              v49 = (unsigned int)(v39 - 15);
              v89 = *(_WORD *)(v2 + 812) != 0;
              v189 = v44;
              v190 = &v89;
              v191 = v49;
              ProcessId = (unsigned int)PsGetProcessId(v48);
              p_ProcessId = &ProcessId;
              v162 = *(_QWORD *)(v2 + 384);
              v194 = &v162;
              v163 = *(_QWORD *)(v2 + 512);
              v196 = (char *)&v163;
              v198 = &v164;
              v193 = 4LL;
              v195 = 8LL;
              v197 = 8LL;
              v164 = v4;
              v199 = 8LL;
              v50 = *(_QWORD *)(v2 + 928);
              v51 = *(_DWORD *)(v2 + 712) >> 3;
              v165 = *(_DWORD *)(v2 + 880) / 0x3E8u;
              v200 = &v165;
              v201 = 8LL;
              v202 = &v136;
              v137 = *(_DWORD *)(v2 + 176);
              v204 = &v137;
              v136 = v51 / 0x3E8;
              v203 = 4LL;
              v205 = 4LL;
              v52 = *(_QWORD *)(v50 + 8);
              v53 = *(_DWORD *)(v52 + 12);
              v54 = *(_DWORD *)(v52 + 16);
              v206 = (int *)&v138;
              v55 = *(_BYTE *)(v2 + 120);
              if ( v53 <= v54 )
                v53 = v54;
              v207 = 4LL;
              v138 = v53;
              v56 = *(_BYTE *)(v2 + 793);
              v90 = v49 & v55;
              v208 = &v90;
              v209 = v49;
              v91 = v49 & (v56 >> 1);
              v210 = &v91;
              v211 = v49;
              v92 = v49 & (v56 >> 2);
              v212 = &v92;
              v57 = v49 & (*(_DWORD *)(v2 + 808) >> 21);
              v213 = v49;
              v93 = v57;
              v214 = (int *)&v93;
              v215 = v49;
              v94 = v49 & (v56 >> 4);
              v216 = &v94;
              v95 = *(_BYTE *)(v2 + 796) >> 5;
              v218 = &v95;
              v217 = v49;
              v219 = v49;
              v58 = *(_BYTE *)(v50 + 64) & 7;
              v221 = v49;
              v96 = v58;
              v220 = &v96;
              v139 = *(_DWORD *)(v2 + 1120);
              v223 = 4LL;
              v222 = &v139;
              v59 = *(_DWORD *)(*(_QWORD *)(v50 + 16) + 68LL);
              v224 = &v140;
              v141 = *(_DWORD *)(v2 + 1128);
              v226 = &v141;
              v166 = *(_QWORD *)(v2 + 416);
              v228 = &v166;
              v167 = *(_QWORD *)(v2 + 432);
              v230 = &v167;
              v168 = *(_QWORD *)(v2 + 400);
              v232 = &v168;
              v234 = &v142;
              v60 = *(_BYTE *)(v2 + 792) & 7;
              v140 = v59;
              v97 = v60;
              v236 = &v97;
              v238 = &v98;
              v225 = 4LL;
              v227 = 4LL;
              v229 = 8LL;
              v231 = 8LL;
              v233 = 8LL;
              v142 = v28;
              v235 = 4LL;
              v237 = v49;
              v98 = v49 & v56;
              v239 = v49;
              v61 = *(_DWORD *)(*(_QWORD *)(v50 + 16) + 124LL);
              v240 = &v143;
              v62 = v49 & (*(_BYTE *)(v2 + 797) >> 3);
              v143 = v61;
              LOBYTE(v61) = *(_BYTE *)(v2 + 798);
              v99 = v62;
              v242 = &v99;
              v244 = &v100;
              v101 = v49 & ((unsigned __int8)v61 >> 4);
              v241 = 4LL;
              v246 = &v101;
              v248 = &v102;
              v63 = ~*(_BYTE *)(v2 + 124);
              v243 = v49;
              v100 = v49;
              v103 = v49 & v63;
              v245 = v49;
              v247 = v49;
              v102 = v49 & ((unsigned __int8)v61 >> 5);
              v249 = v49;
              v250 = &v103;
              v251 = v49;
              v64 = *(_DWORD *)(v2 + 720);
              v144 = *(_DWORD *)(*(_QWORD *)(v50 + 16) + 132LL);
              v253 = 4LL;
              v252 = &v144;
              v254 = &v145;
              v255 = 4LL;
              v257 = 4LL;
              v259 = 4LL;
              v261 = 4LL;
              v145 = v64 / 0x3E8;
              v65 = *(_DWORD *)(v2 + 724);
              v256 = &v146;
              v147 = *(_DWORD *)(v2 + 1124);
              v258 = &v147;
              v148 = *(_DWORD *)(v2 + 1132);
              v260 = &v148;
              v146 = v65 / 0x3E8;
              v66 = *(_DWORD *)(*(_QWORD *)(v50 + 16) + 4LL);
              v262 = &v149;
              v149 = v66;
              v263 = 4LL;
              v67 = *(_DWORD *)(*(_QWORD *)(v50 + 16) + 128LL);
              v264 = &v150;
              v107 = *(_WORD *)(v2 + 118);
              v266 = &v107;
              v108 = *(_WORD *)(v2 + 116);
              v268 = &v108;
              v150 = v67;
              v265 = 4LL;
              v267 = 2LL;
              v269 = 2LL;
              v68 = *(_DWORD *)(*(_QWORD *)(v50 + 16) + 136LL);
              v270 = &v151;
              v69 = *(_WORD *)(v2 + 128) & 0x1F;
              v151 = v68;
              v70 = *(_QWORD *)(v2 + 848);
              v152 = v69;
              v272 = &v152;
              v271 = 4LL;
              v273 = 4LL;
              ProcessImageFileName = (_BYTE *)PsGetProcessImageFileName(v70);
              tlgCreate1Sz_char((__int64)v274, ProcessImageFileName);
              v72 = *(_DWORD *)(v2 + 760);
              v73 = *(_QWORD *)(v2 + 928);
              v275 = &v153;
              v153 = v72;
              v276 = 4LL;
              LODWORD(v154) = *(_DWORD *)(*(_QWORD *)(v73 + 16) + 140LL);
              v277 = &v154;
              v278 = 4LL;
              v74 = *(_DWORD *)(*(_QWORD *)(v73 + 16) + 144LL);
              v279 = &v155;
              v75 = *(_BYTE *)(v2 + 798) & 7;
              LODWORD(v155) = v74;
              v104 = v75;
              v280 = 4LL;
              v281 = &v104;
              v109 = *(_WORD *)(v2 + 782);
              v283 = &v109;
              v105 = *(_BYTE *)(v2 + 792) >> 7;
              v285 = &v105;
              LODWORD(v156) = TcpTelemetryConnectionCountSinceLastReset;
              v287 = &v156;
              LODWORD(v112) = TcpTelemetryEventCount;
              v289 = &v112;
              v291 = v170;
              v76 = v49 & *(_BYTE *)(v2 + 808);
              v282 = v49;
              LOBYTE(v79) = v76;
              v293 = &v79;
              v284 = 2LL;
              v286 = v49;
              v288 = 4LL;
              v290 = 4LL;
              v170[0] = v29;
              v292 = 8LL;
              v294 = v49;
              LOBYTE(ActiveProcessorCount) = tlgWriteTransfer_EtwWriteTransfer(
                                               (__int64)&dword_140229448,
                                               byte_1401F8DFE,
                                               0LL,
                                               0LL,
                                               0x40u,
                                               (PEVENT_DATA_DESCRIPTOR)v171);
            }
          }
        }
      }
    }
  }
  return ActiveProcessorCount;
}
