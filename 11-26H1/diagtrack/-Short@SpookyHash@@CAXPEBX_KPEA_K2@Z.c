/*
 * XREFs of ?Short@SpookyHash@@CAXPEBX_KPEA_K2@Z @ 0x1800AEE40
 * Callers:
 *     ??R?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@QEBA_KAEBUScenarioDbLookupPair@Diagnostics@Microsoft@@@Z @ 0x1800ACAEC (--R-$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@QEBA_KAEBUScenarioDbLookupPair@Diag.c)
 *     ??$_Try_emplace@AEBUScenarioDbLookupPair@Diagnostics@Microsoft@@$$V@?$_Hash@V?$_Umap_traits@UScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@ScenarioObjectCache@23@V?$_Uhash_compare@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@@std@@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@ScenarioObjectCache@23@@std@@@7@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_List_node@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@ScenarioObjectCache@23@@std@@PEAX@std@@_N@1@AEBUScenarioDbLookupPair@Diagnostics@Microsoft@@@Z @ 0x1800AD004 (--$_Try_emplace@AEBUScenarioDbLookupPair@Diagnostics@Microsoft@@$$V@-$_Hash@V-$_Umap_traits@USce.c)
 *     ?GetTriggerMapHash@ETWTriggerDef@Diagnostics@Microsoft@@UEBA_KXZ @ 0x1800AD6F0 (-GetTriggerMapHash@ETWTriggerDef@Diagnostics@Microsoft@@UEBA_KXZ.c)
 *     ??$?RUScenarioDbLookupPair@Diagnostics@Microsoft@@@?$_Uhash_compare@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@@std@@QEBA_KAEBUScenarioDbLookupPair@Diagnostics@Microsoft@@@Z @ 0x1800ADC58 (--$-RUScenarioDbLookupPair@Diagnostics@Microsoft@@@-$_Uhash_compare@UScenarioDbLookupPair@Diagno.c)
 *     ?Final@SpookyHash@@QEAAXPEA_K0@Z @ 0x1800AE930 (-Final@SpookyHash@@QEAAXPEA_K0@Z.c)
 *     ??$?RU_GUID@@@?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@QEBA_KAEBU_GUID@@@Z @ 0x1800AF210 (--$-RU_GUID@@@-$_Uhash_compare@U_GUID@@U-$hash@U_GUID@@@std@@U-$equal_to@U_GUID@@@3@@std@@QEBA_K.c)
 *     ?Hash128@SpookyHash@@SAXPEBX_KPEA_K2@Z @ 0x1800AF250 (-Hash128@SpookyHash@@SAXPEBX_KPEA_K2@Z.c)
 *     ??$emplace_hint@AEBUScenarioDbLookupPair@Diagnostics@Microsoft@@@?$_Hash@V?$_Uset_traits@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$_Uhash_compare@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@@std@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@5@$0A@@std@@@std@@QEAA?AV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@@1@V21@AEBUScenarioDbLookupPair@Diagnostics@Microsoft@@@Z @ 0x1800AFD00 (--$emplace_hint@AEBUScenarioDbLookupPair@Diagnostics@Microsoft@@@-$_Hash@V-$_Uset_traits@UScenar.c)
 * Callees:
 *     <none>
 */

