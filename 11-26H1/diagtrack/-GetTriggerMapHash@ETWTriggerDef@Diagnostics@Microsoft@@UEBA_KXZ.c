/*
 * XREFs of ?GetTriggerMapHash@ETWTriggerDef@Diagnostics@Microsoft@@UEBA_KXZ @ 0x1800AD6F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x1800AE170 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?Short@SpookyHash@@CAXPEBX_KPEA_K2@Z @ 0x1800AEE40 (-Short@SpookyHash@@CAXPEBX_KPEA_K2@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801D636C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801FF960 (memset_0.c)
 */

unsigned __int64 __fastcall Microsoft::Diagnostics::ETWTriggerDef::GetTriggerMapHash(
        Microsoft::Diagnostics::ETWTriggerDef *this)
{
  __int128 v1; // xmm1
  unsigned __int64 v2; // rbx
  const char *v4; // r9
  char *v5; // rcx
  unsigned __int64 v6; // rdx
  __int64 *v7; // rdx
  unsigned __int64 v8; // r8
  __int64 *v9; // rcx
  unsigned __int8 v11; // si
  unsigned __int128 v12; // kr10_16
  unsigned __int64 v13; // r12
  unsigned __int64 v14; // r13
  __int64 v15; // rdi
  __int64 v16; // r10
  unsigned __int64 v17; // r11
  unsigned __int64 v18; // rbx
  __int64 v19; // rcx
  __int64 v20; // rdx
  unsigned __int64 v21; // rdi
  __int64 v22; // rcx
  __int64 v23; // r8
  unsigned __int64 v24; // rdi
  __int64 v25; // rdx
  unsigned __int64 v26; // r9
  __int64 v27; // rdi
  __int64 v28; // rcx
  __int64 v29; // rdx
  unsigned __int64 v30; // r8
  unsigned __int64 v31; // rdi
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // r9
  unsigned __int64 v35; // r14
  _QWORD *v36; // r11
  __int64 v37; // rdx
  unsigned __int64 v38; // r8
  unsigned __int64 v39; // rax
  __int64 v40; // rcx
  __int64 v41; // rbx
  __int64 v42; // r8
  __int64 v43; // rsi
  __int64 v44; // rax
  __int64 v45; // r13
  __int64 v46; // rcx
  __int64 v47; // r9
  unsigned __int64 v48; // r8
  __int64 v49; // rdx
  __int64 v50; // r12
  __int64 v51; // rax
  __int64 v52; // r15
  __int64 v53; // r8
  __int64 v54; // r14
  __int64 v55; // rdx
  __int64 v56; // rdi
  unsigned __int64 v57; // rcx
  unsigned __int64 v58; // r10
  unsigned __int64 v59; // rax
  unsigned __int64 v60; // r8
  unsigned __int64 v61; // rbx
  unsigned __int64 v62; // r9
  __int64 v63; // rsi
  __int64 v64; // r11
  __int64 v65; // r13
  __int64 v66; // rbx
  __int64 v67; // rsi
  __int64 v68; // r12
  __int64 v69; // r13
  __int64 v70; // r15
  unsigned __int64 v71; // r15
  unsigned __int64 v72; // r14
  __int64 v73; // rdx
  unsigned __int64 v74; // r10
  unsigned __int64 v75; // rcx
  __int64 v76; // r9
  __int64 v77; // rdi
  __int64 v78; // rax
  __int64 v79; // rbx
  __int64 v80; // r12
  __int64 v81; // rcx
  __int64 v82; // rsi
  __int64 v83; // r11
  unsigned __int64 v84; // rcx
  unsigned __int64 v85; // rdx
  unsigned __int64 v86; // r8
  __int64 v87; // r10
  __int64 v88; // r9
  __int64 v89; // rax
  unsigned __int64 v90; // [rsp+28h] [rbp-E0h] BYREF
  _QWORD v91[3]; // [rsp+30h] [rbp-D8h] BYREF
  unsigned __int64 v92; // [rsp+48h] [rbp-C0h] BYREF
  unsigned __int64 v93; // [rsp+50h] [rbp-B8h]
  __int64 v94; // [rsp+58h] [rbp-B0h]
  unsigned __int64 v95; // [rsp+60h] [rbp-A8h]
  unsigned __int64 v96; // [rsp+68h] [rbp-A0h]
  unsigned __int64 v97; // [rsp+70h] [rbp-98h]
  __int64 v98; // [rsp+78h] [rbp-90h] BYREF
  __int64 v99; // [rsp+80h] [rbp-88h]
  __int64 v100; // [rsp+88h] [rbp-80h]
  __int64 v101; // [rsp+90h] [rbp-78h]
  __int64 v102; // [rsp+98h] [rbp-70h]
  __int64 v103; // [rsp+A0h] [rbp-68h]
  __int64 v104; // [rsp+A8h] [rbp-60h]
  __int64 v105; // [rsp+B0h] [rbp-58h]
  __int64 v106; // [rsp+B8h] [rbp-50h]
  __int64 v107; // [rsp+C0h] [rbp-48h]
  __int64 v108; // [rsp+C8h] [rbp-40h]
  __int64 v109; // [rsp+D0h] [rbp-38h]
  _BYTE v110[96]; // [rsp+D8h] [rbp-30h] BYREF
  unsigned __int128 v111; // [rsp+138h] [rbp+30h]
  unsigned __int64 v112; // [rsp+148h] [rbp+40h]
  unsigned __int64 v113; // [rsp+150h] [rbp+48h]
  __int64 v114; // [rsp+158h] [rbp+50h]
  unsigned __int64 v115; // [rsp+160h] [rbp+58h]
  __int64 v116; // [rsp+168h] [rbp+60h]
  unsigned __int64 v117; // [rsp+170h] [rbp+68h]
  unsigned __int64 v118; // [rsp+178h] [rbp+70h]
  unsigned __int64 v119; // [rsp+180h] [rbp+78h]
  unsigned __int64 v120; // [rsp+188h] [rbp+80h]
  __int64 v121; // [rsp+190h] [rbp+88h]
  unsigned __int64 v122; // [rsp+198h] [rbp+90h]
  unsigned __int8 v123; // [rsp+1A0h] [rbp+98h]
  wil::details::in1diag3 *retaddr; // [rsp+1E0h] [rbp+D8h]

  v1 = *(_OWORD *)((char *)this + 56);
  v2 = 0LL;
  v122 = 0LL;
  v123 = 0;
  v111 = 0LL;
  *(_OWORD *)&v91[1] = v1;
  SpookyHash::Update((SpookyHash *)&v98, &v91[1], 0x10uLL);
  if ( *((_BYTE *)this + 89) )
  {
    if ( *((_BYTE *)this + 89) != 1 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x67,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
        v4);
    v5 = (char *)this + 16;
    if ( *((_QWORD *)this + 5) > 7uLL )
      v5 = (char *)*((_QWORD *)this + 2);
    v6 = *((_QWORD *)this + 4);
    if ( v6 >= 2 )
      v2 = *(unsigned __int16 *)&v5[2 * v6 - 2] | (unsigned __int64)(*(unsigned __int16 *)&v5[2 * v6 - 4] << 16);
    v91[1] = v2;
    v7 = &v91[1];
    v8 = 8LL;
  }
  else
  {
    v7 = (__int64 *)&v92;
    LODWORD(v92) = *((_DWORD *)this + 18);
    v8 = 4LL;
  }
  SpookyHash::Update((SpookyHash *)&v98, v7, v8);
  v9 = &v98;
  if ( v122 >= 0xC0 )
  {
    v11 = v123;
    v12 = v111;
    v13 = v112;
    v14 = v113;
    v15 = v121;
    v92 = v115;
    v94 = v116;
    v95 = v117;
    v96 = v118;
    v97 = v119;
    v93 = (unsigned __int64)&v98;
    v91[1] = v114;
    v90 = v120;
    if ( v123 >= 0x60u )
    {
      v16 = ((v111 + v98) ^ v121) + *((_QWORD *)&v111 + 1);
      v17 = ((*((_QWORD *)&v111 + 1) + v99) ^ __ROL8__(v111 + v98, 11)) + (v120 ^ v112);
      v18 = (((v120 ^ v112) + v100) ^ __ROL8__(*((_QWORD *)&v111 + 1) + v99, 32)) + (v16 ^ v113);
      v13 = (((v16 ^ v113) + v101) ^ __ROL8__((v120 ^ v112) + v100, 43)) + (v114 ^ v17);
      v19 = (v114 ^ v17) + v102;
      v14 = (v19 ^ __ROL8__((v16 ^ v113) + v101, 31)) + (v92 ^ v18);
      v20 = (v92 ^ v18) + v103;
      v21 = (v20 ^ __ROL8__(v19, 17)) + (v94 ^ v13);
      v22 = (v94 ^ v13) + v104;
      v91[1] = v21;
      v23 = v96 ^ v21;
      v24 = (v22 ^ __ROL8__(v20, 28)) + (v95 ^ v14);
      v25 = (v95 ^ v14) + v105;
      v92 = v24;
      v26 = v119 ^ v24;
      v27 = (v25 ^ __ROL8__(v22, 39)) + v23;
      v28 = v23 + v106;
      v94 = v27;
      v29 = (v23 + v106) ^ __ROL8__(v25, 57);
      v30 = v90 ^ v27;
      v31 = v29 + v26;
      v32 = v26 + v107;
      v95 = v31;
      v33 = (v26 + v107) ^ __ROL8__(v28, 55);
      v34 = v16 ^ v31;
      v96 = v33 + v30;
      v35 = v17 ^ (v33 + v30);
      v97 = ((v30 + v108) ^ __ROL8__(v32, 54)) + (v16 ^ v31);
      v15 = __ROL8__((v16 ^ v31) + v109, 46);
      v11 = v123 - 96;
      v9 = (__int64 *)v110;
      v90 = ((v34 + v109) ^ __ROL8__(v30 + v108, 22)) + v35;
      v93 = (unsigned __int64)v110;
      v12 = __PAIR128__(v18 ^ v97, v35);
    }
    memset_0((char *)v9 + v11, 0, 96LL - v11);
    v36 = (_QWORD *)v93;
    v37 = *((_QWORD *)&v12 + 1) + *(_QWORD *)(v93 + 8);
    v38 = v13 + *(_QWORD *)(v93 + 16);
    v39 = v14 + *(_QWORD *)(v93 + 24);
    v40 = v91[1] + *(_QWORD *)(v93 + 32);
    *(_BYTE *)(v93 + 95) = v11;
    v41 = v15 + v37 + v36[11];
    v42 = v41 ^ v38;
    v43 = v12 + v42 + *v36;
    v44 = v43 ^ v39;
    v45 = __ROL8__(v37, 44) + v44;
    v46 = v45 ^ v40;
    v47 = __ROL8__(v42, 15) + v46;
    v48 = v95 + v36[7];
    v49 = v47 ^ (v92 + v36[5]);
    v91[1] = v47;
    v50 = __ROL8__(v44, 34) + v49;
    v51 = v50 ^ (v94 + v36[6]);
    v52 = __ROL8__(v46, 21) + v51;
    v53 = v52 ^ v48;
    v54 = __ROL8__(v49, 38) + v53;
    v55 = v54 ^ (v96 + v36[8]);
    v56 = __ROL8__(v51, 33) + v55;
    v57 = v56 ^ (v97 + v36[9]);
    v58 = __ROL8__(v53, 10) + v57;
    v59 = v58 ^ (v90 + v36[10]);
    v60 = __ROL8__(v55, 13) + v59;
    v61 = v60 ^ v41;
    v62 = __ROL8__(v57, 38) + v61;
    v63 = v62 ^ v43;
    v64 = __ROL8__(v59, 53) + v63;
    v65 = v64 ^ v45;
    v66 = v65 + __ROL8__(v61, 42);
    v67 = (v66 ^ v91[1]) + __ROL8__(v63, 54);
    v68 = v67 ^ v50;
    v69 = v68 + __ROL8__(v65, 44);
    v70 = v69 ^ v52;
    v91[1] = v70 + __ROL8__(v66 ^ v91[1], 15);
    v93 = __ROL8__(v68, 34) + (v54 ^ v91[1]);
    v71 = (v56 ^ v93) + __ROL8__(v70, 21);
    v72 = (v58 ^ v71) + __ROL8__(v54 ^ v91[1], 38);
    v73 = __ROL8__(v58 ^ v71, 10);
    v74 = (v60 ^ v72) + __ROL8__(v56 ^ v93, 33);
    v75 = v62 ^ v74;
    v76 = (v62 ^ v74) + v73;
    v77 = (v64 ^ v76) + __ROL8__(v60 ^ v72, 13);
    v78 = v66 ^ v77;
    v79 = __ROL8__(v75, 38) + (v66 ^ v77);
    v80 = __ROL8__(v64 ^ v76, 53) + (v67 ^ v79);
    v81 = __ROL8__(v67 ^ v79, 54);
    v82 = __ROL8__(v78, 42) + (v69 ^ v80);
    v83 = v81 + (v91[1] ^ v82);
    v84 = v71 ^ (__ROL8__(v69 ^ v80, 44) + (v93 ^ v83));
    v85 = v72 ^ (v84 + __ROL8__(v91[1] ^ v82, 15));
    v86 = v74 ^ (__ROL8__(v93 ^ v83, 34) + v85);
    v87 = v76 ^ (__ROL8__(v84, 21) + v86);
    v88 = v77 ^ (v87 + __ROL8__(v85, 38));
    v89 = v88 + __ROL8__(v86, 33);
    return __ROL8__(
             v83 ^ (__ROL8__(v79 ^ v89, 38) + (v82 ^ (__ROL8__(v88, 13) + (v80 ^ (__ROL8__(v87, 10) + (v79 ^ v89)))))),
             54);
  }
  else
  {
    v91[1] = *((_QWORD *)&v111 + 1);
    v90 = v111;
    SpookyHash::Short(&v98, v122, &v90, &v91[1]);
    return v90;
  }
}
