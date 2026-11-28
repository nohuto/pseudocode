/*
 * XREFs of NtfsIoPerfWriteSummaryToLocalTracing @ 0x1400FCFF0
 * Callers:
 *     NtfsIoPerfSendVolumeData @ 0x14022B8B0 (NtfsIoPerfSendVolumeData.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1400361A0 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x140036C18 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgCreate1Sz_wchar_t @ 0x140039288 (_tlgCreate1Sz_wchar_t.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 *     NtfsRepairGetVolumeId @ 0x1402371D0 (NtfsRepairGetVolumeId.c)
 */

void __fastcall NtfsIoPerfWriteSummaryToLocalTracing(int a1, __int64 a2)
{
  unsigned __int16 i; // bx
  __int64 v4; // r10
  __int64 **v5; // r9
  __int64 *v6; // rcx
  __int64 *v7; // rcx
  __int64 *v8; // rcx
  _BYTE v9[4]; // [rsp+30h] [rbp-648h] BYREF
  unsigned __int16 v10; // [rsp+34h] [rbp-644h]
  int v11; // [rsp+38h] [rbp-640h] BYREF
  int v12; // [rsp+3Ch] [rbp-63Ch] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+40h] [rbp-638h] BYREF
  __int64 v14; // [rsp+50h] [rbp-628h] BYREF
  __int64 *v15; // [rsp+58h] [rbp-620h] BYREF
  __int64 *v16; // [rsp+60h] [rbp-618h] BYREF
  __int64 *v17; // [rsp+68h] [rbp-610h] BYREF
  __int64 *v18; // [rsp+70h] [rbp-608h] BYREF
  __int64 *v19; // [rsp+78h] [rbp-600h] BYREF
  __int64 *v20; // [rsp+80h] [rbp-5F8h] BYREF
  __int64 *v21; // [rsp+88h] [rbp-5F0h] BYREF
  __int64 v22; // [rsp+90h] [rbp-5E8h] BYREF
  __int64 v23; // [rsp+98h] [rbp-5E0h] BYREF
  __int64 v24; // [rsp+A0h] [rbp-5D8h] BYREF
  __int64 v25; // [rsp+A8h] [rbp-5D0h] BYREF
  __int64 v26; // [rsp+B0h] [rbp-5C8h] BYREF
  __int64 v27; // [rsp+B8h] [rbp-5C0h] BYREF
  __int64 v28; // [rsp+C0h] [rbp-5B8h] BYREF
  __int64 v29; // [rsp+C8h] [rbp-5B0h] BYREF
  __int64 v30; // [rsp+D0h] [rbp-5A8h] BYREF
  __int64 v31; // [rsp+D8h] [rbp-5A0h] BYREF
  __int64 v32; // [rsp+E0h] [rbp-598h] BYREF
  __int64 v33; // [rsp+E8h] [rbp-590h] BYREF
  __int64 v34; // [rsp+F0h] [rbp-588h] BYREF
  __int64 v35; // [rsp+F8h] [rbp-580h] BYREF
  __int64 v36; // [rsp+100h] [rbp-578h] BYREF
  __int64 v37; // [rsp+108h] [rbp-570h] BYREF
  __int64 v38; // [rsp+110h] [rbp-568h] BYREF
  __int64 v39; // [rsp+118h] [rbp-560h] BYREF
  __int64 v40; // [rsp+120h] [rbp-558h] BYREF
  __int64 v41; // [rsp+128h] [rbp-550h] BYREF
  __int64 v42; // [rsp+130h] [rbp-548h] BYREF
  __int64 v43; // [rsp+138h] [rbp-540h] BYREF
  __int64 v44; // [rsp+140h] [rbp-538h] BYREF
  __int64 v45; // [rsp+148h] [rbp-530h] BYREF
  __int64 v46; // [rsp+150h] [rbp-528h] BYREF
  __int64 v47; // [rsp+158h] [rbp-520h] BYREF
  __int64 v48; // [rsp+160h] [rbp-518h] BYREF
  __int64 v49; // [rsp+168h] [rbp-510h] BYREF
  __int64 v50; // [rsp+170h] [rbp-508h] BYREF
  __int64 v51; // [rsp+178h] [rbp-500h] BYREF
  __int64 v52; // [rsp+180h] [rbp-4F8h] BYREF
  __int64 v53; // [rsp+188h] [rbp-4F0h] BYREF
  __int64 v54; // [rsp+190h] [rbp-4E8h] BYREF
  __int64 v55; // [rsp+198h] [rbp-4E0h] BYREF
  __int64 v56; // [rsp+1A0h] [rbp-4D8h] BYREF
  __int64 v57; // [rsp+1A8h] [rbp-4D0h] BYREF
  __int64 v58; // [rsp+1B0h] [rbp-4C8h] BYREF
  __int64 v59; // [rsp+1B8h] [rbp-4C0h] BYREF
  __int64 v60; // [rsp+1C0h] [rbp-4B8h] BYREF
  __int64 v61; // [rsp+1C8h] [rbp-4B0h] BYREF
  __int64 v62; // [rsp+1D0h] [rbp-4A8h] BYREF
  __int64 v63; // [rsp+1D8h] [rbp-4A0h] BYREF
  __int64 v64; // [rsp+1E0h] [rbp-498h] BYREF
  __int64 v65; // [rsp+1E8h] [rbp-490h] BYREF
  __int64 v66; // [rsp+1F0h] [rbp-488h] BYREF
  __int64 v67; // [rsp+1F8h] [rbp-480h] BYREF
  __int64 v68; // [rsp+200h] [rbp-478h] BYREF
  __int64 v69; // [rsp+208h] [rbp-470h] BYREF
  __int64 v70; // [rsp+210h] [rbp-468h] BYREF
  _BYTE v71[32]; // [rsp+220h] [rbp-458h] BYREF
  __int64 v72; // [rsp+240h] [rbp-438h]
  __int64 v73; // [rsp+248h] [rbp-430h]
  int *v74; // [rsp+250h] [rbp-428h]
  __int64 v75; // [rsp+258h] [rbp-420h]
  __int64 v76; // [rsp+260h] [rbp-418h]
  __int64 v77; // [rsp+268h] [rbp-410h]
  __int64 v78; // [rsp+270h] [rbp-408h]
  __int64 v79; // [rsp+278h] [rbp-400h]
  _DWORD *v80; // [rsp+280h] [rbp-3F8h]
  __int64 v81; // [rsp+288h] [rbp-3F0h]
  PWCH Buffer; // [rsp+290h] [rbp-3E8h]
  _DWORD v83[2]; // [rsp+298h] [rbp-3E0h] BYREF
  _BYTE v84[16]; // [rsp+2A0h] [rbp-3D8h] BYREF
  __int64 *v85; // [rsp+2B0h] [rbp-3C8h]
  __int64 v86; // [rsp+2B8h] [rbp-3C0h]
  __int64 *v87; // [rsp+2C0h] [rbp-3B8h]
  __int64 v88; // [rsp+2C8h] [rbp-3B0h]
  int *v89; // [rsp+2D0h] [rbp-3A8h]
  __int64 v90; // [rsp+2D8h] [rbp-3A0h]
  __int64 *v91; // [rsp+2E0h] [rbp-398h]
  __int64 v92; // [rsp+2E8h] [rbp-390h]
  __int64 *v93; // [rsp+2F0h] [rbp-388h]
  __int64 v94; // [rsp+2F8h] [rbp-380h]
  __int64 *v95; // [rsp+300h] [rbp-378h]
  __int64 v96; // [rsp+308h] [rbp-370h]
  __int64 *v97; // [rsp+310h] [rbp-368h]
  __int64 v98; // [rsp+318h] [rbp-360h]
  __int64 *v99; // [rsp+320h] [rbp-358h]
  __int64 v100; // [rsp+328h] [rbp-350h]
  __int64 *v101; // [rsp+330h] [rbp-348h]
  __int64 v102; // [rsp+338h] [rbp-340h]
  __int64 *v103; // [rsp+340h] [rbp-338h]
  __int64 v104; // [rsp+348h] [rbp-330h]
  __int64 *v105; // [rsp+350h] [rbp-328h]
  __int64 v106; // [rsp+358h] [rbp-320h]
  __int64 *v107; // [rsp+360h] [rbp-318h]
  __int64 v108; // [rsp+368h] [rbp-310h]
  __int64 *v109; // [rsp+370h] [rbp-308h]
  __int64 v110; // [rsp+378h] [rbp-300h]
  __int64 *v111; // [rsp+380h] [rbp-2F8h]
  __int64 v112; // [rsp+388h] [rbp-2F0h]
  __int64 *v113; // [rsp+390h] [rbp-2E8h]
  __int64 v114; // [rsp+398h] [rbp-2E0h]
  __int64 *v115; // [rsp+3A0h] [rbp-2D8h]
  __int64 v116; // [rsp+3A8h] [rbp-2D0h]
  __int64 *v117; // [rsp+3B0h] [rbp-2C8h]
  __int64 v118; // [rsp+3B8h] [rbp-2C0h]
  __int64 *v119; // [rsp+3C0h] [rbp-2B8h]
  __int64 v120; // [rsp+3C8h] [rbp-2B0h]
  __int64 *v121; // [rsp+3D0h] [rbp-2A8h]
  __int64 v122; // [rsp+3D8h] [rbp-2A0h]
  __int64 *v123; // [rsp+3E0h] [rbp-298h]
  __int64 v124; // [rsp+3E8h] [rbp-290h]
  __int64 *v125; // [rsp+3F0h] [rbp-288h]
  __int64 v126; // [rsp+3F8h] [rbp-280h]
  __int64 *v127; // [rsp+400h] [rbp-278h]
  __int64 v128; // [rsp+408h] [rbp-270h]
  __int64 *v129; // [rsp+410h] [rbp-268h]
  __int64 v130; // [rsp+418h] [rbp-260h]
  __int64 *v131; // [rsp+420h] [rbp-258h]
  __int64 v132; // [rsp+428h] [rbp-250h]
  __int64 *v133; // [rsp+430h] [rbp-248h]
  __int64 v134; // [rsp+438h] [rbp-240h]
  __int64 *v135; // [rsp+440h] [rbp-238h]
  __int64 v136; // [rsp+448h] [rbp-230h]
  __int64 *v137; // [rsp+450h] [rbp-228h]
  __int64 v138; // [rsp+458h] [rbp-220h]
  __int64 *v139; // [rsp+460h] [rbp-218h]
  __int64 v140; // [rsp+468h] [rbp-210h]
  __int64 *v141; // [rsp+470h] [rbp-208h]
  __int64 v142; // [rsp+478h] [rbp-200h]
  __int64 *v143; // [rsp+480h] [rbp-1F8h]
  __int64 v144; // [rsp+488h] [rbp-1F0h]
  __int64 *v145; // [rsp+490h] [rbp-1E8h]
  __int64 v146; // [rsp+498h] [rbp-1E0h]
  __int64 *v147; // [rsp+4A0h] [rbp-1D8h]
  __int64 v148; // [rsp+4A8h] [rbp-1D0h]
  __int64 *v149; // [rsp+4B0h] [rbp-1C8h]
  __int64 v150; // [rsp+4B8h] [rbp-1C0h]
  __int64 *v151; // [rsp+4C0h] [rbp-1B8h]
  __int64 v152; // [rsp+4C8h] [rbp-1B0h]
  __int64 *v153; // [rsp+4D0h] [rbp-1A8h]
  __int64 v154; // [rsp+4D8h] [rbp-1A0h]
  __int64 *v155; // [rsp+4E0h] [rbp-198h]
  __int64 v156; // [rsp+4E8h] [rbp-190h]
  __int64 *v157; // [rsp+4F0h] [rbp-188h]
  __int64 v158; // [rsp+4F8h] [rbp-180h]
  __int64 *v159; // [rsp+500h] [rbp-178h]
  __int64 v160; // [rsp+508h] [rbp-170h]
  __int64 *v161; // [rsp+510h] [rbp-168h]
  __int64 v162; // [rsp+518h] [rbp-160h]
  __int64 *v163; // [rsp+520h] [rbp-158h]
  __int64 v164; // [rsp+528h] [rbp-150h]
  __int64 *v165; // [rsp+530h] [rbp-148h]
  __int64 v166; // [rsp+538h] [rbp-140h]
  __int64 *v167; // [rsp+540h] [rbp-138h]
  __int64 v168; // [rsp+548h] [rbp-130h]
  __int64 *v169; // [rsp+550h] [rbp-128h]
  __int64 v170; // [rsp+558h] [rbp-120h]
  __int64 *v171; // [rsp+560h] [rbp-118h]
  __int64 v172; // [rsp+568h] [rbp-110h]
  __int64 *v173; // [rsp+570h] [rbp-108h]
  __int64 v174; // [rsp+578h] [rbp-100h]
  __int64 *v175; // [rsp+580h] [rbp-F8h]
  __int64 v176; // [rsp+588h] [rbp-F0h]
  __int64 *v177; // [rsp+590h] [rbp-E8h]
  __int64 v178; // [rsp+598h] [rbp-E0h]
  __int64 *v179; // [rsp+5A0h] [rbp-D8h]
  __int64 v180; // [rsp+5A8h] [rbp-D0h]
  __int64 *v181; // [rsp+5B0h] [rbp-C8h]
  __int64 v182; // [rsp+5B8h] [rbp-C0h]
  __int64 *v183; // [rsp+5C0h] [rbp-B8h]
  __int64 v184; // [rsp+5C8h] [rbp-B0h]
  __int64 *v185; // [rsp+5D0h] [rbp-A8h]
  __int64 v186; // [rsp+5D8h] [rbp-A0h]
  __int64 *v187; // [rsp+5E0h] [rbp-98h]
  __int64 v188; // [rsp+5E8h] [rbp-90h]
  __int64 *v189; // [rsp+5F0h] [rbp-88h]
  __int64 v190; // [rsp+5F8h] [rbp-80h]
  __int64 *v191; // [rsp+600h] [rbp-78h]
  __int64 v192; // [rsp+608h] [rbp-70h]
  __int64 *v193; // [rsp+610h] [rbp-68h]
  __int64 v194; // [rsp+618h] [rbp-60h]
  __int64 *v195; // [rsp+620h] [rbp-58h]
  __int64 v196; // [rsp+628h] [rbp-50h]
  __int64 *v197; // [rsp+630h] [rbp-48h]
  __int64 v198; // [rsp+638h] [rbp-40h]
  __int64 *v199; // [rsp+640h] [rbp-38h]
  __int64 v200; // [rsp+648h] [rbp-30h]

  UnicodeString = 0LL;
  v9[0] = 0;
  NtfsRepairGetVolumeId(a1, a2, 1, (unsigned int)&UnicodeString, (__int64)v9);
  for ( i = 0; ; ++i )
  {
    v10 = i;
    if ( i >= (unsigned __int16)dword_140098A98 )
      break;
    if ( *(_QWORD *)(qword_140098C68 + 448LL * i + 40) > *(_QWORD *)(IoPerfGlobalContext + 48LL * i + 16)
      && (unsigned int)dword_1400961F0 > 4 )
    {
      if ( tlgKeywordOn((__int64)&dword_1400961F0, 1LL) )
      {
        v72 = a2 + 7824;
        v73 = 16LL;
        v11 = *(_DWORD *)(a2 + 8536);
        v74 = &v11;
        v75 = 4LL;
        v76 = a2 + 8512;
        v77 = 16LL;
        v78 = a2 + 8528;
        v79 = 8LL;
        v80 = v83;
        v81 = 2LL;
        Buffer = UnicodeString.Buffer;
        v83[0] = UnicodeString.Length;
        v83[1] = 0;
        tlgCreate1Sz_wchar_t((__int64)v84, (const WCHAR *)NtfsIoTypeStringMap[v4]);
        v70 = qword_140098C90;
        v85 = &v70;
        v86 = 8LL;
        v14 = qword_140098C88;
        v87 = &v14;
        v88 = 8LL;
        v12 = *((_DWORD *)v5 + 110);
        v89 = &v12;
        v90 = 4LL;
        v15 = v5[51];
        v91 = (__int64 *)&v15;
        v92 = 8LL;
        v16 = v5[7];
        v93 = (__int64 *)&v16;
        v94 = 8LL;
        v17 = v5[53];
        v95 = (__int64 *)&v17;
        v96 = 8LL;
        v18 = v5[21];
        v97 = (__int64 *)&v18;
        v98 = 8LL;
        v19 = v5[5];
        v99 = (__int64 *)&v19;
        v100 = 8LL;
        v20 = v5[6];
        v101 = (__int64 *)&v20;
        v102 = 8LL;
        v21 = v5[52];
        v103 = (__int64 *)&v21;
        v104 = 8LL;
        v6 = *v5;
        v22 = **v5;
        v105 = &v22;
        v106 = 8LL;
        v23 = v6[1];
        v107 = &v23;
        v108 = 8LL;
        v24 = v6[2];
        v109 = &v24;
        v110 = 8LL;
        v25 = v6[3];
        v111 = &v25;
        v112 = 8LL;
        v26 = v6[4];
        v113 = &v26;
        v114 = 8LL;
        v27 = v6[5];
        v115 = &v27;
        v116 = 8LL;
        v28 = v6[6];
        v117 = &v28;
        v118 = 8LL;
        v29 = v6[7];
        v119 = &v29;
        v120 = 8LL;
        v30 = v6[8];
        v121 = &v30;
        v122 = 8LL;
        v31 = v6[9];
        v123 = &v31;
        v124 = 8LL;
        v32 = v6[10];
        v125 = &v32;
        v126 = 8LL;
        v33 = v6[11];
        v127 = &v33;
        v128 = 8LL;
        v34 = v6[12];
        v129 = &v34;
        v130 = 8LL;
        v35 = v6[13];
        v131 = &v35;
        v132 = 8LL;
        v36 = v6[14];
        v133 = &v36;
        v134 = 8LL;
        v37 = v6[15];
        v135 = &v37;
        v136 = 8LL;
        v7 = v5[2];
        v38 = *v7;
        v137 = &v38;
        v138 = 8LL;
        v39 = v7[1];
        v139 = &v39;
        v140 = 8LL;
        v40 = v7[2];
        v141 = &v40;
        v142 = 8LL;
        v41 = v7[3];
        v143 = &v41;
        v144 = 8LL;
        v42 = v7[4];
        v145 = &v42;
        v146 = 8LL;
        v43 = v7[5];
        v147 = &v43;
        v148 = 8LL;
        v44 = v7[6];
        v149 = &v44;
        v150 = 8LL;
        v45 = v7[7];
        v151 = &v45;
        v152 = 8LL;
        v46 = v7[8];
        v153 = &v46;
        v154 = 8LL;
        v47 = v7[9];
        v155 = &v47;
        v156 = 8LL;
        v48 = v7[10];
        v157 = &v48;
        v158 = 8LL;
        v49 = v7[11];
        v159 = &v49;
        v160 = 8LL;
        v50 = v7[12];
        v161 = &v50;
        v162 = 8LL;
        v51 = v7[13];
        v163 = &v51;
        v164 = 8LL;
        v52 = v7[14];
        v165 = &v52;
        v166 = 8LL;
        v53 = v7[15];
        v167 = &v53;
        v168 = 8LL;
        v8 = v5[1];
        v54 = *v8;
        v169 = &v54;
        v170 = 8LL;
        v55 = v8[1];
        v171 = &v55;
        v172 = 8LL;
        v56 = v8[2];
        v173 = &v56;
        v174 = 8LL;
        v57 = v8[3];
        v175 = &v57;
        v176 = 8LL;
        v58 = v8[4];
        v177 = &v58;
        v178 = 8LL;
        v59 = v8[5];
        v179 = &v59;
        v180 = 8LL;
        v60 = v8[6];
        v181 = &v60;
        v182 = 8LL;
        v61 = v8[7];
        v183 = &v61;
        v184 = 8LL;
        v62 = v8[8];
        v185 = &v62;
        v186 = 8LL;
        v63 = v8[9];
        v187 = &v63;
        v188 = 8LL;
        v64 = v8[10];
        v189 = &v64;
        v190 = 8LL;
        v65 = v8[11];
        v191 = &v65;
        v192 = 8LL;
        v66 = v8[12];
        v193 = &v66;
        v194 = 8LL;
        v67 = v8[13];
        v195 = &v67;
        v196 = 8LL;
        v68 = v8[14];
        v197 = &v68;
        v198 = 8LL;
        v69 = v8[15];
        v199 = &v69;
        v200 = 8LL;
        tlgWriteTransfer_EtwWriteTransfer(
          (__int64)&dword_1400961F0,
          byte_140071D12,
          0LL,
          0LL,
          0x43u,
          (PEVENT_DATA_DESCRIPTOR)v71);
      }
    }
  }
  if ( v9[0] )
    RtlFreeUnicodeString(&UnicodeString);
}
