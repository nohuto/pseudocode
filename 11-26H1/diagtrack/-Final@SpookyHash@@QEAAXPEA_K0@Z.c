/*
 * XREFs of ?Final@SpookyHash@@QEAAXPEA_K0@Z @ 0x1800AE930
 * Callers:
 *     ?GetNamespaceHash@ScenarioStorageSql@Diagnostics@Microsoft@@SA_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800237C8 (-GetNamespaceHash@ScenarioStorageSql@Diagnostics@Microsoft@@SA_KV-$basic_string_view@_WU-$char_t.c)
 *     ?GetScenarioGuidHash@ScenarioStorageSql@Diagnostics@Microsoft@@SA_KAEBU_GUID@@@Z @ 0x180023F98 (-GetScenarioGuidHash@ScenarioStorageSql@Diagnostics@Microsoft@@SA_KAEBU_GUID@@@Z.c)
 *     ?GetTriggerNameHash@ITriggerInst@Diagnostics@Microsoft@@SA_KAEBV123@@Z @ 0x180026AC8 (-GetTriggerNameHash@ITriggerInst@Diagnostics@Microsoft@@SA_KAEBV123@@Z.c)
 *     ?StoreAggregateFieldData@UtcJsonEtwReader@@AEAAXVJsonIterator@@E@Z @ 0x18005B1A0 (-StoreAggregateFieldData@UtcJsonEtwReader@@AEAAXVJsonIterator@@E@Z.c)
 *     _Microsoft::Diagnostics::ITriggerInst::PopulateAggregationKeyFields_::_2_::_lambda_1_::operator() @ 0x180097B98 (_Microsoft--Diagnostics--ITriggerInst--PopulateAggregationKeyFields_--_2_--_lambda_1_--operator(.c)
 *     ?GetSignature@EventSignatureBuilder@Diagnostics@Microsoft@@QEAA_KXZ @ 0x1800B4B3C (-GetSignature@EventSignatureBuilder@Diagnostics@Microsoft@@QEAA_KXZ.c)
 *     ?PopulatePreaggregatedMetricData@ITriggerInst@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x180140A98 (-PopulatePreaggregatedMetricData@ITriggerInst@Diagnostics@Microsoft@@QEAAX_K@Z.c)
 *     ?SetProfile@ITraceProfileDef@Diagnostics@Microsoft@@QEAAX$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x180142B14 (-SetProfile@ITraceProfileDef@Diagnostics@Microsoft@@QEAAX$$QEAV-$basic_string@DU-$char_traits@D@.c)
 *     ?SetAggregatedEventMetadata@ITriggerInst@Diagnostics@Microsoft@@QEAAXV?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@Z @ 0x18016C55C (-SetAggregatedEventMetadata@ITriggerInst@Diagnostics@Microsoft@@QEAAXV-$shared_ptr@VIMetricEvent.c)
 *     ?GetTriggerAndMetricNameHash@ITriggerInst@Diagnostics@Microsoft@@QEAA_KXZ @ 0x180178088 (-GetTriggerAndMetricNameHash@ITriggerInst@Diagnostics@Microsoft@@QEAA_KXZ.c)
 *     ?SetHash@IHashable@Diagnostics@Microsoft@@MEAAXAEAVSpookyWrapper@@@Z @ 0x18017ACB0 (-SetHash@IHashable@Diagnostics@Microsoft@@MEAAXAEAVSpookyWrapper@@@Z.c)
 *     ?CacheHash@IFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18017E770 (-CacheHash@IFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     ?CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180183900 (-CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     ?CacheHash@ITriggerDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18018F4B0 (-CacheHash@ITriggerDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     ?GetTriggerMapHash@TimeTriggerDef@Diagnostics@Microsoft@@UEBA_KXZ @ 0x180191230 (-GetTriggerMapHash@TimeTriggerDef@Diagnostics@Microsoft@@UEBA_KXZ.c)
 *     ?CacheHash@ITraceProfileDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18019E430 (-CacheHash@ITraceProfileDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     ??ROccurrenceKeyHash@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@QEBA_KAEBUOccurrenceKey@123@@Z @ 0x1801DE420 (--ROccurrenceKeyHash@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@QEBA_KAEBUOccurrenceKe.c)
 *     ?CalculateHash@CoreBlockedBySamplingCache@Diagnostics@Microsoft@@AEAA_KAEBVETWTriggerInst@23@@Z @ 0x1801DEAA0 (-CalculateHash@CoreBlockedBySamplingCache@Diagnostics@Microsoft@@AEAA_KAEBVETWTriggerInst@23@@Z.c)
 *     ?CacheHash@IConfigurationDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x1802CC710 (-CacheHash@IConfigurationDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     ?CacheHash@IScenarioTelemetryEventDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x1802CD3A0 (-CacheHash@IScenarioTelemetryEventDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     ?GetTriggerMapHash@SyntheticTriggerDef@Diagnostics@Microsoft@@UEBA_KXZ @ 0x1802FB2D0 (-GetTriggerMapHash@SyntheticTriggerDef@Diagnostics@Microsoft@@UEBA_KXZ.c)
 * Callees:
 *     ?Short@SpookyHash@@CAXPEBX_KPEA_K2@Z @ 0x1800AEE40 (-Short@SpookyHash@@CAXPEBX_KPEA_K2@Z.c)
 *     memset_0 @ 0x1801FF960 (memset_0.c)
 */