void __fastcall SpookyHash::Short(char *a1, unsigned __int64 a2, unsigned __int64 *a3, unsigned __int64 *a4)
{
  __int64 v4; // rbx
  __int64 v5; // r12
  unsigned __int64 v6; // rdi
  unsigned __int64 v7; // rsi
  unsigned __int64 v10; // r11
  unsigned __int64 v11; // r11
  __int64 v12; // rax
  unsigned __int64 v13; // r11
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // rcx
  __int64 v18; // r9
  __int64 v19; // r10
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // r8
  __int64 v24; // r9
  __int64 v25; // rcx
  __int64 v26; // r9
  __int64 v27; // r10
  __int64 v28; // rcx
  __int64 v29; // rax
  __int64 v30; // rcx
  unsigned __int64 v31; // rax
  char *i; // rbp
  unsigned __int64 v33; // r9
  unsigned __int64 v34; // r10
  unsigned __int64 v35; // r11
  __int64 v36; // r9
  unsigned __int64 v37; // rax
  unsigned __int64 v38; // r10
  __int64 v39; // r8
  __int64 v40; // r11
  __int64 v41; // rax
  __int64 v42; // r9
  __int64 v43; // r8
  __int64 v44; // r10
  __int64 v45; // rax
  __int64 v46; // r11
  __int64 v47; // r8
  __int64 v48; // r9
  __int64 v49; // rax
  __int64 v50; // r10
  unsigned __int64 v51; // r9
  unsigned __int64 v52; // r10
  unsigned __int64 v53; // r11
  __int64 v54; // r9
  unsigned __int64 v55; // rax
  unsigned __int64 v56; // r10
  __int64 v57; // r8
  __int64 v58; // r11
  __int64 v59; // rax
  __int64 v60; // r9
  __int64 v61; // r8
  __int64 v62; // r10
  __int64 v63; // rax
  __int64 v64; // r11
  __int64 v65; // rbx
  __int64 v66; // rax
  __int64 v67; // r10
  __int64 v68; // r9
  __int64 v69; // r8

  v4 = *a3;
  v5 = *a4;
  v6 = a2 & 0x1F;
  v7 = 0xDEADBEEFDEADBEEFuLL;
  v10 = 0xDEADBEEFDEADBEEFuLL;
  if ( a2 > 0xF )
  {
    for ( i = &a1[a2 & 0xFFFFFFFFFFFFFFE0uLL]; a1 < i; a1 += 32 )
    {
      v51 = v10 + *((_QWORD *)a1 + 1);
      v52 = v51 + __ROL8__(v7 + *(_QWORD *)a1, 50);
      v53 = __ROL8__(v51, 52) + (v4 ^ v52);
      v54 = __ROL8__(v4 ^ v52, 30) + (v5 ^ v53);
      v55 = v52 ^ v54;
      v56 = __ROL8__(v5 ^ v53, 41) + (v52 ^ v54);
      v57 = v53 ^ v56;
      v58 = __ROL8__(v55, 54) + (v53 ^ v56);
      v59 = v54 ^ v58;
      v60 = __ROL8__(v57, 48) + (v54 ^ v58);
      v61 = v56 ^ v60;
      v62 = __ROL8__(v59, 38) + (v56 ^ v60);
      v63 = v58 ^ v62;
      v64 = __ROL8__(v61, 37) + (v58 ^ v62);
      v65 = __ROL8__(v63, 62) + (v60 ^ v64);
      v66 = v62 ^ v65;
      v67 = __ROL8__(v60 ^ v64, 34) + (v62 ^ v65);
      v68 = __ROL8__(v66, 5) + (v64 ^ v67);
      v7 = v65 ^ v68;
      v69 = (v65 ^ v68) + __ROL8__(v64 ^ v67, 36);
      v4 = v68 + *((_QWORD *)a1 + 2);
      v5 = v69 + *((_QWORD *)a1 + 3);
      v10 = v67 ^ v69;
    }
    if ( v6 >= 0x10 )
    {
      v33 = v10 + *((_QWORD *)a1 + 1);
      v34 = v33 + __ROL8__(v7 + *(_QWORD *)a1, 50);
      a1 += 16;
      v35 = __ROL8__(v33, 52) + (v4 ^ v34);
      v36 = __ROL8__(v4 ^ v34, 30) + (v5 ^ v35);
      v37 = v34 ^ v36;
      v38 = __ROL8__(v5 ^ v35, 41) + (v34 ^ v36);
      v39 = v35 ^ v38;
      v40 = __ROL8__(v37, 54) + (v35 ^ v38);
      v41 = v36 ^ v40;
      v42 = __ROL8__(v39, 48) + (v36 ^ v40);
      v43 = v38 ^ v42;
      v44 = __ROL8__(v41, 38) + (v38 ^ v42);
      v45 = v40 ^ v44;
      v46 = __ROL8__(v43, 37) + (v40 ^ v44);
      v47 = v42 ^ v46;
      v48 = __ROL8__(v45, 62) + (v42 ^ v46);
      v49 = v44 ^ v48;
      v50 = __ROL8__(v47, 34) + (v44 ^ v48);
      v4 = __ROL8__(v49, 5) + (v46 ^ v50);
      v7 = v48 ^ v4;
      v5 = __ROL8__(v46 ^ v50, 36) + (v48 ^ v4);
      v10 = v50 ^ v5;
      v6 -= 16LL;
    }
  }
  v11 = (a2 << 56) + v10;
  if ( v6 == 10 )
  {
LABEL_3:
    v11 += (unsigned __int64)(unsigned __int8)a1[9] << 8;
LABEL_4:
    v12 = (unsigned __int8)a1[8];
LABEL_5:
    v11 += v12;
LABEL_6:
    v7 += *(_QWORD *)a1;
  }
  else
  {
    if ( v6 )
    {
      switch ( v6 )
      {
        case 1uLL:
          goto LABEL_26;
        case 2uLL:
          goto LABEL_25;
        case 3uLL:
          v7 += (unsigned __int64)(unsigned __int8)a1[2] << 16;
LABEL_25:
          v7 += (unsigned __int64)(unsigned __int8)a1[1] << 8;
LABEL_26:
          v7 += (unsigned __int8)*a1;
          goto LABEL_7;
        case 4uLL:
          goto LABEL_23;
        case 5uLL:
          goto LABEL_22;
        case 6uLL:
          goto LABEL_21;
        case 7uLL:
          v7 += (unsigned __int64)(unsigned __int8)a1[6] << 48;
LABEL_21:
          v7 += (unsigned __int64)(unsigned __int8)a1[5] << 40;
LABEL_22:
          v7 += (unsigned __int64)(unsigned __int8)a1[4] << 32;
LABEL_23:
          v7 += *(unsigned int *)a1;
          goto LABEL_7;
        case 8uLL:
          goto LABEL_6;
        case 9uLL:
          goto LABEL_4;
        case 0xBuLL:
          v11 += (unsigned __int64)(unsigned __int8)a1[10] << 16;
          goto LABEL_3;
        case 0xCuLL:
          goto LABEL_19;
        case 0xDuLL:
          goto LABEL_18;
        case 0xEuLL:
          goto LABEL_17;
        case 0xFuLL:
          v11 += (unsigned __int64)(unsigned __int8)a1[14] << 48;
LABEL_17:
          v11 += (unsigned __int64)(unsigned __int8)a1[13] << 40;
LABEL_18:
          v11 += (unsigned __int64)(unsigned __int8)a1[12] << 32;
LABEL_19:
          v12 = *((unsigned int *)a1 + 2);
          goto LABEL_5;
        default:
          goto LABEL_7;
      }
    }
    v7 -= 0x2152411021524111LL;
    v11 -= 0x2152411021524111LL;
  }
LABEL_7:
  v13 = v7 ^ v11;
  v14 = __ROL8__(v7, 15);
  v15 = __ROL8__(v13 + v14, 52);
  v16 = (v4 ^ (v13 + v14)) + v15;
  v17 = v5 ^ v16;
  v18 = __ROL8__(v16, 26);
  v19 = __ROL8__(v17 + v18, 51);
  v20 = (v14 ^ (v17 + v18)) + v19;
  v21 = v15 ^ v20;
  v22 = __ROL8__(v20, 28);
  v23 = __ROL8__(v21 + v22, 9);
  v24 = (v18 ^ (v21 + v22)) + v23;
  v25 = v19 ^ v24;
  v26 = __ROL8__(v24, 47);
  v27 = __ROL8__(v25 + v26, 54);
  v28 = (v23 ^ ((v22 ^ (v25 + v26)) + v27)) + __ROL8__((v22 ^ (v25 + v26)) + v27, 32);
  v29 = (v26 ^ v28) + __ROL8__(v28, 25);
  v30 = v27 ^ v29;
  v31 = __ROL8__(v29, 63);
  *a3 = v31;
  *a4 = v31 + v30;
}
