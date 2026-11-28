/*
 * XREFs of ?Final@SpookyHash@@QEAAXPEA_K0@Z @ 0x180090D00
 * Callers:
 *     ?StoreAggregateFieldData@UtcJsonEtwReader@@AEAAXVJsonIterator@@E@Z @ 0x18004CC64 (-StoreAggregateFieldData@UtcJsonEtwReader@@AEAAXVJsonIterator@@E@Z.c)
 *     ?GetTriggerNameHash@ITriggerInst@Diagnostics@Microsoft@@SA_KAEBV123@@Z @ 0x180091560 (-GetTriggerNameHash@ITriggerInst@Diagnostics@Microsoft@@SA_KAEBV123@@Z.c)
 *     ?GetScenarioGuidHash@ScenarioStorageSql@Diagnostics@Microsoft@@SA_KAEBU_GUID@@@Z @ 0x180091D04 (-GetScenarioGuidHash@ScenarioStorageSql@Diagnostics@Microsoft@@SA_KAEBU_GUID@@@Z.c)
 *     _Microsoft::Diagnostics::ITriggerInst::PopulateAggregationKeyFields_::_2_::_lambda_1_::operator() @ 0x180091DC8 (_Microsoft--Diagnostics--ITriggerInst--PopulateAggregationKeyFields_--_2_--_lambda_1_--operator(.c)
 *     ?SetHash@IHashable@Diagnostics@Microsoft@@MEAAXAEAVSpookyWrapper@@@Z @ 0x180091F90 (-SetHash@IHashable@Diagnostics@Microsoft@@MEAAXAEAVSpookyWrapper@@@Z.c)
 *     ?SetAggregatedEventMetadata@ITriggerInst@Diagnostics@Microsoft@@QEAAXV?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@Z @ 0x1800AFE04 (-SetAggregatedEventMetadata@ITriggerInst@Diagnostics@Microsoft@@QEAAXV-$shared_ptr@VIMetricEvent.c)
 *     ?PopulatePreaggregatedMetricData@ITriggerInst@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x1800FE7D4 (-PopulatePreaggregatedMetricData@ITriggerInst@Diagnostics@Microsoft@@QEAAX_K@Z.c)
 *     ?CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18011A030 (-CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     ?CacheHash@IFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18011AC70 (-CacheHash@IFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     ?GetNamespaceHash@ScenarioStorageSql@Diagnostics@Microsoft@@SA_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18013712C (-GetNamespaceHash@ScenarioStorageSql@Diagnostics@Microsoft@@SA_KV-$basic_string_view@_WU-$char_t.c)
 *     ?GetTriggerAndMetricNameHash@ITriggerInst@Diagnostics@Microsoft@@QEAA_KXZ @ 0x18013C8BC (-GetTriggerAndMetricNameHash@ITriggerInst@Diagnostics@Microsoft@@QEAA_KXZ.c)
 *     ?CacheHash@ITraceProfileDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18014D5A0 (-CacheHash@ITraceProfileDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     ?CacheHash@ITriggerDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18014F180 (-CacheHash@ITriggerDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     ?GetTriggerMapHash@TimeTriggerDef@Diagnostics@Microsoft@@UEBA_KXZ @ 0x180152250 (-GetTriggerMapHash@TimeTriggerDef@Diagnostics@Microsoft@@UEBA_KXZ.c)
 *     ?GetSignature@EventSignatureBuilder@Diagnostics@Microsoft@@QEAA_KXZ @ 0x18015CBE8 (-GetSignature@EventSignatureBuilder@Diagnostics@Microsoft@@QEAA_KXZ.c)
 *     ?CalculateHash@CoreBlockedBySamplingCache@Diagnostics@Microsoft@@AEAA_KAEBVETWTriggerInst@23@@Z @ 0x18017AC2C (-CalculateHash@CoreBlockedBySamplingCache@Diagnostics@Microsoft@@AEAA_KAEBVETWTriggerInst@23@@Z.c)
 *     ??ROccurrenceKeyHash@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@QEBA_KAEBUOccurrenceKey@123@@Z @ 0x18017CC7C (--ROccurrenceKeyHash@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@QEBA_KAEBUOccurrenceKe.c)
 *     ?SetProfile@ITraceProfileDef@Diagnostics@Microsoft@@QEAAX$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x18024D398 (-SetProfile@ITraceProfileDef@Diagnostics@Microsoft@@QEAAX$$QEAV-$basic_string@DU-$char_traits@D@.c)
 *     ?CacheHash@IConfigurationDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180292A20 (-CacheHash@IConfigurationDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     ?CacheHash@IScenarioTelemetryEventDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x1802934E0 (-CacheHash@IScenarioTelemetryEventDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     ?GetTriggerMapHash@SyntheticTriggerDef@Diagnostics@Microsoft@@UEBA_KXZ @ 0x1802DACE0 (-GetTriggerMapHash@SyntheticTriggerDef@Diagnostics@Microsoft@@UEBA_KXZ.c)
 * Callees:
 *     ?Short@SpookyHash@@CAXPEBX_KPEA_K2@Z @ 0x180091140 (-Short@SpookyHash@@CAXPEBX_KPEA_K2@Z.c)
 *     memset_0 @ 0x18019B37C (memset_0.c)
 */

