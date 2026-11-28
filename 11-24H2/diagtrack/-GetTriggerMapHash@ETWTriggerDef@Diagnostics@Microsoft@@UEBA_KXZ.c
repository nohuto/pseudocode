/*
 * XREFs of ?GetTriggerMapHash@ETWTriggerDef@Diagnostics@Microsoft@@UEBA_KXZ @ 0x180090270
 * Callers:
 *     <none>
 * Callees:
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x180090760 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?Short@SpookyHash@@CAXPEBX_KPEA_K2@Z @ 0x180091140 (-Short@SpookyHash@@CAXPEBX_KPEA_K2@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180175D40 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x180179AFC (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     memset_0 @ 0x18019B4DC (memset_0.c)
 */

unsigned __int64 __fastcall Microsoft::Diagnostics::ETWTriggerDef::GetTriggerMapHash(
        Microsoft::Diagnostics::ETWTriggerDef *this)
{
  __int128 v1; // xmm1
  unsigned __int64 v2; // rbx
  const char *v4; // r9
  __int64 *v5; // rcx
  __int64 v6; // r8
  unsigned __int64 v7; // rdx
  unsigned __int64 *v8; // rdx
  unsigned __int64 v9; // r8
  unsigned __int8 v12; // r11
  unsigned __int64 v13; // rsi
  __int64 v14; // rbx
  __int64 v15; // r14
  unsigned __int64 v16; // r15
  __int64 v17; // r12
  unsigned __int64 v18; // r13
  __int64 v19; // rdi
  __int64 *v20; // rcx
  __int64 v21; // rbx
  __int64 v22; // r11
  unsigned __int64 v23; // r10
  __int64 v24; // r9
  unsigned __int64 v25; // r8
  __int64 v26; // r15
  unsigned __int64 v27; // rdx
  __int64 v28; // rax
  __int64 v29; // rdi
  __int64 v30; // rax
  unsigned __int64 v31; // rbx
  __int64 v32; // rcx
  unsigned __int64 v33; // r11
  unsigned __int64 v34; // rsi
  __int64 v35; // r10
  __int64 v36; // rbx
  __int64 v37; // r9
  __int64 v38; // r11
  __int64 v39; // r8
  __int64 v40; // r10
  __int64 v41; // r15
  __int64 v42; // r9
  unsigned __int64 v43; // rdx
  unsigned __int64 v44; // r8
  __int64 v45; // rcx
  __int64 v46; // r15
  unsigned __int64 v47; // rax
  unsigned __int64 v48; // rdx
  unsigned __int64 v49; // rdi
  unsigned __int64 v50; // rcx
  unsigned __int64 v51; // rax
  __int64 v52; // rsi
  __int64 v53; // rdi
  __int64 v54; // rbx
  __int64 v55; // r14
  __int64 v56; // r11
  __int64 v57; // rsi
  __int64 v58; // r10
  __int64 v59; // rbx
  __int64 v60; // r9
  __int64 v61; // r11
  __int64 v62; // r8
  __int64 v63; // r10
  __int64 v64; // r15
  __int64 v65; // r9
  unsigned __int64 v66; // rdx
  unsigned __int64 v67; // r8
  __int64 v68; // rcx
  __int64 v69; // r15
  __int64 v70; // rax
  __int64 v71; // rdx
  __int64 v72; // rdi
  __int64 v73; // rcx
  __int64 v74; // r14
  __int64 v75; // rax
  __int64 v76; // rsi
  __int64 v77; // rdi
  __int64 v78; // rbx
  __int64 v79; // r14
  __int64 v80; // r11
  __int64 v81; // r10
  __int64 v82; // r9
  __int64 v83; // r8
  __int64 v84; // r15
  __int64 v85; // rdx
  __int64 v86; // r8
  __int64 v87; // rdi
  unsigned __int64 v88; // r10
  __int64 v89; // rsi
  __int64 v90; // rbx
  __int64 v91; // r14
  __int64 v92; // r15
  __int64 v93; // r12
  __int64 v94; // r13
  __int64 v95; // rcx
  __int64 v96; // rdx
  __int64 v97; // r8
  __int64 v98; // r9
  __int64 v99; // rdi
  __int64 v100; // r8
  __int64 v101; // rdi
  __int64 v102; // r9
  unsigned __int8 v103; // [rsp+28h] [rbp-E0h]
  unsigned __int64 v104; // [rsp+30h] [rbp-D8h] BYREF
  unsigned __int64 v105; // [rsp+38h] [rbp-D0h] BYREF
  unsigned __int64 v106; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v107; // [rsp+48h] [rbp-C0h]
  unsigned __int64 v108; // [rsp+50h] [rbp-B8h]
  __int64 v109; // [rsp+58h] [rbp-B0h]
  _QWORD Src[3]; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v111; // [rsp+78h] [rbp-90h] BYREF
  __int64 v112; // [rsp+80h] [rbp-88h]
  __int64 v113; // [rsp+88h] [rbp-80h]
  __int64 v114; // [rsp+90h] [rbp-78h]
  __int64 v115; // [rsp+98h] [rbp-70h]
  __int64 v116; // [rsp+A0h] [rbp-68h]
  __int64 v117; // [rsp+A8h] [rbp-60h]
  __int64 v118; // [rsp+B0h] [rbp-58h]
  __int64 v119; // [rsp+B8h] [rbp-50h]
  __int64 v120; // [rsp+C0h] [rbp-48h]
  __int64 v121; // [rsp+C8h] [rbp-40h]
  __int64 v122; // [rsp+D0h] [rbp-38h]
  char v123; // [rsp+D8h] [rbp-30h] BYREF
  __int128 v124; // [rsp+138h] [rbp+30h]
  unsigned __int64 v125; // [rsp+148h] [rbp+40h]
  __int64 v126; // [rsp+150h] [rbp+48h]
  unsigned __int64 v127; // [rsp+158h] [rbp+50h]
  __int64 v128; // [rsp+160h] [rbp+58h]
  unsigned __int64 v129; // [rsp+168h] [rbp+60h]
  __int64 v130; // [rsp+170h] [rbp+68h]
  unsigned __int64 v131; // [rsp+178h] [rbp+70h]
  __int64 v132; // [rsp+180h] [rbp+78h]
  unsigned __int64 v133; // [rsp+188h] [rbp+80h]
  __int64 v134; // [rsp+190h] [rbp+88h]
  unsigned __int64 v135; // [rsp+198h] [rbp+90h]
  unsigned __int8 v136; // [rsp+1A0h] [rbp+98h]
  wil::details::in1diag3 *retaddr; // [rsp+1E0h] [rbp+D8h]

  v1 = *(_OWORD *)((char *)this + 56);
  v2 = 0LL;
  v135 = 0LL;
  v136 = 0;
  v124 = 0LL;
  *(_OWORD *)&Src[1] = v1;
  SpookyHash::Update((SpookyHash *)&v111, &Src[1], 0x10uLL);
  if ( *((_BYTE *)this + 89) )
  {
    if ( *((_BYTE *)this + 89) != 1 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x67,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
        v4);
    if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged((char *)this + 16) )
      v6 = *v5;
    v7 = v5[2];
    if ( v7 >= 2 )
      v2 = *(unsigned __int16 *)(v6 + 2 * v7 - 2) | (unsigned __int64)(*(unsigned __int16 *)(v6 + 2 * v7 - 4) << 16);
    v106 = v2;
    v8 = &v106;
    v9 = 8LL;
  }
  else
  {
    v8 = &v105;
    LODWORD(v105) = *((_DWORD *)this + 18);
    v9 = 4LL;
  }
  SpookyHash::Update((SpookyHash *)&v111, v8, v9);
  if ( v135 >= 0xC0 )
  {
    v12 = v136;
    v13 = v125;
    v14 = *((_QWORD *)&v124 + 1);
    v15 = v126;
    v16 = v127;
    v17 = v128;
    v18 = v129;
    v19 = v134;
    v104 = (unsigned __int64)&v111;
    v103 = v136;
    v105 = v124;
    Src[1] = v125;
    v107 = v130;
    v108 = v131;
    v109 = v132;
    v106 = v133;
    if ( v136 >= 0x60u )
    {
      v104 = (unsigned __int64)&v123;
      v87 = *((_QWORD *)&v124 + 1) + ((v111 + v124) ^ v134);
      v88 = (Src[1] ^ v133) + ((v112 + *((_QWORD *)&v124 + 1)) ^ __ROL8__(v111 + v124, 11));
      v89 = v113 + (Src[1] ^ v133);
      v90 = (v87 ^ v126) + (v89 ^ __ROL8__(v112 + *((_QWORD *)&v124 + 1), 32));
      v91 = v114 + (v87 ^ v126);
      v13 = (v88 ^ v127) + (v91 ^ __ROL8__(v89, 43));
      v92 = v115 + (v88 ^ v127);
      v15 = (v90 ^ v128) + (v92 ^ __ROL8__(v91, 31));
      v93 = v116 + (v90 ^ v128);
      v16 = (v13 ^ v129) + (v93 ^ __ROL8__(v92, 17));
      v94 = v117 + (v13 ^ v129);
      v17 = (v15 ^ v130) + (v94 ^ __ROL8__(v93, 28));
      v95 = v118 + (v15 ^ v130);
      v18 = (v16 ^ v131) + (v95 ^ __ROL8__(v94, 39));
      v96 = v119 + (v16 ^ v131);
      v97 = v120 + (v17 ^ v132);
      v107 = (v17 ^ v132) + (v96 ^ __ROL8__(v95, 57));
      v98 = v121 + (v18 ^ v133);
      v99 = v107 ^ v87;
      v108 = (v18 ^ v133) + (v97 ^ __ROL8__(v96, 55));
      v100 = v99 + (v98 ^ __ROL8__(v97, 54));
      v101 = v122 + v99;
      v102 = v101 ^ __ROL8__(v98, 22);
      v109 = v100;
      v14 = v100 ^ v90;
      v19 = __ROL8__(v101, 46);
      v105 = v108 ^ v88;
      v106 = (v108 ^ v88) + v102;
      v12 = v136 - 96;
      v103 = v136 - 96;
    }
    memset_0((void *)(v12 + v104), 0, 96LL - v12);
    v20 = (__int64 *)v104;
    v21 = *(_QWORD *)(v104 + 8) + v14;
    v22 = v15 + *(_QWORD *)(v104 + 24);
    v23 = v16 + *(_QWORD *)(v104 + 32);
    v24 = v17 + *(_QWORD *)(v104 + 40);
    v25 = v18 + *(_QWORD *)(v104 + 48);
    v26 = v107 + *(_QWORD *)(v104 + 56);
    v27 = v108 + *(_QWORD *)(v104 + 64);
    *(_BYTE *)(v104 + 95) = v103;
    v28 = v21 + v20[11];
    Src[1] = v21;
    v29 = v28 + v19;
    v30 = *v20;
    v31 = v29 ^ (v13 + v20[2]);
    v32 = v109 + v20[9];
    v105 += v31 + v30;
    v33 = v105 ^ v22;
    v34 = v33 + __ROL8__(Src[1], 44);
    v35 = v34 ^ v23;
    v36 = v35 + __ROL8__(v31, 15);
    v37 = v36 ^ v24;
    v38 = v37 + __ROL8__(v33, 34);
    v39 = v38 ^ v25;
    v40 = v39 + __ROL8__(v35, 21);
    v41 = v40 ^ v26;
    v42 = v41 + __ROL8__(v37, 38);
    v43 = v42 ^ v27;
    v44 = v43 + __ROL8__(v39, 33);
    v45 = v44 ^ v32;
    v46 = v45 + __ROL8__(v41, 10);
    v47 = v46 ^ (v106 + *(_QWORD *)(v104 + 80));
    v48 = v47 + __ROL8__(v43, 13);
    v49 = v48 ^ v29;
    v50 = v49 + __ROL8__(v45, 38);
    v51 = (v50 ^ v105) + __ROL8__(v47, 53);
    v52 = v51 ^ v34;
    v53 = v52 + __ROL8__(v49, 42);
    v54 = v53 ^ v36;
    v55 = v54 + __ROL8__(v50 ^ v105, 54);
    v56 = v55 ^ v38;
    v57 = v56 + __ROL8__(v52, 44);
    v58 = v57 ^ v40;
    v59 = v58 + __ROL8__(v54, 15);
    v60 = v59 ^ v42;
    v61 = v60 + __ROL8__(v56, 34);
    v62 = v61 ^ v44;
    v63 = v62 + __ROL8__(v58, 21);
    v64 = v63 ^ v46;
    v65 = v64 + __ROL8__(v60, 38);
    v66 = v65 ^ v48;
    v67 = v66 + __ROL8__(v62, 33);
    v68 = v67 ^ v50;
    v69 = v68 + __ROL8__(v64, 10);
    v70 = v69 ^ v51;
    v71 = v70 + __ROL8__(v66, 13);
    v72 = v71 ^ v53;
    v73 = v72 + __ROL8__(v68, 38);
    v74 = v73 ^ v55;
    v75 = v74 + __ROL8__(v70, 53);
    v76 = v75 ^ v57;
    v77 = v76 + __ROL8__(v72, 42);
    v78 = v77 ^ v59;
    v79 = v78 + __ROL8__(v74, 54);
    v80 = v79 ^ v61;
    v81 = (v80 + __ROL8__(v76, 44)) ^ v63;
    v82 = (v81 + __ROL8__(v78, 15)) ^ v65;
    v83 = (v82 + __ROL8__(v80, 34)) ^ v67;
    v84 = (v83 + __ROL8__(v81, 21)) ^ v69;
    v85 = (v84 + __ROL8__(v82, 38)) ^ v71;
    v86 = v85 + __ROL8__(v83, 33);
    return __ROL8__(
             v79 ^ (__ROL8__(v86 ^ v73, 38) + (v77 ^ (__ROL8__(v85, 13) + (v75 ^ ((v86 ^ v73) + __ROL8__(v84, 10)))))),
             54);
  }
  else
  {
    v106 = *((_QWORD *)&v124 + 1);
    v104 = v124;
    SpookyHash::Short(&v111, v135, &v104, &v106);
    return v104;
  }
}
