/*
 * XREFs of McTemplateK0jqzr1xxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxx_EtwWriteTransfer @ 0x140030984
 * Callers:
 *     NtfsTelemetryPeriodicVolume @ 0x1401E36C0 (NtfsTelemetryPeriodicVolume.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x14002FD78 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateK0jqzr1xxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxx_EtwWriteTransfer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        char a7,
        char a8,
        char a9,
        char a10,
        char a11,
        char a12,
        char a13,
        char a14,
        char a15,
        char a16,
        char a17,
        char a18,
        char a19,
        char a20,
        char a21,
        char a22,
        char a23,
        char a24,
        char a25,
        char a26,
        char a27,
        char a28,
        char a29,
        char a30,
        char a31,
        char a32,
        char a33,
        char a34,
        char a35,
        char a36,
        char a37,
        char a38,
        char a39,
        char a40,
        char a41,
        char a42,
        char a43,
        char a44,
        char a45,
        char a46,
        char a47,
        char a48,
        char a49,
        char a50,
        char a51,
        char a52,
        char a53,
        char a54,
        char a55,
        char a56,
        char a57,
        char a58,
        char a59,
        char a60,
        char a61,
        char a62,
        char a63)
{
  char a64; // [rsp+6E8h] [rbp+5E8h] BYREF
  _BYTE v65[16]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v66; // [rsp+40h] [rbp-C0h]
  __int64 v67; // [rsp+48h] [rbp-B8h]
  int *v68; // [rsp+50h] [rbp-B0h]
  __int64 v69; // [rsp+58h] [rbp-A8h]
  __int64 v70; // [rsp+60h] [rbp-A0h]
  int v71; // [rsp+68h] [rbp-98h]
  int v72; // [rsp+6Ch] [rbp-94h]
  char *v73; // [rsp+70h] [rbp-90h]
  __int64 v74; // [rsp+78h] [rbp-88h]
  char *v75; // [rsp+80h] [rbp-80h]
  __int64 v76; // [rsp+88h] [rbp-78h]
  char *v77; // [rsp+90h] [rbp-70h]
  __int64 v78; // [rsp+98h] [rbp-68h]
  char *v79; // [rsp+A0h] [rbp-60h]
  __int64 v80; // [rsp+A8h] [rbp-58h]
  char *v81; // [rsp+B0h] [rbp-50h]
  __int64 v82; // [rsp+B8h] [rbp-48h]
  char *v83; // [rsp+C0h] [rbp-40h]
  __int64 v84; // [rsp+C8h] [rbp-38h]
  char *v85; // [rsp+D0h] [rbp-30h]
  __int64 v86; // [rsp+D8h] [rbp-28h]
  char *v87; // [rsp+E0h] [rbp-20h]
  __int64 v88; // [rsp+E8h] [rbp-18h]
  char *v89; // [rsp+F0h] [rbp-10h]
  __int64 v90; // [rsp+F8h] [rbp-8h]
  char *v91; // [rsp+100h] [rbp+0h]
  __int64 v92; // [rsp+108h] [rbp+8h]
  char *v93; // [rsp+110h] [rbp+10h]
  __int64 v94; // [rsp+118h] [rbp+18h]
  char *v95; // [rsp+120h] [rbp+20h]
  __int64 v96; // [rsp+128h] [rbp+28h]
  char *v97; // [rsp+130h] [rbp+30h]
  __int64 v98; // [rsp+138h] [rbp+38h]
  char *v99; // [rsp+140h] [rbp+40h]
  __int64 v100; // [rsp+148h] [rbp+48h]
  char *v101; // [rsp+150h] [rbp+50h]
  __int64 v102; // [rsp+158h] [rbp+58h]
  char *v103; // [rsp+160h] [rbp+60h]
  __int64 v104; // [rsp+168h] [rbp+68h]
  char *v105; // [rsp+170h] [rbp+70h]
  __int64 v106; // [rsp+178h] [rbp+78h]
  char *v107; // [rsp+180h] [rbp+80h]
  __int64 v108; // [rsp+188h] [rbp+88h]
  char *v109; // [rsp+190h] [rbp+90h]
  __int64 v110; // [rsp+198h] [rbp+98h]
  char *v111; // [rsp+1A0h] [rbp+A0h]
  __int64 v112; // [rsp+1A8h] [rbp+A8h]
  char *v113; // [rsp+1B0h] [rbp+B0h]
  __int64 v114; // [rsp+1B8h] [rbp+B8h]
  char *v115; // [rsp+1C0h] [rbp+C0h]
  __int64 v116; // [rsp+1C8h] [rbp+C8h]
  char *v117; // [rsp+1D0h] [rbp+D0h]
  __int64 v118; // [rsp+1D8h] [rbp+D8h]
  char *v119; // [rsp+1E0h] [rbp+E0h]
  __int64 v120; // [rsp+1E8h] [rbp+E8h]
  char *v121; // [rsp+1F0h] [rbp+F0h]
  __int64 v122; // [rsp+1F8h] [rbp+F8h]
  char *v123; // [rsp+200h] [rbp+100h]
  __int64 v124; // [rsp+208h] [rbp+108h]
  char *v125; // [rsp+210h] [rbp+110h]
  __int64 v126; // [rsp+218h] [rbp+118h]
  char *v127; // [rsp+220h] [rbp+120h]
  __int64 v128; // [rsp+228h] [rbp+128h]
  char *v129; // [rsp+230h] [rbp+130h]
  __int64 v130; // [rsp+238h] [rbp+138h]
  char *v131; // [rsp+240h] [rbp+140h]
  __int64 v132; // [rsp+248h] [rbp+148h]
  char *v133; // [rsp+250h] [rbp+150h]
  __int64 v134; // [rsp+258h] [rbp+158h]
  char *v135; // [rsp+260h] [rbp+160h]
  __int64 v136; // [rsp+268h] [rbp+168h]
  char *v137; // [rsp+270h] [rbp+170h]
  __int64 v138; // [rsp+278h] [rbp+178h]
  char *v139; // [rsp+280h] [rbp+180h]
  __int64 v140; // [rsp+288h] [rbp+188h]
  char *v141; // [rsp+290h] [rbp+190h]
  __int64 v142; // [rsp+298h] [rbp+198h]
  char *v143; // [rsp+2A0h] [rbp+1A0h]
  __int64 v144; // [rsp+2A8h] [rbp+1A8h]
  char *v145; // [rsp+2B0h] [rbp+1B0h]
  __int64 v146; // [rsp+2B8h] [rbp+1B8h]
  char *v147; // [rsp+2C0h] [rbp+1C0h]
  __int64 v148; // [rsp+2C8h] [rbp+1C8h]
  char *v149; // [rsp+2D0h] [rbp+1D0h]
  __int64 v150; // [rsp+2D8h] [rbp+1D8h]
  char *v151; // [rsp+2E0h] [rbp+1E0h]
  __int64 v152; // [rsp+2E8h] [rbp+1E8h]
  char *v153; // [rsp+2F0h] [rbp+1F0h]
  __int64 v154; // [rsp+2F8h] [rbp+1F8h]
  char *v155; // [rsp+300h] [rbp+200h]
  __int64 v156; // [rsp+308h] [rbp+208h]
  char *v157; // [rsp+310h] [rbp+210h]
  __int64 v158; // [rsp+318h] [rbp+218h]
  char *v159; // [rsp+320h] [rbp+220h]
  __int64 v160; // [rsp+328h] [rbp+228h]
  char *v161; // [rsp+330h] [rbp+230h]
  __int64 v162; // [rsp+338h] [rbp+238h]
  char *v163; // [rsp+340h] [rbp+240h]
  __int64 v164; // [rsp+348h] [rbp+248h]
  char *v165; // [rsp+350h] [rbp+250h]
  __int64 v166; // [rsp+358h] [rbp+258h]
  char *v167; // [rsp+360h] [rbp+260h]
  __int64 v168; // [rsp+368h] [rbp+268h]
  char *v169; // [rsp+370h] [rbp+270h]
  __int64 v170; // [rsp+378h] [rbp+278h]
  char *v171; // [rsp+380h] [rbp+280h]
  __int64 v172; // [rsp+388h] [rbp+288h]
  char *v173; // [rsp+390h] [rbp+290h]
  __int64 v174; // [rsp+398h] [rbp+298h]
  char *v175; // [rsp+3A0h] [rbp+2A0h]
  __int64 v176; // [rsp+3A8h] [rbp+2A8h]
  char *v177; // [rsp+3B0h] [rbp+2B0h]
  __int64 v178; // [rsp+3B8h] [rbp+2B8h]
  char *v179; // [rsp+3C0h] [rbp+2C0h]
  __int64 v180; // [rsp+3C8h] [rbp+2C8h]
  char *v181; // [rsp+3D0h] [rbp+2D0h]
  __int64 v182; // [rsp+3D8h] [rbp+2D8h]
  char *v183; // [rsp+3E0h] [rbp+2E0h]
  __int64 v184; // [rsp+3E8h] [rbp+2E8h]
  char *v185; // [rsp+3F0h] [rbp+2F0h]
  __int64 v186; // [rsp+3F8h] [rbp+2F8h]
  char *v187; // [rsp+400h] [rbp+300h]
  __int64 v188; // [rsp+408h] [rbp+308h]
  unsigned __int64 *v189; // [rsp+410h] [rbp+310h]
  __int64 v190; // [rsp+418h] [rbp+318h]
  unsigned __int64 *v191; // [rsp+420h] [rbp+320h]
  __int64 v192; // [rsp+428h] [rbp+328h]
  unsigned __int64 *v193; // [rsp+430h] [rbp+330h]
  __int64 v194; // [rsp+438h] [rbp+338h]
  unsigned __int64 *v195; // [rsp+440h] [rbp+340h]
  __int64 v196; // [rsp+448h] [rbp+348h]
  unsigned __int64 *v197; // [rsp+450h] [rbp+350h]
  __int64 v198; // [rsp+458h] [rbp+358h]
  unsigned __int64 *v199; // [rsp+460h] [rbp+360h]
  __int64 v200; // [rsp+468h] [rbp+368h]
  unsigned __int64 *v201; // [rsp+470h] [rbp+370h]
  __int64 v202; // [rsp+478h] [rbp+378h]
  unsigned __int64 *v203; // [rsp+480h] [rbp+380h]
  __int64 v204; // [rsp+488h] [rbp+388h]
  unsigned __int64 *v205; // [rsp+490h] [rbp+390h]
  __int64 v206; // [rsp+498h] [rbp+398h]
  unsigned __int64 *v207; // [rsp+4A0h] [rbp+3A0h]
  __int64 v208; // [rsp+4A8h] [rbp+3A8h]
  unsigned __int64 *v209; // [rsp+4B0h] [rbp+3B0h]
  __int64 v210; // [rsp+4B8h] [rbp+3B8h]
  unsigned __int64 *v211; // [rsp+4C0h] [rbp+3C0h]
  __int64 v212; // [rsp+4C8h] [rbp+3C8h]

  v66 = a4;
  v68 = &a5;
  v70 = a6;
  v67 = 16LL;
  v71 = 2 * a5;
  v73 = &a7;
  v75 = &a8;
  v77 = &a9;
  v79 = &a10;
  v81 = &a11;
  v83 = &a12;
  v85 = &a13;
  v87 = &a14;
  v89 = &a15;
  v91 = &a16;
  v93 = &a17;
  v95 = &a18;
  v97 = &a19;
  v99 = &a20;
  v101 = &a21;
  v103 = &a22;
  v105 = &a23;
  v107 = &a24;
  v109 = &a25;
  v111 = &a26;
  v113 = &a27;
  v115 = &a28;
  v117 = &a29;
  v69 = 4LL;
  v72 = 0;
  v74 = 8LL;
  v76 = 8LL;
  v78 = 8LL;
  v80 = 8LL;
  v82 = 8LL;
  v84 = 8LL;
  v86 = 8LL;
  v88 = 8LL;
  v90 = 8LL;
  v92 = 8LL;
  v94 = 8LL;
  v96 = 8LL;
  v98 = 8LL;
  v100 = 8LL;
  v102 = 8LL;
  v104 = 8LL;
  v106 = 8LL;
  v108 = 8LL;
  v110 = 8LL;
  v112 = 8LL;
  v114 = 8LL;
  v116 = 8LL;
  v118 = 8LL;
  v120 = 8LL;
  v119 = &a30;
  v121 = &a31;
  v123 = &a32;
  v125 = &a33;
  v127 = &a34;
  v129 = &a35;
  v131 = &a36;
  v133 = &a37;
  v135 = &a38;
  v137 = &a39;
  v139 = &a40;
  v141 = &a41;
  v143 = &a42;
  v145 = &a43;
  v147 = &a44;
  v149 = &a45;
  v151 = &a46;
  v153 = &a47;
  v155 = &a48;
  v157 = &a49;
  v159 = &a50;
  v161 = &a51;
  v163 = &a52;
  v165 = &a53;
  v167 = &a54;
  v169 = &a55;
  v171 = &a56;
  v122 = 8LL;
  v124 = 8LL;
  v126 = 8LL;
  v128 = 8LL;
  v130 = 8LL;
  v132 = 8LL;
  v134 = 8LL;
  v136 = 8LL;
  v138 = 8LL;
  v140 = 8LL;
  v142 = 8LL;
  v144 = 8LL;
  v146 = 8LL;
  v148 = 8LL;
  v150 = 8LL;
  v152 = 8LL;
  v154 = 8LL;
  v156 = 8LL;
  v158 = 8LL;
  v160 = 8LL;
  v162 = 8LL;
  v164 = 8LL;
  v166 = 8LL;
  v168 = 8LL;
  v170 = 8LL;
  v172 = 8LL;
  v174 = 8LL;
  v173 = &a57;
  v176 = 8LL;
  v175 = &a58;
  v178 = 8LL;
  v177 = &a59;
  v180 = 8LL;
  v179 = &a60;
  v182 = 8LL;
  v181 = &a61;
  v183 = &a62;
  v185 = &a63;
  v187 = &a64;
  v189 = &STACK[0x6F0];
  v191 = &STACK[0x6F8];
  v193 = &STACK[0x700];
  v195 = &STACK[0x708];
  v197 = &STACK[0x710];
  v199 = &STACK[0x718];
  v201 = &STACK[0x720];
  v203 = &STACK[0x728];
  v205 = &STACK[0x730];
  v207 = &STACK[0x738];
  v209 = &STACK[0x740];
  v211 = &STACK[0x748];
  v184 = 8LL;
  v186 = 8LL;
  v188 = 8LL;
  v190 = 8LL;
  v192 = 8LL;
  v194 = 8LL;
  v196 = 8LL;
  v198 = 8LL;
  v200 = 8LL;
  v202 = 8LL;
  v204 = 8LL;
  v206 = 8LL;
  v208 = 8LL;
  v210 = 8LL;
  v212 = 8LL;
  return McGenEventWrite_EtwWriteTransfer(
           NtfsGeneralEventProvider_Context,
           &NTFS_METADATA_STATISTICS,
           0LL,
           0x4Au,
           (PEVENT_DATA_DESCRIPTOR)v65);
}
