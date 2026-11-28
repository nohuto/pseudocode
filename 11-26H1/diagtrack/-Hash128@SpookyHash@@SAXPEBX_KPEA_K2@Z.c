/*
 * XREFs of ?Hash128@SpookyHash@@SAXPEBX_KPEA_K2@Z @ 0x1800AF250
 * Callers:
 *     ?_Unchecked_erase@?$_Hash@V?$_Umap_traits@U_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@AEAAPEAU?$_List_node@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@PEAX@2@PEAU32@@Z @ 0x18002F544 (-_Unchecked_erase@-$_Hash@V-$_Umap_traits@U_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@V.c)
 *     ?DoPersistEvent@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEAVInsertEventRecordWorkItem@123@@Z @ 0x180031F54 (-DoPersistEvent@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEAVInsertEventRecordWorkItem.c)
 *     ?AddEpochAndSeq@IAsimovEvent@Diagnostics@Microsoft@@QEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@K@Z @ 0x180045BEC (-AddEpochAndSeq@IAsimovEvent@Diagnostics@Microsoft@@QEAAXAEAVAsimovSharedPartAState@23@VJsonCons.c)
 *     ?GetScenarioById@ScenarioCacheLRU@Diagnostics@Microsoft@@UEAA?AV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x1800B04E0 (-GetScenarioById@ScenarioCacheLRU@Diagnostics@Microsoft@@UEAA-AV-$shared_ptr@$$CBVIScenarioDef@D.c)
 *     _Microsoft::Diagnostics::AsimovSharedPartAState::GetXuidsString_::_2_::_lambda_1_::operator() @ 0x1800B416C (_Microsoft--Diagnostics--AsimovSharedPartAState--GetXuidsString_--_2_--_lambda_1_--operator().c)
 *     ?AddTrigger@EventRateMonitor@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x1800BBDD0 (-AddTrigger@EventRateMonitor@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 *     ?_Forced_rehash@?$_Hash@V?$_Uset_traits@U_GUID@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U_GUID@@@3@$0A@@std@@@std@@IEAAX_K@Z @ 0x1800E0BEC (-_Forced_rehash@-$_Hash@V-$_Uset_traits@U_GUID@@V-$_Uhash_compare@U_GUID@@U-$hash@U_GUID@@@std@@.c)
 *     ??$emplace@U_GUID@@@?$_Hash@V?$_Uset_traits@U_GUID@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U_GUID@@@3@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U_GUID@@@std@@@std@@@std@@_N@1@$$QEAU_GUID@@@Z @ 0x1800E1624 (--$emplace@U_GUID@@@-$_Hash@V-$_Uset_traits@U_GUID@@V-$_Uhash_compare@U_GUID@@U-$hash@U_GUID@@@s.c)
 *     ?ReadScenarioParseResults@ScenarioManager@Diagnostics@Microsoft@@CAXAEAUScenarioStorageState@23@@Z @ 0x1800F040C (-ReadScenarioParseResults@ScenarioManager@Diagnostics@Microsoft@@CAXAEAUScenarioStorageState@23@.c)
 *     ??$_Insert_or_assign@AEBU_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@@?$unordered_map@U_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@6@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@@std@@@6@@std@@AEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@AEBU_GUID@@$$QEAUScenarioStateMapEntry@Diagnostics@Microsoft@@@Z @ 0x1800F0840 (--$_Insert_or_assign@AEBU_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@@-$unordered_map@U.c)
 *     ?ParseSetScenarioState@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@AEAUScenarioStorageState@23@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@VScenarioActivityState@23@@Z @ 0x1800F09C4 (-ParseSetScenarioState@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@AEAUScena.c)
 *     ??$emplace@AEBU?$pair@$$CBU_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@@std@@@?$_Hash@V?$_Umap_traits@U_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@AEBU?$pair@$$CBU_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@@1@@Z @ 0x1800F0CB8 (--$emplace@AEBU-$pair@$$CBU_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@@std@@@-$_Hash@V.c)
 *     ?ComputeHash@UtcJsonEtwReader@@AEAA_KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@_N@Z @ 0x180143908 (-ComputeHash@UtcJsonEtwReader@@AEAA_KV-$span@$$CBW4byte@gsl@@$0-0@gsl@@_N@Z.c)
 *     ??$_Try_emplace@AEBU_GUID@@$$V@?$_Hash@V?$_Umap_traits@U_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_List_node@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@PEAX@std@@_N@1@AEBU_GUID@@@Z @ 0x18015B4CC (--$_Try_emplace@AEBU_GUID@@$$V@-$_Hash@V-$_Umap_traits@U_GUID@@UThrottleProducerInfo@Diagnostics.c)
 *     ?_Unchecked_erase@?$_Hash@V?$_Umap_traits@U_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@AEAAPEAU?$_List_node@U?$pair@$$CBU_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@@std@@PEAX@2@PEAU32@@Z @ 0x180160AB4 (-_Unchecked_erase@-$_Hash@V-$_Umap_traits@U_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@.c)
 *     ?_Forced_rehash@?$_Hash@V?$_Umap_traits@U_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@IEAAX_K@Z @ 0x180166840 (-_Forced_rehash@-$_Hash@V-$_Umap_traits@U_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@V-.c)
 *     ?PiiHash@@YA_K_KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x18016DF14 (-PiiHash@@YA_K_KV-$span@$$CBW4byte@gsl@@$0-0@gsl@@@Z.c)
 * Callees:
 *     ?Short@SpookyHash@@CAXPEBX_KPEA_K2@Z @ 0x1800AEE40 (-Short@SpookyHash@@CAXPEBX_KPEA_K2@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1801FF954 (memcpy_0.c)
 *     memset_0 @ 0x1801FF960 (memset_0.c)
 */

