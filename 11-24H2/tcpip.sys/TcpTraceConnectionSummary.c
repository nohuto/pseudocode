/*
 * XREFs of TcpTraceConnectionSummary
 * Callers:
 *     TcpConnectionRundown
 *     TcpShutdownTcb
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_char
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     INETADDR_SETSOCKADDR
 *     InetFormatLocalSockAddrAtDispatchLevel
 *     InetFormatSockAddrAtDispatchLevel
 *     McTemplateK0pxxxxxxqqqqqqqqqqqqxqqxqqxxqqqqqqqqbr34qbr36qqqqqqqt_EtwWriteTransfer
 *     memset
 *     ShouldLogAggregateRodTelemetry
 *     SOCKADDR_SIZE
 */

void __fastcall TcpTraceConnectionSummary(__int64 a1)
{
  char v1; // al
  __int64 v2; // rdi
  __int64 QuadPart; // rbx
  LONGLONG v4; // r14
  __int64 v5; // rcx
  int v6; // r10d
  ADDRESS_FAMILY v7; // r15
  bool v8; // si
  SOCKADDR_IN6_LH *v9; // rax
  USHORT v10; // r14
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
  __int64 v25; // rdx
  int v26; // eax
  __int64 v27; // r8
  int v28; // r15d
  __int64 v29; // rsi
  unsigned __int64 v30; // rcx
  unsigned int v31; // r8d
  __int64 v32; // r10
  ULONG ActiveProcessorCount; // eax
  __int64 v34; // rdx
  __int64 v35; // r8
  int v36; // r9d
  int v37; // ecx
  __int64 v38; // rcx
  __int64 v39; // rax
  __int64 v40; // r10
  _DWORD *v41; // rdx
  __int64 v42; // r8
  __int64 v43; // rcx
  unsigned int v44; // eax
  unsigned int v45; // edx
  bool v46; // zf
  int v47; // eax
  __int16 v48; // ax
  _KPROCESS *v49; // rcx
  __int64 v50; // rbx
  __int64 v51; // r8
  unsigned int v52; // ecx
  __int64 v53; // rax
  unsigned int v54; // edx
  unsigned int v55; // ecx
  char v56; // al
  unsigned __int8 v57; // dl
  char v58; // al
  char v59; // al
  int v60; // ecx
  char v61; // al
  int v62; // ecx
  char v63; // al
  char v64; // al
  unsigned int v65; // kr00_4
  unsigned int v66; // kr04_4
  int v67; // ecx
  int v68; // ecx
  int v69; // ecx
  int v70; // eax
  __int64 v71; // rcx
  _BYTE *ProcessImageFileName; // rax
  int v73; // ecx
  __int64 v74; // rdx
  int v75; // ecx
  char v76; // al
  char v77; // al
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
  LARGE_INTEGER CurrentTime; // [rsp+1C8h] [rbp-50h] BYREF
  sockaddr a[7]; // [rsp+1D8h] [rbp-40h] BYREF
  __int64 v112; // [rsp+248h] [rbp+30h] BYREF
  int v113; // [rsp+250h] [rbp+38h] BYREF
  int v114; // [rsp+254h] [rbp+3Ch] BYREF
  int v115; // [rsp+258h] [rbp+40h] BYREF
  int v116; // [rsp+25Ch] [rbp+44h] BYREF
  __int64 v117; // [rsp+260h] [rbp+48h] BYREF
  __int64 v118; // [rsp+268h] [rbp+50h] BYREF
  int v119; // [rsp+270h] [rbp+58h] BYREF
  int v120; // [rsp+274h] [rbp+5Ch] BYREF
  sockaddr v121; // [rsp+278h] [rbp+60h] BYREF
  int v122; // [rsp+288h] [rbp+70h] BYREF
  int v123; // [rsp+28Ch] [rbp+74h] BYREF
  int v124; // [rsp+290h] [rbp+78h] BYREF
  int v125; // [rsp+294h] [rbp+7Ch] BYREF
  int v126; // [rsp+298h] [rbp+80h] BYREF
  int v127; // [rsp+29Ch] [rbp+84h] BYREF
  int v128; // [rsp+2A0h] [rbp+88h] BYREF
  int v129; // [rsp+2A4h] [rbp+8Ch] BYREF
  int v130; // [rsp+2A8h] [rbp+90h] BYREF
  int v131; // [rsp+2ACh] [rbp+94h] BYREF
  int v132; // [rsp+2B0h] [rbp+98h] BYREF
  int v133; // [rsp+2B4h] [rbp+9Ch] BYREF
  int v134; // [rsp+2B8h] [rbp+A0h] BYREF
  int v135; // [rsp+2BCh] [rbp+A4h] BYREF
  int v136; // [rsp+2C0h] [rbp+A8h] BYREF
  unsigned int v137; // [rsp+2C4h] [rbp+ACh] BYREF
  unsigned int ProcessId; // [rsp+2C8h] [rbp+B0h] BYREF
  unsigned int v139; // [rsp+2CCh] [rbp+B4h] BYREF
  int v140; // [rsp+2D0h] [rbp+B8h] BYREF
  unsigned int v141; // [rsp+2D4h] [rbp+BCh] BYREF
  int v142; // [rsp+2D8h] [rbp+C0h] BYREF
  int v143; // [rsp+2DCh] [rbp+C4h] BYREF
  int v144; // [rsp+2E0h] [rbp+C8h] BYREF
  int v145; // [rsp+2E4h] [rbp+CCh] BYREF
  int v146; // [rsp+2E8h] [rbp+D0h] BYREF
  int v147; // [rsp+2ECh] [rbp+D4h] BYREF
  unsigned int v148; // [rsp+2F0h] [rbp+D8h] BYREF
  unsigned int v149; // [rsp+2F4h] [rbp+DCh] BYREF
  int v150; // [rsp+2F8h] [rbp+E0h] BYREF
  int v151; // [rsp+2FCh] [rbp+E4h] BYREF
  int v152; // [rsp+300h] [rbp+E8h] BYREF
  int v153; // [rsp+304h] [rbp+ECh] BYREF
  int v154; // [rsp+308h] [rbp+F0h] BYREF
  int v155; // [rsp+30Ch] [rbp+F4h] BYREF
  int v156; // [rsp+310h] [rbp+F8h] BYREF
  _QWORD *v157; // [rsp+318h] [rbp+100h] BYREF
  _DWORD *v158; // [rsp+320h] [rbp+108h] BYREF
  LONGLONG v159; // [rsp+328h] [rbp+110h] BYREF
  int v160; // [rsp+330h] [rbp+118h] BYREF
  int v161; // [rsp+334h] [rbp+11Ch] BYREF
  int v162; // [rsp+338h] [rbp+120h] BYREF
  __int64 v163; // [rsp+340h] [rbp+128h] BYREF
  __int64 v164; // [rsp+348h] [rbp+130h] BYREF
  __int64 v165; // [rsp+350h] [rbp+138h] BYREF
  __int64 v166; // [rsp+358h] [rbp+140h] BYREF
  __int64 v167; // [rsp+360h] [rbp+148h] BYREF
  LONGLONG v168; // [rsp+368h] [rbp+150h] BYREF
  __int64 v169; // [rsp+370h] [rbp+158h] BYREF
  __int64 v170; // [rsp+378h] [rbp+160h] BYREF
  __int64 v171; // [rsp+380h] [rbp+168h] BYREF
  __int64 v172; // [rsp+388h] [rbp+170h] BYREF
  __int64 v173; // [rsp+390h] [rbp+178h] BYREF
  GUID v174; // [rsp+398h] [rbp+180h] BYREF
  _EVENT_DATA_DESCRIPTOR v175[2]; // [rsp+3A8h] [rbp+190h] BYREF
  int *v176; // [rsp+3C8h] [rbp+1B0h]
  __int64 v177; // [rsp+3D0h] [rbp+1B8h]
  int *v178; // [rsp+3D8h] [rbp+1C0h]
  __int64 v179; // [rsp+3E0h] [rbp+1C8h]
  int *v180; // [rsp+3E8h] [rbp+1D0h]
  __int64 v181; // [rsp+3F0h] [rbp+1D8h]
  int *v182; // [rsp+3F8h] [rbp+1E0h]
  __int64 v183; // [rsp+400h] [rbp+1E8h]
  unsigned int *v184; // [rsp+408h] [rbp+1F0h]
  __int64 v185; // [rsp+410h] [rbp+1F8h]
  __int64 *v186; // [rsp+418h] [rbp+200h]
  __int64 v187; // [rsp+420h] [rbp+208h]
  sockaddr *v188; // [rsp+428h] [rbp+210h]
  __int64 v189; // [rsp+430h] [rbp+218h] BYREF
  __int64 *v190; // [rsp+438h] [rbp+220h]
  __int64 v191; // [rsp+440h] [rbp+228h]
  CHAR *v192; // [rsp+448h] [rbp+230h]
  __int64 v193; // [rsp+450h] [rbp+238h] BYREF
  bool *v194; // [rsp+458h] [rbp+240h]
  __int64 v195; // [rsp+460h] [rbp+248h]
  unsigned int *p_ProcessId; // [rsp+468h] [rbp+250h]
  __int64 v197; // [rsp+470h] [rbp+258h]
  __int64 *v198; // [rsp+478h] [rbp+260h]
  __int64 v199; // [rsp+480h] [rbp+268h]
  char *v200; // [rsp+488h] [rbp+270h]
  __int64 v201; // [rsp+490h] [rbp+278h]
  LONGLONG *v202; // [rsp+498h] [rbp+280h]
  __int64 v203; // [rsp+4A0h] [rbp+288h]
  __int64 *v204; // [rsp+4A8h] [rbp+290h]
  __int64 v205; // [rsp+4B0h] [rbp+298h]
  unsigned int *v206; // [rsp+4B8h] [rbp+2A0h]
  __int64 v207; // [rsp+4C0h] [rbp+2A8h]
  int *v208; // [rsp+4C8h] [rbp+2B0h]
  __int64 v209; // [rsp+4D0h] [rbp+2B8h]
  sockaddr *v210; // [rsp+4D8h] [rbp+2C0h]
  __int64 v211; // [rsp+4E0h] [rbp+2C8h]
  CHAR *v212; // [rsp+4E8h] [rbp+2D0h]
  __int64 v213; // [rsp+4F0h] [rbp+2D8h]
  CHAR *v214; // [rsp+4F8h] [rbp+2E0h]
  __int64 v215; // [rsp+500h] [rbp+2E8h]
  CHAR *v216; // [rsp+508h] [rbp+2F0h]
  __int64 v217; // [rsp+510h] [rbp+2F8h]
  int *v218; // [rsp+518h] [rbp+300h]
  __int64 v219; // [rsp+520h] [rbp+308h]
  char *v220; // [rsp+528h] [rbp+310h]
  __int64 v221; // [rsp+530h] [rbp+318h]
  char *v222; // [rsp+538h] [rbp+320h]
  __int64 v223; // [rsp+540h] [rbp+328h]
  char *v224; // [rsp+548h] [rbp+330h]
  __int64 v225; // [rsp+550h] [rbp+338h]
  int *v226; // [rsp+558h] [rbp+340h]
  __int64 v227; // [rsp+560h] [rbp+348h]
  int *v228; // [rsp+568h] [rbp+350h]
  __int64 v229; // [rsp+570h] [rbp+358h]
  int *v230; // [rsp+578h] [rbp+360h]
  __int64 v231; // [rsp+580h] [rbp+368h]
  __int64 *v232; // [rsp+588h] [rbp+370h]
  __int64 v233; // [rsp+590h] [rbp+378h]
  __int64 *v234; // [rsp+598h] [rbp+380h]
  __int64 v235; // [rsp+5A0h] [rbp+388h]
  __int64 *v236; // [rsp+5A8h] [rbp+390h]
  __int64 v237; // [rsp+5B0h] [rbp+398h]
  int *v238; // [rsp+5B8h] [rbp+3A0h]
  __int64 v239; // [rsp+5C0h] [rbp+3A8h]
  char *v240; // [rsp+5C8h] [rbp+3B0h]
  __int64 v241; // [rsp+5D0h] [rbp+3B8h]
  char *v242; // [rsp+5D8h] [rbp+3C0h]
  __int64 v243; // [rsp+5E0h] [rbp+3C8h]
  int *v244; // [rsp+5E8h] [rbp+3D0h]
  __int64 v245; // [rsp+5F0h] [rbp+3D8h]
  char *v246; // [rsp+5F8h] [rbp+3E0h]
  __int64 v247; // [rsp+600h] [rbp+3E8h]
  char *v248; // [rsp+608h] [rbp+3F0h]
  __int64 v249; // [rsp+610h] [rbp+3F8h]
  char *v250; // [rsp+618h] [rbp+400h]
  __int64 v251; // [rsp+620h] [rbp+408h]
  char *v252; // [rsp+628h] [rbp+410h]
  __int64 v253; // [rsp+630h] [rbp+418h]
  char *v254; // [rsp+638h] [rbp+420h]
  __int64 v255; // [rsp+640h] [rbp+428h]
  int *v256; // [rsp+648h] [rbp+430h]
  __int64 v257; // [rsp+650h] [rbp+438h]
  unsigned int *v258; // [rsp+658h] [rbp+440h]
  __int64 v259; // [rsp+660h] [rbp+448h]
  unsigned int *v260; // [rsp+668h] [rbp+450h]
  __int64 v261; // [rsp+670h] [rbp+458h]
  int *v262; // [rsp+678h] [rbp+460h]
  __int64 v263; // [rsp+680h] [rbp+468h]
  int *v264; // [rsp+688h] [rbp+470h]
  __int64 v265; // [rsp+690h] [rbp+478h]
  int *v266; // [rsp+698h] [rbp+480h]
  __int64 v267; // [rsp+6A0h] [rbp+488h]
  int *v268; // [rsp+6A8h] [rbp+490h]
  __int64 v269; // [rsp+6B0h] [rbp+498h]
  __int16 *v270; // [rsp+6B8h] [rbp+4A0h]
  __int64 v271; // [rsp+6C0h] [rbp+4A8h]
  __int16 *v272; // [rsp+6C8h] [rbp+4B0h]
  __int64 v273; // [rsp+6D0h] [rbp+4B8h]
  int *v274; // [rsp+6D8h] [rbp+4C0h]
  __int64 v275; // [rsp+6E0h] [rbp+4C8h]
  int *v276; // [rsp+6E8h] [rbp+4D0h]
  __int64 v277; // [rsp+6F0h] [rbp+4D8h]
  char v278[16]; // [rsp+6F8h] [rbp+4E0h] BYREF
  int *v279; // [rsp+708h] [rbp+4F0h]
  __int64 v280; // [rsp+710h] [rbp+4F8h]
  _QWORD **v281; // [rsp+718h] [rbp+500h]
  __int64 v282; // [rsp+720h] [rbp+508h]
  _DWORD **v283; // [rsp+728h] [rbp+510h]
  __int64 v284; // [rsp+730h] [rbp+518h]
  char *v285; // [rsp+738h] [rbp+520h]
  __int64 v286; // [rsp+740h] [rbp+528h]
  __int16 *v287; // [rsp+748h] [rbp+530h]
  __int64 v288; // [rsp+750h] [rbp+538h]
  char *v289; // [rsp+758h] [rbp+540h]
  __int64 v290; // [rsp+760h] [rbp+548h]
  LONGLONG *v291; // [rsp+768h] [rbp+550h]
  __int64 v292; // [rsp+770h] [rbp+558h]
  __int64 *v293; // [rsp+778h] [rbp+560h]
  __int64 v294; // [rsp+780h] [rbp+568h]
  GUID *v295; // [rsp+788h] [rbp+570h]
  __int64 v296; // [rsp+790h] [rbp+578h]
  ADDRESS_FAMILY *v297; // [rsp+798h] [rbp+580h]
  __int64 v298; // [rsp+7A0h] [rbp+588h]

  v1 = *(_BYTE *)(a1 + 776) & 7;
  v112 = a1;
  CurrentTime.QuadPart = 0LL;
  v2 = a1;
  if ( v1 == 7 && *(_QWORD *)(a1 + 32) )
  {
    KeQuerySystemTimePrecise(&CurrentTime);
    QuadPart = CurrentTime.QuadPart;
    v4 = (CurrentTime.QuadPart - *(_QWORD *)(v2 + 872)) / 10000;
    v159 = v4;
    if ( dword_140229424 && (!TcpipTraceFiltersExist || *(char *)(v2 + 804) < 0) && (unk_1402339C8 & 0x20) != 0 )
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
             *(SCOPE_ID *)(*(_QWORD *)(v2 + 32) + 8LL),
             *(_WORD *)(v2 + 118));
      v10 = *(_WORD *)(v2 + 116);
      v11 = (__int64)v9;
      v12 = *(__int64 **)(v2 + 32);
      v13 = *(_WORD *)(v2 + 812);
      *(_QWORD *)v174.Data4 = 0LL;
      *(_QWORD *)&v174.Data1 = v2;
      v14 = *v12;
      v15 = *(_QWORD **)(v2 + 928);
      v16 = *(_QWORD *)(v14 + 8);
      v17 = (_QWORD *)*v15;
      v18 = (_DWORD *)v15[1];
      v158 = (_DWORD *)v15[2];
      v157 = v17;
      v19 = SOCKADDR_SIZE(v7);
      v20 = v8;
      v21 = v19;
      v22 = v112;
      InetFormatLocalSockAddrAtDispatchLevel(*(_QWORD *)(v112 + 24), v20, v23, v10);
      v24 = SOCKADDR_SIZE(v79);
      v78 = v10;
      v4 = v159;
      v25 = v24;
      v26 = *(_DWORD *)(v16 + 8);
      v2 = v22;
      McTemplateK0pxxxxxxqqqqqqqqqqqqxqqxqqxxqqqqqqqqbr34qbr36qqqqqqqt_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        v25,
        &v174,
        v22,
        *(_QWORD *)(v22 + 384),
        *(_QWORD *)(v22 + 512),
        *v157,
        v157[1],
        v157[2],
        v157[3],
        v158[18],
        v158[19],
        *(_DWORD *)(v22 + 1128),
        *(_DWORD *)(v22 + 1120),
        *(_DWORD *)(v22 + 1132),
        v158[32],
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
        v159,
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
      QuadPart = CurrentTime.QuadPart;
    }
    if ( (*(_DWORD *)(v2 + 124) & 2) != 0
      && !TcpipIsServerSKU
      && (unsigned int)dword_140229448 > 0x10
      && (qword_140229458 & 0x200000000000LL) != 0
      && (qword_140229460 & 0x200000000000LL) == qword_140229460 )
    {
      v28 = 0;
      v29 = 0LL;
      if ( !TcpFirstConnectionTime )
      {
        TcpFirstConnectionTime = QuadPart;
      }
      if ( TcpTelemetryLastResetTime && TcpTelemetryLastResetTime + 36000000000LL >= QuadPart )
      {
        v29 = (TcpTelemetryLastResetTime - QuadPart + 36000000000LL) / 10000;
      }
      else
      {
        TcpTelemetryEventCount = 0;
        TcpTelemetryConnectionCountSinceLastReset = 0;
        TcpTelemetryLastResetTime = QuadPart;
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
      if ( ShouldLogAggregateRodTelemetry(v2, QuadPart) )
      {
        memset(a, 0, 0x68uLL);
        if ( *(_WORD *)(*(_QWORD *)(v2 + 24) + 24LL) == 2 )
        {
          TcpGlobalRodIPV4LogSystemTime = QuadPart;
        }
        else
        {
          TcpGlobalRodIPV6LogSystemTime = QuadPart;
        }
        ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
        if ( ActiveProcessorCount )
        {
          v34 = 0LL;
          v35 = ActiveProcessorCount;
          do
          {
            *(_DWORD *)&a[0].sa_family += *(_DWORD *)(v34 + *(_QWORD *)(*(_QWORD *)(v2 + 24) + 128LL));
            *(_DWORD *)&a[0].sa_data[2] += *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 24) + 128LL) + v34 + 4);
            *(_DWORD *)&a[0].sa_data[6] += *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 24) + 128LL) + v34 + 8);
            *(_DWORD *)&a[0].sa_data[10] += *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 24) + 128LL) + v34 + 12);
            *(_DWORD *)&a[1].sa_family += *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 24) + 128LL) + v34 + 16);
            *(_DWORD *)&a[1].sa_data[2] += *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 24) + 128LL) + v34 + 20);
            *(_QWORD *)&a[1].sa_data[6] += *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 24) + 128LL) + v34 + 40);
            *(_QWORD *)&a[2].sa_family += *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 24) + 128LL) + v34 + 56);
            *(_DWORD *)&a[2].sa_data[6] += *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 24) + 128LL) + v34 + 64);
            *(_DWORD *)&a[2].sa_data[10] += *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 24) + 128LL) + v34 + 68);
            *(_DWORD *)&a[3].sa_family += *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 24) + 128LL) + v34 + 72);
            *(_DWORD *)&a[3].sa_data[2] += *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 24) + 128LL) + v34 + 76);
            *(_QWORD *)&a[3].sa_data[6] += *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 24) + 128LL) + v34 + 80);
            *(_QWORD *)&a[4].sa_family += *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 24) + 128LL) + v34 + 88);
            *(_DWORD *)&a[4].sa_data[6] += *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 24) + 128LL) + v34 + 96);
            *(_DWORD *)&a[4].sa_data[10] += *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 24) + 128LL) + v34 + 100);
            *(_DWORD *)&a[5].sa_family += *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 24) + 128LL) + v34 + 104);
            *(_DWORD *)&a[5].sa_data[2] += *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 24) + 128LL) + v34 + 108);
            *(_DWORD *)&a[5].sa_data[6] += *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 24) + 128LL) + v34 + 112);
            *(_DWORD *)&a[5].sa_data[10] += *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 24) + 128LL) + v34 + 116);
            v34 += 192LL;
            *(_DWORD *)&a[6].sa_family += *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 24) + 128LL) + v34 - 72);
            --v35;
          }
          while ( v35 );
        }
        v31 = dword_140229448;
        if ( (unsigned int)dword_140229448 > 5 && tlgKeywordOn((__int64)&dword_140229448, 0x400000000000LL) )
        {
          v37 = *(unsigned __int16 *)(*(_QWORD *)(v2 + 24) + 24LL);
          v176 = &v160;
          v161 = *(_DWORD *)&a[0].sa_family;
          v178 = &v161;
          v162 = *(_DWORD *)&a[0].sa_data[2];
          v180 = &v162;
          v113 = *(_DWORD *)&a[0].sa_data[6];
          v182 = &v113;
          v114 = *(_DWORD *)&a[0].sa_data[10];
          v184 = (unsigned int *)&v114;
          v115 = *(_DWORD *)&a[1].sa_family;
          v186 = (__int64 *)&v115;
          v116 = *(_DWORD *)&a[1].sa_data[2];
          v188 = (sockaddr *)&v116;
          v173 = *(_QWORD *)&a[1].sa_data[6];
          v190 = &v173;
          v163 = *(_QWORD *)&a[2].sa_family;
          v192 = (CHAR *)&v163;
          v117 = *(_QWORD *)&a[2].sa_data[6];
          v194 = (bool *)&v117;
          p_ProcessId = (unsigned int *)&v117 + 1;
          v118 = *(_QWORD *)&a[3].sa_family;
          v198 = &v118;
          v200 = (char *)&v118 + 4;
          v164 = *(_QWORD *)&a[3].sa_data[6];
          v202 = &v164;
          v165 = *(_QWORD *)&a[4].sa_family;
          v204 = &v165;
          v119 = *(_DWORD *)&a[4].sa_data[6];
          v206 = (unsigned int *)&v119;
          v160 = v37;
          v177 = 4LL;
          v179 = 4LL;
          v181 = 4LL;
          v183 = 4LL;
          v185 = 4LL;
          v187 = 4LL;
          v189 = 4LL;
          v191 = 8LL;
          v193 = 8LL;
          v195 = 4LL;
          v197 = 4LL;
          v199 = 4LL;
          v201 = 4LL;
          v203 = 8LL;
          v205 = 8LL;
          v207 = 4LL;
          v120 = *(_DWORD *)&a[4].sa_data[10];
          v122 = v36;
          v208 = &v120;
          v121 = a[5];
          v210 = &v121;
          v212 = &v121.sa_data[2];
          v214 = &v121.sa_data[6];
          v216 = &v121.sa_data[10];
          v218 = &v122;
          v209 = 4LL;
          v211 = 4LL;
          v213 = 4LL;
          v215 = 4LL;
          v217 = 4LL;
          v219 = 4LL;
          tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140229448, byte_1401F8AD8, 0LL, 0LL, 0x18u, v175);
          v31 = dword_140229448;
        }
        QuadPart = CurrentTime.QuadPart;
        v32 = 36000000000LL;
      }
      if ( TcpLogGlobalRw == 1 )
      {
        if ( TcpFirstConnectionTime )
        {
          if ( QuadPart - TcpFirstConnectionTime > v32 )
          {
            TcpLogGlobalRw = 0;
            if ( v31 > 5 && tlgKeywordOn((__int64)&dword_140229448, 0x400000000000LL) )
            {
              v38 = *(_QWORD *)(v2 + 24);
              v123 = *(unsigned __int16 *)(v38 + 24);
              v176 = &v123;
              v177 = 4LL;
              v106 = *(_BYTE *)(v38 + 156);
              v178 = (int *)&v106;
              v179 = 1LL;
              v80 = *(_BYTE *)(v38 + 157);
              v180 = (int *)&v80;
              v181 = 1LL;
              v81 = *(_BYTE *)(v38 + 158);
              v182 = (int *)&v81;
              v183 = 1LL;
              v82 = *(_BYTE *)(v38 + 159);
              v184 = (unsigned int *)&v82;
              v186 = (__int64 *)&v124;
              v185 = 1LL;
              v124 = 0;
              v187 = 4LL;
              v83 = *(_BYTE *)(v38 + 161);
              v188 = (sockaddr *)&v83;
              v189 = 1LL;
              v84 = *(_BYTE *)(v38 + 162);
              v190 = (__int64 *)&v84;
              v191 = 1LL;
              v125 = *(unsigned __int8 *)(v38 + 163);
              v192 = (CHAR *)&v125;
              v193 = 4LL;
              v126 = *(_DWORD *)(v38 + 164);
              v194 = (bool *)&v126;
              v195 = 4LL;
              v127 = *(_DWORD *)(v38 + 168);
              p_ProcessId = (unsigned int *)&v127;
              v197 = 4LL;
              v128 = *(_DWORD *)(v38 + 172);
              v198 = (__int64 *)&v128;
              v199 = 4LL;
              v129 = *(_DWORD *)(v38 + 176);
              v200 = (char *)&v129;
              v201 = 4LL;
              v130 = *(_DWORD *)(v38 + 180);
              v202 = (LONGLONG *)&v130;
              v203 = 4LL;
              v131 = *(unsigned __int8 *)(v38 + 184);
              v204 = (__int64 *)&v131;
              v205 = 4LL;
              v85 = *(_BYTE *)(v38 + 185);
              v206 = (unsigned int *)&v85;
              v207 = 1LL;
              v132 = *(_DWORD *)(v38 + 188);
              v209 = 4LL;
              v208 = &v132;
              v133 = *(_DWORD *)(v38 + 192);
              v211 = 4LL;
              v210 = (sockaddr *)&v133;
              v86 = *(_BYTE *)(v38 + 196);
              v212 = &v86;
              v213 = 1LL;
              v87 = *(_BYTE *)(v38 + 197);
              v214 = &v87;
              v216 = &v88;
              v215 = 1LL;
              v88 = 0;
              v217 = 1LL;
              tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140229448, byte_1401F8C55, 0LL, 0LL, 0x17u, v175);
            }
          }
        }
      }
      if ( v28 )
      {
        v39 = *(_QWORD *)(v2 + 32);
        memset(a, 0, 56);
        INETADDR_SETSOCKADDR(
          *(_WORD *)(*(_QWORD *)(v2 + 24) + 24LL),
          a,
          **(const void ***)(*(_QWORD *)v39 + 16LL),
          *(SCOPE_ID *)(*(_QWORD *)(*(_QWORD *)v39 + 16LL) + 8LL),
          *(_WORD *)(v2 + 116));
        INETADDR_SETSOCKADDR(
          *(_WORD *)(*(_QWORD *)(v2 + 24) + 24LL),
          (PSOCKADDR)&a[1].sa_data[10],
          *(const void **)(*(_QWORD *)(v2 + 32) + 16LL),
          *(SCOPE_ID *)(*(_QWORD *)(v2 + 32) + 8LL),
          *(_WORD *)(v2 + 118));
        if ( (unsigned int)dword_140229448 > 0x10 && tlgKeywordOn((__int64)&dword_140229448, 0x400000000000LL) )
        {
          v41 = *(_DWORD **)(v2 + 32);
          v42 = *(_QWORD *)(v2 + 24);
          v134 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v41 + 8LL) + 8LL);
          v176 = &v134;
          v177 = 4LL;
          v43 = *(_QWORD *)(*(_QWORD *)v41 + 8LL) + 60LL;
          v179 = v40;
          v178 = (int *)v43;
          LODWORD(v43) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v41 + 8LL) + 48LL) + 12LL);
          v180 = &v135;
          v135 = v43;
          v181 = 4LL;
          v136 = *(unsigned __int16 *)(v42 + 24);
          v182 = &v136;
          v183 = 4LL;
          v44 = v41[2];
          v45 = v40 + 12;
          v137 = v44 >> 28;
          v184 = &v137;
          v185 = 4LL;
          v46 = *(_WORD *)(v42 + 24) == 23;
          v186 = &v189;
          v187 = 2LL;
          v188 = a;
          v47 = v40 + 12;
          HIDWORD(v189) = 0;
          if ( !v46 )
          {
            v47 = v40;
          }
          LODWORD(v189) = v47;
          v48 = *(_WORD *)(v42 + 24);
          v190 = &v193;
          v191 = 2LL;
          if ( v48 != 23 )
          {
            v45 = v40;
          }
          v192 = &a[1].sa_data[10];
          v49 = *(_KPROCESS **)(v2 + 848);
          v50 = (unsigned int)(v40 - 15);
          v89 = *(_WORD *)(v2 + 812) != 0;
          v193 = v45;
          v194 = &v89;
          v195 = v50;
          ProcessId = (unsigned int)PsGetProcessId(v49);
          p_ProcessId = &ProcessId;
          v166 = *(_QWORD *)(v2 + 384);
          v198 = &v166;
          v167 = *(_QWORD *)(v2 + 512);
          v200 = (char *)&v167;
          v202 = &v168;
          v197 = 4LL;
          v199 = 8LL;
          v201 = 8LL;
          v168 = v4;
          v203 = 8LL;
          v51 = *(_QWORD *)(v2 + 928);
          v52 = *(_DWORD *)(v2 + 712) >> 3;
          v169 = *(_DWORD *)(v2 + 880) / 0x3E8u;
          v204 = &v169;
          v205 = 8LL;
          v206 = &v139;
          v140 = *(_DWORD *)(v2 + 176);
          v208 = &v140;
          v139 = v52 / 0x3E8;
          v207 = 4LL;
          v209 = 4LL;
          v53 = *(_QWORD *)(v51 + 8);
          v54 = *(_DWORD *)(v53 + 12);
          v55 = *(_DWORD *)(v53 + 16);
          v210 = (sockaddr *)&v141;
          v56 = *(_BYTE *)(v2 + 120);
          if ( v54 <= v55 )
          {
            v54 = v55;
          }
          v211 = 4LL;
          v141 = v54;
          v57 = *(_BYTE *)(v2 + 793);
          v90 = v50 & v56;
          v212 = &v90;
          v213 = v50;
          v91 = v50 & (v57 >> 1);
          v214 = &v91;
          v215 = v50;
          v92 = v50 & (v57 >> 2);
          v216 = &v92;
          v58 = v50 & (*(_DWORD *)(v2 + 808) >> 21);
          v217 = v50;
          v93 = v58;
          v218 = (int *)&v93;
          v219 = v50;
          v94 = v50 & (v57 >> 4);
          v220 = &v94;
          v95 = *(_BYTE *)(v2 + 796) >> 5;
          v222 = &v95;
          v221 = v50;
          v223 = v50;
          v59 = *(_BYTE *)(v51 + 64) & 7;
          v225 = v50;
          v96 = v59;
          v224 = &v96;
          v142 = *(_DWORD *)(v2 + 1120);
          v227 = 4LL;
          v226 = &v142;
          v60 = *(_DWORD *)(*(_QWORD *)(v51 + 16) + 68LL);
          v228 = &v143;
          v144 = *(_DWORD *)(v2 + 1128);
          v230 = &v144;
          v170 = *(_QWORD *)(v2 + 416);
          v232 = &v170;
          v171 = *(_QWORD *)(v2 + 432);
          v234 = &v171;
          v172 = *(_QWORD *)(v2 + 400);
          v236 = &v172;
          v238 = &v145;
          v61 = *(_BYTE *)(v2 + 792) & 7;
          v143 = v60;
          v97 = v61;
          v240 = &v97;
          v242 = &v98;
          v229 = 4LL;
          v231 = 4LL;
          v233 = 8LL;
          v235 = 8LL;
          v237 = 8LL;
          v145 = v28;
          v239 = 4LL;
          v241 = v50;
          v98 = v50 & v57;
          v243 = v50;
          v62 = *(_DWORD *)(*(_QWORD *)(v51 + 16) + 124LL);
          v244 = &v146;
          v63 = v50 & (*(_BYTE *)(v2 + 797) >> 3);
          v146 = v62;
          LOBYTE(v62) = *(_BYTE *)(v2 + 798);
          v99 = v63;
          v246 = &v99;
          v248 = &v100;
          v101 = v50 & ((unsigned __int8)v62 >> 4);
          v245 = 4LL;
          v250 = &v101;
          v252 = &v102;
          v64 = ~*(_BYTE *)(v2 + 124);
          v247 = v50;
          v100 = v50;
          v103 = v50 & v64;
          v249 = v50;
          v251 = v50;
          v102 = v50 & ((unsigned __int8)v62 >> 5);
          v253 = v50;
          v254 = &v103;
          v255 = v50;
          v65 = *(_DWORD *)(v2 + 720);
          v147 = *(_DWORD *)(*(_QWORD *)(v51 + 16) + 132LL);
          v257 = 4LL;
          v256 = &v147;
          v258 = &v148;
          v259 = 4LL;
          v261 = 4LL;
          v263 = 4LL;
          v265 = 4LL;
          v148 = v65 / 0x3E8;
          v66 = *(_DWORD *)(v2 + 724);
          v260 = &v149;
          v150 = *(_DWORD *)(v2 + 1124);
          v262 = &v150;
          v151 = *(_DWORD *)(v2 + 1132);
          v264 = &v151;
          v149 = v66 / 0x3E8;
          v67 = *(_DWORD *)(*(_QWORD *)(v51 + 16) + 4LL);
          v266 = &v152;
          v152 = v67;
          v267 = 4LL;
          v68 = *(_DWORD *)(*(_QWORD *)(v51 + 16) + 128LL);
          v268 = &v153;
          v107 = *(_WORD *)(v2 + 118);
          v270 = &v107;
          v108 = *(_WORD *)(v2 + 116);
          v272 = &v108;
          v153 = v68;
          v269 = 4LL;
          v271 = 2LL;
          v273 = 2LL;
          v69 = *(_DWORD *)(*(_QWORD *)(v51 + 16) + 136LL);
          v274 = &v154;
          v70 = *(_WORD *)(v2 + 128) & 0x1F;
          v154 = v69;
          v71 = *(_QWORD *)(v2 + 848);
          v155 = v70;
          v276 = &v155;
          v275 = 4LL;
          v277 = 4LL;
          ProcessImageFileName = (_BYTE *)PsGetProcessImageFileName(v71);
          tlgCreate1Sz_char((__int64)v278, ProcessImageFileName);
          v73 = *(_DWORD *)(v2 + 760);
          v74 = *(_QWORD *)(v2 + 928);
          v279 = &v156;
          v156 = v73;
          v280 = 4LL;
          LODWORD(v157) = *(_DWORD *)(*(_QWORD *)(v74 + 16) + 140LL);
          v281 = &v157;
          v282 = 4LL;
          v75 = *(_DWORD *)(*(_QWORD *)(v74 + 16) + 144LL);
          v283 = &v158;
          v76 = *(_BYTE *)(v2 + 798) & 7;
          LODWORD(v158) = v75;
          v104 = v76;
          v284 = 4LL;
          v285 = &v104;
          v109 = *(_WORD *)(v2 + 782);
          v287 = &v109;
          v105 = *(_BYTE *)(v2 + 792) >> 7;
          v289 = &v105;
          LODWORD(v159) = TcpTelemetryConnectionCountSinceLastReset;
          v291 = &v159;
          LODWORD(v112) = TcpTelemetryEventCount;
          v293 = &v112;
          v295 = &v174;
          v77 = v50 & *(_BYTE *)(v2 + 808);
          v286 = v50;
          LOBYTE(v79) = v77;
          v297 = &v79;
          v288 = 2LL;
          v290 = v50;
          v292 = 4LL;
          v294 = 4LL;
          *(_QWORD *)&v174.Data1 = v29;
          v296 = 8LL;
          v298 = v50;
          tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140229448, byte_1401F8E2B, 0LL, 0LL, 0x40u, v175);
        }
      }
    }
  }
}