void __fastcall SpookyHash::Final(SpookyHash *this, unsigned __int64 *a2, unsigned __int64 *a3)
{
  SpookyHash *v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // r10
  __int64 v10; // r11
  __int64 v11; // rbp
  __int64 v12; // rsi
  __int64 v13; // rdi
  __int64 v14; // r12
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // r13
  unsigned __int8 v18; // si
  __int64 v19; // rbp
  __int64 v20; // r11
  __int64 v21; // r10
  __int64 v22; // r9
  __int64 v23; // rdx
  __int64 v24; // r8
  __int64 v25; // rcx
  __int64 v26; // r13
  __int64 v27; // rsi
  __int64 v28; // r12
  __int64 v29; // rdi
  __int64 v30; // rbp
  __int64 v31; // r11
  __int64 v32; // rsi
  __int64 v33; // r10
  __int64 v34; // rdi
  __int64 v35; // r9
  __int64 v36; // r11
  __int64 v37; // rdx
  __int64 v38; // r10
  __int64 v39; // r8
  __int64 v40; // r9
  __int64 v41; // rax
  __int64 v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // r8
  __int64 v45; // r13
  __int64 v46; // rax
  __int64 v47; // r12
  __int64 v48; // rcx
  __int64 v49; // rbp
  __int64 v50; // r13
  __int64 v51; // rsi
  __int64 v52; // r12
  __int64 v53; // rdi
  __int64 v54; // rbp
  __int64 v55; // r11
  __int64 v56; // rsi
  __int64 v57; // r10
  __int64 v58; // rdi
  __int64 v59; // r9
  __int64 v60; // r11
  __int64 v61; // rdx
  __int64 v62; // r10
  __int64 v63; // r8
  __int64 v64; // r9
  __int64 v65; // rax
  __int64 v66; // rdx
  __int64 v67; // rcx
  __int64 v68; // r8
  __int64 v69; // r13
  __int64 v70; // rax
  __int64 v71; // r12
  __int64 v72; // rcx
  __int64 v73; // rbp
  __int64 v74; // r13
  __int64 v75; // rsi
  __int64 v76; // r12
  __int64 v77; // rdi
  __int64 v78; // rbp
  __int64 v79; // r11
  __int64 v80; // r10
  __int64 v81; // r9
  __int64 v82; // rdx
  __int64 v83; // r8
  __int64 v84; // rax
  __int64 v85; // rcx
  __int64 v86; // rax
  __int64 v87; // r12
  __int64 v88; // rdi
  __int64 v89; // r13
  __int64 v90; // rbp
  __int64 v91; // rax
  __int64 v92; // r12
  __int64 v93; // rdi
  __int64 v94; // rcx
  __int64 v95; // rbp
  __int64 v96; // rax
  __int64 v97; // rdx
  __int64 v98; // rcx
  __int64 v99; // r8
  __int64 v100; // rax
  __int64 v101; // rdx
  __int64 v102; // r9
  __int64 v103; // rcx
  __int64 v104; // r8
  __int64 v105; // r10
  __int64 v106; // rdx
  __int64 v107; // r9
  __int64 v108; // r11
  __int64 v109; // r8
  __int64 v110; // r10
  __int64 v111; // rsi
  __int64 v112; // r9
  __int64 v113; // r11
  __int64 v114; // r10
  __int64 v115; // rsi
  __int64 v116; // r13
  __int64 v117; // r11
  __int64 v118; // r13
  __int64 v119; // rsi
  __int64 v120; // [rsp+20h] [rbp-78h]
  __int64 v121; // [rsp+28h] [rbp-70h]
  __int64 v122; // [rsp+30h] [rbp-68h]
  __int64 v123; // [rsp+38h] [rbp-60h]
  __int64 v124; // [rsp+40h] [rbp-58h]
  __int64 v125; // [rsp+48h] [rbp-50h]
  __int64 v126; // [rsp+50h] [rbp-48h]
  unsigned __int8 v127; // [rsp+A0h] [rbp+8h]
  __int64 v128; // [rsp+B8h] [rbp+20h]

  v5 = this;
  if ( *((_QWORD *)this + 36) >= 0xC0uLL )
  {
    v6 = *((_QWORD *)this + 29);
    v7 = *((_QWORD *)this + 30);
    v8 = *((_QWORD *)this + 31);
    v9 = *((_QWORD *)this + 32);
    v10 = *((_QWORD *)this + 33);
    v11 = *((_QWORD *)this + 25);
    v12 = *((_QWORD *)this + 34);
    v13 = *((_QWORD *)this + 26);
    v14 = *((_QWORD *)this + 24);
    v127 = *((_BYTE *)this + 296);
    v15 = *((_QWORD *)this + 27);
    v16 = *((_QWORD *)this + 28);
    v17 = *((_QWORD *)v5 + 35);
    v120 = v16;
    v128 = v15;
    v121 = v6;
    v122 = v7;
    v123 = v8;
    v124 = v9;
    v125 = v10;
    v126 = v12;
    if ( v127 >= 0x60u )
    {
      v87 = *(_QWORD *)v5 + v14;
      v88 = v12 ^ v13;
      v89 = v11 + (v87 ^ v17);
      v90 = *((_QWORD *)v5 + 1) + v11;
      v91 = v89 ^ v15;
      v92 = v88 + (v90 ^ __ROL8__(v87, 11));
      v93 = *((_QWORD *)v5 + 2) + v88;
      v94 = v92 ^ v16;
      v95 = v91 + (v93 ^ __ROL8__(v90, 32));
      v96 = *((_QWORD *)v5 + 3) + v91;
      v97 = v95 ^ v6;
      v13 = v94 + (v96 ^ __ROL8__(v93, 43));
      v98 = *((_QWORD *)v5 + 4) + v94;
      v99 = v13 ^ v7;
      v100 = v97 + (v98 ^ __ROL8__(v96, 31));
      v101 = *((_QWORD *)v5 + 5) + v97;
      v102 = v100 ^ v8;
      v128 = v100;
      v103 = v99 + (v101 ^ __ROL8__(v98, 17));
      v104 = *((_QWORD *)v5 + 6) + v99;
      v105 = v103 ^ v9;
      v120 = v103;
      v106 = v102 + (v104 ^ __ROL8__(v101, 28));
      v107 = *((_QWORD *)v5 + 7) + v102;
      v108 = v106 ^ v10;
      v121 = v106;
      v109 = v105 + (v107 ^ __ROL8__(v104, 39));
      v110 = *((_QWORD *)v5 + 8) + v105;
      v111 = v109 ^ v12;
      v122 = v109;
      v112 = v108 + (v110 ^ __ROL8__(v107, 57));
      v113 = *((_QWORD *)v5 + 9) + v108;
      v123 = v112;
      v114 = v111 + (v113 ^ __ROL8__(v110, 55));
      v115 = *((_QWORD *)v5 + 10) + v111;
      v116 = v112 ^ v89;
      v124 = v114;
      v117 = v116 + (v115 ^ __ROL8__(v113, 54));
      v118 = *((_QWORD *)v5 + 11) + v116;
      v14 = v114 ^ v92;
      v125 = v117;
      v119 = v14 + (v118 ^ __ROL8__(v115, 22));
      v17 = __ROL8__(v118, 46);
      v126 = v119;
      v11 = v117 ^ v95;
      v5 = (SpookyHash *)((char *)v5 + 96);
      v18 = v127 - 96;
    }
    else
    {
      v18 = v127;
    }
    memset_0((char *)v5 + v18, 0, 96LL - v18);
    v19 = *((_QWORD *)v5 + 1) + v11;
    v20 = v120 + *((_QWORD *)v5 + 4);
    v21 = v121 + *((_QWORD *)v5 + 5);
    v22 = v122 + *((_QWORD *)v5 + 6);
    v23 = v123 + *((_QWORD *)v5 + 7);
    v24 = v124 + *((_QWORD *)v5 + 8);
    v25 = v126 + *((_QWORD *)v5 + 10);
    *((_BYTE *)v5 + 95) = v18;
    v26 = v19 + *((_QWORD *)v5 + 11) + v17;
    v27 = v26 ^ (v13 + *((_QWORD *)v5 + 2));
    v28 = v27 + *(_QWORD *)v5 + v14;
    v29 = v28 ^ (v128 + *((_QWORD *)v5 + 3));
    v30 = v29 + __ROL8__(v19, 44);
    v31 = v30 ^ v20;
    v32 = v31 + __ROL8__(v27, 15);
    v33 = v32 ^ v21;
    v34 = v33 + __ROL8__(v29, 34);
    v35 = v34 ^ v22;
    v36 = v35 + __ROL8__(v31, 21);
    v37 = v36 ^ v23;
    v38 = v37 + __ROL8__(v33, 38);
    v39 = v38 ^ v24;
    v40 = v39 + __ROL8__(v35, 33);
    v41 = v40 ^ (v125 + *((_QWORD *)v5 + 9));
    v42 = v41 + __ROL8__(v37, 10);
    v43 = v42 ^ v25;
    v44 = v43 + __ROL8__(v39, 13);
    v45 = v44 ^ v26;
    v46 = v45 + __ROL8__(v41, 38);
    v47 = v46 ^ v28;
    v48 = v47 + __ROL8__(v43, 53);
    v49 = v48 ^ v30;
    v50 = v49 + __ROL8__(v45, 42);
    v51 = v50 ^ v32;
    v52 = v51 + __ROL8__(v47, 54);
    v53 = v52 ^ v34;
    v54 = v53 + __ROL8__(v49, 44);
    v55 = v54 ^ v36;
    v56 = v55 + __ROL8__(v51, 15);
    v57 = v56 ^ v38;
    v58 = v57 + __ROL8__(v53, 34);
    v59 = v58 ^ v40;
    v60 = v59 + __ROL8__(v55, 21);
    v61 = v60 ^ v42;
    v62 = v61 + __ROL8__(v57, 38);
    v63 = v62 ^ v44;
    v64 = v63 + __ROL8__(v59, 33);
    v65 = v64 ^ v46;
    v66 = v65 + __ROL8__(v61, 10);
    v67 = v66 ^ v48;
    v68 = v67 + __ROL8__(v63, 13);
    v69 = v68 ^ v50;
    v70 = v69 + __ROL8__(v65, 38);
    v71 = v70 ^ v52;
    v72 = v71 + __ROL8__(v67, 53);
    v73 = v72 ^ v54;
    v74 = v73 + __ROL8__(v69, 42);
    v75 = v74 ^ v56;
    v76 = v75 + __ROL8__(v71, 54);
    v77 = v76 ^ v58;
    v78 = v77 + __ROL8__(v73, 44);
    v79 = v78 ^ v60;
    v80 = (v79 + __ROL8__(v75, 15)) ^ v62;
    v81 = (v80 + __ROL8__(v77, 34)) ^ v64;
    v82 = (v81 + __ROL8__(v79, 21)) ^ v66;
    v83 = (v82 + __ROL8__(v80, 38)) ^ v68;
    v84 = (v83 + __ROL8__(v81, 33)) ^ v70;
    v85 = (v84 + __ROL8__(v82, 10)) ^ v72;
    v86 = (__ROL8__(v84, 38) + (v74 ^ (v85 + __ROL8__(v83, 13)))) ^ v76;
    *a2 = __ROL8__(v86, 54);
    *a3 = v78 ^ (v86 + __ROL8__(v85, 53));
  }
  else
  {
    *a2 = *((_QWORD *)this + 24);
    *a3 = *((_QWORD *)this + 25);
    SpookyHash::Short(this, *((_QWORD *)this + 36), a2, a3);
  }
}
