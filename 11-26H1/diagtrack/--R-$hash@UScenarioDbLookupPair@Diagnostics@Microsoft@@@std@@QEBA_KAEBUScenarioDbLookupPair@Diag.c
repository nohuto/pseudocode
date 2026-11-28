/*
 * XREFs of ??R?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@QEBA_KAEBUScenarioDbLookupPair@Diagnostics@Microsoft@@@Z @ 0x1800ACAEC
 * Callers:
 *     ?_Forced_rehash@?$_Hash@V?$_Uset_traits@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$_Uhash_compare@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@@std@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@5@$0A@@std@@@std@@IEAAX_K@Z @ 0x1800AC8D4 (-_Forced_rehash@-$_Hash@V-$_Uset_traits@UScenarioDbLookupPair@Diagnostics@Microsoft@@V-$_Uhash_c.c)
 * Callees:
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x1800AE170 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?Short@SpookyHash@@CAXPEBX_KPEA_K2@Z @ 0x1800AEE40 (-Short@SpookyHash@@CAXPEBX_KPEA_K2@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801FF960 (memset_0.c)
 */

unsigned __int64 __fastcall std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>::operator()(__int64 a1, __int64 a2)
{
  __int64 *v4; // r8
  unsigned __int8 v5; // di
  unsigned __int128 v6; // kr10_16
  unsigned __int64 v7; // r15
  __int64 v8; // r12
  __int64 v9; // r8
  unsigned __int64 v10; // r11
  __int64 v11; // rbx
  __int64 v12; // rdx
  __int64 v13; // rcx
  unsigned __int64 v14; // rsi
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // rcx
  __int64 *v19; // r10
  __int64 v20; // rdx
  __int64 v21; // r11
  unsigned __int64 v22; // r8
  unsigned __int64 v23; // rax
  unsigned __int64 v24; // rcx
  unsigned __int64 v25; // r9
  __int64 v26; // r13
  unsigned __int64 v27; // r8
  __int64 v28; // r11
  unsigned __int64 v29; // rax
  unsigned __int64 v30; // rbx
  unsigned __int64 v31; // rcx
  unsigned __int64 v32; // rsi
  unsigned __int64 v33; // rdx
  unsigned __int64 v34; // r12
  unsigned __int64 v35; // rax
  unsigned __int64 v36; // r15
  unsigned __int64 v37; // r8
  unsigned __int64 v38; // r14
  unsigned __int64 v39; // r9
  unsigned __int64 v40; // rdi
  __int64 v41; // rcx
  __int64 v42; // r10
  unsigned __int64 v43; // rdx
  unsigned __int64 v44; // r8
  unsigned __int64 v45; // r9
  unsigned __int64 v46; // rcx
  unsigned __int64 v47; // r11
  __int64 v48; // rdx
  __int64 v49; // rbx
  unsigned __int64 v50; // rax
  unsigned __int64 v51; // rsi
  __int64 v52; // r13
  unsigned __int64 v53; // r15
  unsigned __int64 v54; // r14
  __int64 v55; // rdx
  unsigned __int64 v56; // r10
  unsigned __int64 v57; // rcx
  __int64 v58; // r9
  __int64 v59; // rdi
  __int64 v60; // rax
  __int64 v61; // rbx
  __int64 v62; // r12
  __int64 v63; // rcx
  __int64 v64; // rsi
  __int64 v65; // r11
  unsigned __int64 v66; // rcx
  unsigned __int64 v67; // rdx
  unsigned __int64 v68; // r8
  __int64 v69; // r10
  __int64 v70; // r9
  __int64 v71; // rax
  unsigned __int64 v72; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v73; // [rsp+30h] [rbp-D8h] BYREF
  unsigned __int64 v74; // [rsp+38h] [rbp-D0h] BYREF
  unsigned __int64 v75; // [rsp+40h] [rbp-C8h]
  unsigned __int64 v76; // [rsp+48h] [rbp-C0h]
  unsigned __int64 v77; // [rsp+50h] [rbp-B8h]
  unsigned __int64 v78; // [rsp+58h] [rbp-B0h]
  unsigned __int64 v79; // [rsp+60h] [rbp-A8h]
  unsigned __int64 v80; // [rsp+68h] [rbp-A0h]
  __int64 *v81; // [rsp+70h] [rbp-98h]
  __int64 v82; // [rsp+78h] [rbp-90h] BYREF
  __int64 v83; // [rsp+80h] [rbp-88h]
  __int64 v84; // [rsp+88h] [rbp-80h]
  __int64 v85; // [rsp+90h] [rbp-78h]
  __int64 v86; // [rsp+98h] [rbp-70h]
  __int64 v87; // [rsp+A0h] [rbp-68h]
  __int64 v88; // [rsp+A8h] [rbp-60h]
  __int64 v89; // [rsp+B0h] [rbp-58h]
  __int64 v90; // [rsp+B8h] [rbp-50h]
  __int64 v91; // [rsp+C0h] [rbp-48h]
  __int64 v92; // [rsp+C8h] [rbp-40h]
  __int64 v93; // [rsp+D0h] [rbp-38h]
  _BYTE v94[96]; // [rsp+D8h] [rbp-30h] BYREF
  unsigned __int128 v95; // [rsp+138h] [rbp+30h]
  unsigned __int64 v96; // [rsp+148h] [rbp+40h]
  unsigned __int64 v97; // [rsp+150h] [rbp+48h]
  unsigned __int64 v98; // [rsp+158h] [rbp+50h]
  unsigned __int64 v99; // [rsp+160h] [rbp+58h]
  unsigned __int64 v100; // [rsp+168h] [rbp+60h]
  unsigned __int64 v101; // [rsp+170h] [rbp+68h]
  unsigned __int64 v102; // [rsp+178h] [rbp+70h]
  unsigned __int64 v103; // [rsp+180h] [rbp+78h]
  unsigned __int64 v104; // [rsp+188h] [rbp+80h]
  __int64 v105; // [rsp+190h] [rbp+88h]
  unsigned __int64 v106; // [rsp+198h] [rbp+90h]
  unsigned __int8 v107; // [rsp+1A0h] [rbp+98h]

  LOWORD(v73) = *(_WORD *)a2;
  v106 = 0LL;
  v107 = 0;
  v95 = 0LL;
  SpookyHash::Update((SpookyHash *)&v82, &v73, 2uLL);
  v72 = *(_QWORD *)(a2 + 8);
  SpookyHash::Update((SpookyHash *)&v82, &v72, 8uLL);
  if ( v106 >= 0xC0 )
  {
    v4 = &v82;
    v5 = v107;
    v6 = v95;
    v7 = v96;
    v8 = v105;
    v76 = v99;
    v77 = v100;
    v78 = v101;
    v79 = v102;
    v80 = v103;
    v81 = &v82;
    v75 = v97;
    v72 = v98;
    v74 = v104;
    if ( v107 >= 0x60u )
    {
      v9 = v97 ^ (*((_QWORD *)&v95 + 1) + (v105 ^ (v95 + v82)));
      v10 = ((*((_QWORD *)&v95 + 1) + v83) ^ __ROL8__(v95 + v82, 11)) + (v104 ^ v96);
      v11 = (((v104 ^ v96) + v84) ^ __ROL8__(*((_QWORD *)&v95 + 1) + v83, 32)) + v9;
      v7 = ((v9 + v85) ^ __ROL8__((v104 ^ v96) + v84, 43)) + (v98 ^ v10);
      v12 = (v76 ^ v11) + v87;
      v75 = (((v98 ^ v10) + v86) ^ __ROL8__(v9 + v85, 31)) + (v76 ^ v11);
      v13 = (v77 ^ v7) + v88;
      v72 = (v12 ^ __ROL8__((v98 ^ v10) + v86, 17)) + (v77 ^ v7);
      v76 = (v13 ^ __ROL8__(v12, 28)) + (v78 ^ v75);
      v14 = (((v78 ^ v75) + v89) ^ __ROL8__(v13, 39)) + (v79 ^ v72);
      v15 = (v79 ^ v72) + v90;
      v77 = v14;
      v16 = (v103 ^ v76) + v91;
      v78 = (v15 ^ __ROL8__((v78 ^ v75) + v89, 57)) + (v103 ^ v76);
      v17 = (*((_QWORD *)&v95 + 1) + (v105 ^ (v95 + v82))) ^ v78;
      v79 = (v16 ^ __ROL8__(v15, 55)) + (v74 ^ v14);
      v18 = (v17 + v93) ^ __ROL8__((v74 ^ v14) + v92, 22);
      v80 = (((v74 ^ v14) + v92) ^ __ROL8__(v16, 54)) + v17;
      v8 = __ROL8__(v17 + v93, 46);
      v4 = (__int64 *)v94;
      v5 = v107 - 96;
      v81 = (__int64 *)v94;
      v74 = v18 + (v10 ^ v79);
      v6 = __PAIR128__(v11 ^ v80, v10 ^ v79);
    }
    memset_0((char *)v4 + v5, 0, 96LL - v5);
    v19 = v81;
    v20 = *((_QWORD *)&v6 + 1) + v81[1];
    v21 = *v81;
    v22 = v7 + v81[2];
    v23 = v75 + v81[3];
    v24 = v72 + v81[4];
    v25 = v79 + v81[8];
    *((_BYTE *)v81 + 95) = v5;
    v26 = v8 + v20 + v19[11];
    v27 = v26 ^ v22;
    v28 = v6 + v27 + v21;
    v29 = v28 ^ v23;
    v30 = __ROL8__(v20, 44) + v29;
    v31 = v30 ^ v24;
    v32 = __ROL8__(v27, 15) + v31;
    v33 = v32 ^ (v76 + v19[5]);
    v34 = __ROL8__(v29, 34) + v33;
    v35 = v34 ^ (v77 + v19[6]);
    v36 = __ROL8__(v31, 21) + v35;
    v37 = v36 ^ (v78 + v19[7]);
    v38 = __ROL8__(v33, 38) + v37;
    v39 = v38 ^ v25;
    v40 = __ROL8__(v35, 33) + v39;
    v41 = v40 ^ (v80 + v19[9]);
    v42 = __ROL8__(v37, 10) + v41;
    v43 = v42 ^ (v74 + v81[10]);
    v44 = __ROL8__(v39, 13) + v43;
    v45 = __ROL8__(v41, 38) + (v26 ^ v44);
    v46 = v28 ^ v45;
    v47 = __ROL8__(v43, 53) + (v28 ^ v45);
    v48 = v30 ^ v47;
    v49 = __ROL8__(v26 ^ v44, 42) + (v30 ^ v47);
    v50 = v32 ^ v49;
    v51 = __ROL8__(v46, 54) + (v32 ^ v49);
    v52 = (v34 ^ v51) + __ROL8__(v48, 44);
    v72 = (v36 ^ v52) + __ROL8__(v50, 15);
    v75 = (v38 ^ v72) + __ROL8__(v34 ^ v51, 34);
    v53 = (v40 ^ v75) + __ROL8__(v36 ^ v52, 21);
    v54 = (v42 ^ v53) + __ROL8__(v38 ^ v72, 38);
    v55 = __ROL8__(v42 ^ v53, 10);
    v56 = (v44 ^ v54) + __ROL8__(v40 ^ v75, 33);
    v57 = v45 ^ v56;
    v58 = (v45 ^ v56) + v55;
    v59 = (v47 ^ v58) + __ROL8__(v44 ^ v54, 13);
    v60 = v49 ^ v59;
    v61 = __ROL8__(v57, 38) + (v49 ^ v59);
    v62 = __ROL8__(v47 ^ v58, 53) + (v51 ^ v61);
    v63 = __ROL8__(v51 ^ v61, 54);
    v64 = __ROL8__(v60, 42) + (v52 ^ v62);
    v65 = v63 + (v72 ^ v64);
    v66 = v53 ^ ((v75 ^ v65) + __ROL8__(v52 ^ v62, 44));
    v67 = v54 ^ (v66 + __ROL8__(v72 ^ v64, 15));
    v68 = v56 ^ (v67 + __ROL8__(v75 ^ v65, 34));
    v69 = v58 ^ (v68 + __ROL8__(v66, 21));
    v70 = v59 ^ (v69 + __ROL8__(v67, 38));
    v71 = v70 + __ROL8__(v68, 33);
    return __ROL8__(
             v65 ^ (__ROL8__(v61 ^ v71, 38) + (v64 ^ (__ROL8__(v70, 13) + (v62 ^ (__ROL8__(v69, 10) + (v61 ^ v71)))))),
             54);
  }
  else
  {
    v72 = *((_QWORD *)&v95 + 1);
    v74 = v95;
    SpookyHash::Short(&v82, v106, &v74, &v72);
    return v74;
  }
}