void __fastcall SpookyHash::Hash128(char *a1, unsigned __int64 a2, unsigned __int64 *a3, unsigned __int64 *a4)
{
  unsigned __int64 v4; // r10
  unsigned __int64 v5; // r11
  unsigned __int64 v6; // r13
  unsigned __int64 v7; // r14
  unsigned __int64 v8; // rdi
  unsigned __int64 v9; // r9
  unsigned __int64 v10; // r15
  unsigned __int64 v11; // rsi
  unsigned __int64 v12; // r8
  char *v13; // r12
  __int64 *v14; // rbx
  unsigned __int64 v15; // rdx
  unsigned __int64 v16; // r10
  __int64 v17; // rcx
  unsigned __int64 v18; // r10
  __int64 v19; // r13
  unsigned __int64 v20; // r10
  unsigned __int64 v21; // r8
  __int64 v22; // r13
  unsigned __int64 v23; // rdx
  unsigned __int64 v24; // r8
  unsigned __int64 v25; // rdx
  unsigned __int64 v26; // r13
  unsigned __int64 v27; // rcx
  unsigned __int64 v28; // rdi
  unsigned __int64 v29; // r8
  unsigned __int64 v30; // rdx
  unsigned __int64 v31; // r15
  unsigned __int64 v32; // rcx
  unsigned __int64 v33; // rdi
  unsigned __int64 v34; // rsi
  unsigned __int64 v35; // rdx
  unsigned __int64 v36; // r15
  unsigned __int64 v37; // r11
  unsigned __int64 v38; // rsi
  unsigned __int64 v39; // r14
  unsigned __int64 v40; // r11
  unsigned __int64 v41; // rcx
  unsigned __int64 v42; // r10
  unsigned __int64 v43; // r11
  unsigned __int64 v44; // r13
  __int64 v45; // rcx
  char *v46; // rbx
  unsigned __int64 v47; // r10
  unsigned __int64 v48; // r8
  unsigned __int64 v49; // r13
  unsigned __int64 v50; // rcx
  unsigned __int64 v51; // r11
  unsigned __int64 v52; // rdx
  unsigned __int64 v53; // rsi
  unsigned __int64 v54; // r8
  unsigned __int64 v55; // r14
  unsigned __int64 v56; // rcx
  unsigned __int64 v57; // r12
  unsigned __int64 v58; // r9
  unsigned __int64 v59; // r15
  unsigned __int64 v60; // r8
  unsigned __int64 v61; // rdi
  unsigned __int64 v62; // rdx
  unsigned __int64 v63; // rbx
  unsigned __int64 v64; // rcx
  unsigned __int64 v65; // r9
  unsigned __int64 v66; // r8
  __int64 v67; // rax
  unsigned __int64 v68; // r10
  __int64 v69; // rcx
  __int64 v70; // r11
  __int64 v71; // rax
  __int64 v72; // rsi
  unsigned __int64 v73; // rdx
  unsigned __int64 v74; // r14
  __int64 v75; // r13
  __int64 v76; // r12
  __int64 v77; // r15
  __int64 v78; // rax
  unsigned __int64 v79; // r9
  __int64 v80; // rdi
  __int64 v81; // rax
  __int64 v82; // rbx
  __int64 v83; // r11
  __int64 v84; // rdx
  __int64 v85; // rsi
  __int64 v86; // r10
  __int64 v87; // r14
  __int64 v88; // rcx
  __int64 v89; // rdx
  __int64 v90; // r8
  __int64 v91; // r9
  __int64 v92; // rax
  __int64 v93; // rdx
  __int64 v94; // rcx
  unsigned __int64 v95; // [rsp+20h] [rbp-E0h]
  unsigned __int64 v96; // [rsp+20h] [rbp-E0h]
  unsigned __int64 v97; // [rsp+28h] [rbp-D8h]
  unsigned __int64 v98; // [rsp+28h] [rbp-D8h]
  unsigned __int64 v99; // [rsp+30h] [rbp-D0h]
  unsigned __int64 v100; // [rsp+38h] [rbp-C8h]
  unsigned __int64 v101; // [rsp+40h] [rbp-C0h]
  unsigned __int64 v102; // [rsp+48h] [rbp-B8h]
  char *v103; // [rsp+50h] [rbp-B0h]
  unsigned __int64 v104; // [rsp+50h] [rbp-B0h]
  __int64 v106; // [rsp+58h] [rbp-A8h]
  unsigned __int64 v107; // [rsp+60h] [rbp-A0h]
  unsigned __int64 v108; // [rsp+68h] [rbp-98h]
  unsigned __int64 v109; // [rsp+70h] [rbp-90h]
  __int64 v112; // [rsp+90h] [rbp-70h] BYREF
  __int64 v113; // [rsp+98h] [rbp-68h]
  __int64 v114; // [rsp+A0h] [rbp-60h]
  __int64 v115; // [rsp+A8h] [rbp-58h]
  __int64 v116; // [rsp+B0h] [rbp-50h]
  __int64 v117; // [rsp+B8h] [rbp-48h]
  __int64 v118; // [rsp+C0h] [rbp-40h]
  __int64 v119; // [rsp+C8h] [rbp-38h]
  __int64 v120; // [rsp+D0h] [rbp-30h]
  __int64 v121; // [rsp+D8h] [rbp-28h]
  __int64 v122; // [rsp+E0h] [rbp-20h]
  __int64 v123; // [rsp+E8h] [rbp-18h]

  v4 = a2;
  v103 = a1;
  if ( a2 >= 0xC0 )
  {
    v5 = *a3;
    v6 = 0xDEADBEEFDEADBEEFuLL;
    v7 = *a4;
    v108 = *a3;
    v8 = *a3;
    v9 = *a3;
    v100 = *a3;
    v10 = v7;
    v97 = *a3;
    v11 = 0xDEADBEEFDEADBEEFuLL;
    v109 = v7;
    v12 = 0xDEADBEEFDEADBEEFuLL;
    v101 = v7;
    v13 = &a1[96 * (a2 / 0x60)];
    v95 = v7;
    v107 = 0xDEADBEEFDEADBEEFuLL;
    v102 = 0xDEADBEEFDEADBEEFuLL;
    v99 = 0xDEADBEEFDEADBEEFuLL;
    if ( a1 < v13 )
    {
      v14 = (__int64 *)(a1 + 16);
      do
      {
        v15 = v12 ^ v7;
        v16 = v9 + *(v14 - 2);
        v17 = __ROL8__(v16, 11);
        v18 = v6 ^ v16;
        v19 = *v14;
        v20 = v95 + v18;
        v21 = *(v14 - 1) + v95;
        v14 += 12;
        v22 = v15 + v19;
        v98 = v15 + (v21 ^ v17);
        v23 = (v22 ^ __ROL8__(v21, 32)) + (v100 ^ v20);
        v24 = (v100 ^ v20) + *(v14 - 11);
        v96 = v23;
        v25 = v102 ^ v23;
        v26 = (v101 ^ v98) + (v24 ^ __ROL8__(v22, 43));
        v27 = *(v14 - 10) + (v101 ^ v98);
        v28 = v26 ^ v8;
        v99 = v26;
        v29 = v25 + (v27 ^ __ROL8__(v24, 31));
        v30 = *(v14 - 9) + v25;
        v31 = v29 ^ v10;
        v100 = v29;
        v12 = v26;
        v32 = v28 + (v30 ^ __ROL8__(v27, 17));
        v33 = *(v14 - 8) + v28;
        v34 = v32 ^ v11;
        v101 = v32;
        v35 = v31 + (v33 ^ __ROL8__(v30, 28));
        v36 = *(v14 - 7) + v31;
        v37 = v35 ^ v5;
        v102 = v35;
        v8 = v34 + (v36 ^ __ROL8__(v33, 39));
        v38 = *(v14 - 6) + v34;
        v39 = v8 ^ v7;
        v10 = v37 + (v38 ^ __ROL8__(v36, 57));
        v40 = *(v14 - 5) + v37;
        v41 = v39 + *(v14 - 4);
        v42 = v10 ^ v20;
        v11 = v39 + (v40 ^ __ROL8__(v38, 55));
        v43 = v41 ^ __ROL8__(v40, 54);
        v44 = v42 + *(v14 - 3);
        v9 = v11 ^ v98;
        v45 = v44 ^ __ROL8__(v41, 22);
        v97 = v9;
        v5 = v42 + v43;
        v6 = __ROL8__(v44, 46);
        v95 = v5 ^ v96;
        v7 = v45 + v9;
      }
      while ( v14 - 2 < (__int64 *)v13 );
      a1 = v103;
      v4 = a2;
      v109 = v7;
      v107 = v11;
      v108 = v5;
    }
    v46 = &a1[v4 - (_QWORD)v13];
    memcpy_0(&v112, v13, (size_t)v46);
    memset_0((char *)&v112 + (_QWORD)v46, 0, 96LL - (_QWORD)v46);
    HIBYTE(v123) = (_BYTE)v46;
    v47 = v6 + v95 + v113 + v123;
    v48 = v47 ^ (v99 + v114);
    v49 = v97 + v48 + v112;
    v50 = v49 ^ (v115 + v100);
    v51 = __ROL8__(v95 + v113, 44) + v50;
    v52 = v51 ^ (v116 + v101);
    v53 = __ROL8__(v48, 15) + v52;
    v54 = v53 ^ (v102 + v117);
    v55 = __ROL8__(v50, 34) + v54;
    v56 = v55 ^ (v8 + v118);
    v57 = __ROL8__(v52, 21) + v56;
    v58 = v57 ^ (v10 + v119);
    v59 = __ROL8__(v54, 38) + v58;
    v60 = v59 ^ (v107 + v120);
    v61 = __ROL8__(v56, 33) + v60;
    v62 = v61 ^ (v108 + v121);
    v63 = __ROL8__(v58, 10) + v62;
    v64 = v63 ^ (v122 + v109);
    v65 = __ROL8__(v60, 13) + v64;
    v66 = __ROL8__(v62, 38) + (v47 ^ v65);
    v67 = __ROL8__(v47 ^ v65, 42);
    v68 = __ROL8__(v64, 53) + (v49 ^ v66);
    v69 = v51 ^ v68;
    v70 = v67 + v69;
    v71 = v53 ^ (v67 + v69);
    v72 = __ROL8__(v49 ^ v66, 54) + v71;
    v73 = v55 ^ v72;
    v74 = (v55 ^ v72) + __ROL8__(v69, 44);
    v75 = (v57 ^ v74) + __ROL8__(v71, 15);
    v106 = (v59 ^ v75) + __ROL8__(v73, 34);
    v104 = (v61 ^ v106) + __ROL8__(v57 ^ v74, 21);
    v76 = (v63 ^ v104) + __ROL8__(v59 ^ v75, 38);
    v77 = (v65 ^ v76) + __ROL8__(v61 ^ v106, 33);
    v78 = __ROL8__(v65 ^ v76, 13);
    v79 = (v66 ^ v77) + __ROL8__(v63 ^ v104, 10);
    v80 = (v68 ^ v79) + v78;
    v81 = v70 ^ v80;
    v82 = __ROL8__(v66 ^ v77, 38) + (v70 ^ v80);
    v83 = __ROL8__(v68 ^ v79, 53) + (v72 ^ v82);
    v84 = __ROL8__(v72 ^ v82, 54);
    v85 = __ROL8__(v81, 42) + (v74 ^ v83);
    v86 = v84 + (v75 ^ v85);
    v87 = (v106 ^ v86) + __ROL8__(v74 ^ v83, 44);
    v88 = v76 ^ ((v104 ^ v87) + __ROL8__(v75 ^ v85, 15));
    v89 = v77 ^ (v88 + __ROL8__(v106 ^ v86, 34));
    v90 = v79 ^ (v89 + __ROL8__(v104 ^ v87, 21));
    v91 = v80 ^ (v90 + __ROL8__(v88, 38));
    v92 = v82 ^ (v91 + __ROL8__(v89, 33));
    v93 = v83 ^ (__ROL8__(v90, 10) + v92);
    v94 = v86 ^ (__ROL8__(v92, 38) + (v85 ^ (__ROL8__(v91, 13) + v93)));
    *a3 = __ROL8__(v94, 54);
    *a4 = v87 ^ (__ROL8__(v93, 53) + v94);
  }
  else
  {
    SpookyHash::Short(a1, a2, a3, a4);
  }
}