void __fastcall SpookyHash::Final(SpookyHash *this, unsigned __int64 *a2, unsigned __int64 *a3)
{
  SpookyHash *v3; // rbx
  __int64 v4; // r10
  unsigned __int8 v5; // bp
  __int64 v6; // rsi
  __int64 v7; // rdi
  __int64 v8; // r12
  __int64 v9; // r13
  __int64 v10; // r14
  __int64 v11; // rax
  __int64 v12; // r15
  __int64 v13; // rdx
  __int64 v14; // r11
  __int64 v15; // r8
  __int64 v16; // rcx
  __int64 v17; // r11
  __int64 v18; // r9
  __int64 v19; // rdi
  __int64 v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // r10
  __int64 v23; // rsi
  __int64 v24; // rcx
  __int64 v25; // r10
  __int64 v26; // rdx
  __int64 v27; // r8
  __int64 v28; // r10
  __int64 v29; // rcx
  __int64 v30; // r9
  __int64 v31; // r10
  __int64 v32; // rdx
  __int64 v33; // r8
  __int64 v34; // r10
  __int64 v35; // rcx
  __int64 v36; // r9
  __int64 v37; // r10
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // rdx
  __int64 v41; // r15
  __int64 v42; // r15
  __int64 v43; // rcx
  __int64 v44; // rdx
  __int64 v45; // r10
  __int64 v46; // r8
  __int64 v47; // rax
  __int64 v48; // rcx
  __int64 v49; // r9
  __int64 v50; // r13
  __int64 v51; // r8
  __int64 v52; // r10
  __int64 v53; // rax
  __int64 v54; // r11
  __int64 v55; // rcx
  __int64 v56; // rsi
  __int64 v57; // rdx
  __int64 v58; // rbp
  __int64 v59; // rax
  __int64 v60; // r12
  __int64 v61; // r8
  __int64 v62; // r15
  __int64 v63; // r9
  __int64 v64; // r14
  __int64 v65; // rcx
  __int64 v66; // rdi
  __int64 v67; // rdx
  __int64 v68; // r8
  __int64 v69; // r9
  __int64 v70; // rcx
  __int64 v71; // r10
  __int64 v72; // rdx
  __int64 v73; // r11
  __int64 v74; // rax
  __int64 v75; // rsi
  __int64 v76; // rcx
  __int64 v77; // rbp
  __int64 v78; // r13
  __int64 v79; // r12
  __int64 v80; // r15
  __int64 v81; // r14
  __int64 v82; // rdi
  __int64 v83; // rbx
  __int64 v84; // rax
  __int64 v85; // r11
  __int64 v86; // rcx
  __int64 v87; // rsi
  __int64 v88; // r10
  __int64 v89; // rbp
  __int64 v90; // rcx
  __int64 v91; // rdx
  __int64 v92; // r8
  __int64 v93; // r9
  __int64 v94; // rax
  __int64 v95; // rdx
  __int64 v96; // rcx
  __int64 v97; // [rsp+20h] [rbp-78h]
  __int64 v98; // [rsp+28h] [rbp-70h]
  __int64 v99; // [rsp+30h] [rbp-68h]
  __int64 v100; // [rsp+38h] [rbp-60h]
  __int64 v101; // [rsp+40h] [rbp-58h]
  __int64 v102; // [rsp+48h] [rbp-50h]
  __int64 v103; // [rsp+A0h] [rbp+8h]
  __int64 v104; // [rsp+A0h] [rbp+8h]
  __int64 v107; // [rsp+B8h] [rbp+20h]
  __int64 v108; // [rsp+B8h] [rbp+20h]

  v3 = this;
  if ( *((_QWORD *)this + 36) >= 0xC0uLL )
  {
    v4 = *((_QWORD *)this + 27);
    v5 = *((_BYTE *)this + 296);
    v6 = *((_QWORD *)this + 28);
    v7 = *((_QWORD *)this + 25);
    v8 = *((_QWORD *)this + 26);
    v103 = *((_QWORD *)this + 30);
    v9 = *((_QWORD *)this + 29);
    v107 = *((_QWORD *)this + 31);
    v10 = *((_QWORD *)this + 24);
    v97 = *((_QWORD *)this + 32);
    v11 = *((_QWORD *)this + 33);
    v12 = *((_QWORD *)this + 35);
    v98 = v11;
    v100 = v4;
    v101 = v9;
    v99 = *((_QWORD *)this + 34);
    if ( v5 >= 0x60u )
    {
      v13 = v8 ^ *((_QWORD *)this + 34);
      v14 = v10 + *(_QWORD *)this;
      v15 = v7 + *((_QWORD *)this + 1);
      v16 = v15 ^ __ROL8__(v14, 11);
      v17 = v7 + (v12 ^ v14);
      v18 = v4 ^ v17;
      v19 = v16 + v13;
      v20 = v13 + *((_QWORD *)v3 + 2);
      v21 = (v4 ^ v17) + *((_QWORD *)v3 + 3);
      v22 = v6 ^ v19;
      v23 = (v20 ^ __ROL8__(v15, 32)) + v18;
      v8 = (v21 ^ __ROL8__(v20, 43)) + v22;
      v24 = v22 + *((_QWORD *)v3 + 4);
      v25 = (v24 ^ __ROL8__(v21, 31)) + (v9 ^ v23);
      v26 = (v9 ^ v23) + *((_QWORD *)v3 + 5);
      v100 = v25;
      v27 = v107 ^ v25;
      v28 = (v26 ^ __ROL8__(v24, 17)) + (v103 ^ v8);
      v29 = (v103 ^ v8) + *((_QWORD *)v3 + 6);
      v102 = v28;
      v30 = v97 ^ v28;
      v31 = (v29 ^ __ROL8__(v26, 28)) + v27;
      v32 = v27 + *((_QWORD *)v3 + 7);
      v101 = v31;
      v33 = v11 ^ v31;
      v34 = (v32 ^ __ROL8__(v29, 39)) + v30;
      v35 = v30 + *((_QWORD *)v3 + 8);
      v103 = v34;
      v36 = v99 ^ v34;
      v37 = (v35 ^ __ROL8__(v32, 57)) + v33;
      v38 = v33 + *((_QWORD *)v3 + 9);
      v107 = v37;
      v97 = (v38 ^ __ROL8__(v35, 55)) + v36;
      v39 = v36 + *((_QWORD *)v3 + 10);
      v10 = v19 ^ v97;
      v40 = v39 ^ __ROL8__(v38, 54);
      v41 = *((_QWORD *)v3 + 11);
      v3 = (SpookyHash *)((char *)v3 + 96);
      v42 = (v17 ^ v37) + v41;
      v43 = v42 ^ __ROL8__(v39, 22);
      v98 = v40 + (v17 ^ v37);
      v7 = v23 ^ v98;
      v12 = __ROL8__(v42, 46);
      v6 = v102;
      v5 -= 96;
      v99 = v43 + v10;
    }
    memset_0((char *)v3 + v5, 0, 96LL - v5);
    v44 = v7 + *((_QWORD *)v3 + 1);
    v45 = *(_QWORD *)v3;
    v46 = v8 + *((_QWORD *)v3 + 2);
    v47 = v100 + *((_QWORD *)v3 + 3);
    v48 = v6 + *((_QWORD *)v3 + 4);
    v49 = v97 + *((_QWORD *)v3 + 8);
    *((_BYTE *)v3 + 95) = v5;
    v50 = v12 + v44 + *((_QWORD *)v3 + 11);
    v51 = v50 ^ v46;
    v52 = v10 + v51 + v45;
    v53 = v52 ^ v47;
    v54 = __ROL8__(v44, 44) + v53;
    v55 = v54 ^ v48;
    v56 = __ROL8__(v51, 15) + v55;
    v57 = v56 ^ (v101 + *((_QWORD *)v3 + 5));
    v58 = __ROL8__(v53, 34) + v57;
    v59 = v58 ^ (v103 + *((_QWORD *)v3 + 6));
    v60 = __ROL8__(v55, 21) + v59;
    v61 = v60 ^ (v107 + *((_QWORD *)v3 + 7));
    v62 = __ROL8__(v57, 38) + v61;
    v63 = v62 ^ v49;
    v64 = __ROL8__(v59, 33) + v63;
    v65 = v64 ^ (v98 + *((_QWORD *)v3 + 9));
    v66 = __ROL8__(v61, 10) + v65;
    v67 = v66 ^ (v99 + *((_QWORD *)v3 + 10));
    v68 = __ROL8__(v63, 13) + v67;
    v69 = __ROL8__(v65, 38) + (v50 ^ v68);
    v70 = v52 ^ v69;
    v71 = __ROL8__(v67, 53) + (v52 ^ v69);
    v72 = v54 ^ v71;
    v73 = __ROL8__(v50 ^ v68, 42) + (v54 ^ v71);
    v74 = v56 ^ v73;
    v75 = __ROL8__(v70, 54) + (v56 ^ v73);
    v76 = v58 ^ v75;
    v77 = (v58 ^ v75) + __ROL8__(v72, 44);
    v78 = (v60 ^ v77) + __ROL8__(v74, 15);
    v104 = (v62 ^ v78) + __ROL8__(v76, 34);
    v108 = (v64 ^ v104) + __ROL8__(v60 ^ v77, 21);
    v79 = (v66 ^ v108) + __ROL8__(v62 ^ v78, 38);
    v80 = (v68 ^ v79) + __ROL8__(v64 ^ v104, 33);
    v81 = (v69 ^ v80) + __ROL8__(v66 ^ v108, 10);
    v82 = (v71 ^ v81) + __ROL8__(v68 ^ v79, 13);
    v83 = __ROL8__(v69 ^ v80, 38) + (v73 ^ v82);
    v84 = __ROL8__(v73 ^ v82, 42);
    v85 = __ROL8__(v71 ^ v81, 53) + (v75 ^ v83);
    v86 = __ROL8__(v75 ^ v83, 54);
    v87 = v84 + (v77 ^ v85);
    v88 = v86 + (v78 ^ v87);
    v89 = (v104 ^ v88) + __ROL8__(v77 ^ v85, 44);
    v90 = v79 ^ ((v108 ^ v89) + __ROL8__(v78 ^ v87, 15));
    v91 = v80 ^ (v90 + __ROL8__(v104 ^ v88, 34));
    v92 = v81 ^ (v91 + __ROL8__(v108 ^ v89, 21));
    v93 = v82 ^ (v92 + __ROL8__(v90, 38));
    v94 = v83 ^ (v93 + __ROL8__(v91, 33));
    v95 = v85 ^ (v94 + __ROL8__(v92, 10));
    v96 = v88 ^ (__ROL8__(v94, 38) + (v87 ^ (v95 + __ROL8__(v93, 13))));
    *a2 = __ROL8__(v96, 54);
    *a3 = v89 ^ (v96 + __ROL8__(v95, 53));
  }
  else
  {
    *a2 = *((_QWORD *)this + 24);
    *a3 = *((_QWORD *)this + 25);
    SpookyHash::Short(this, *((_QWORD *)this + 36), a2, a3);
  }
}
