/*
 * XREFs of ?ApplyTrigger@ScenarioInst@Diagnostics@Microsoft@@QEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x18007E70C
 * Callers:
 *     ?MatchExistingModel@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAVScenarioInst@23@@Z @ 0x18003C2CC (-MatchExistingModel@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@VITriggerInst@Diag.c)
 *     ?ProcessInFlightList@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAUMatchAuxiliaryState@23@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x18010E5E0 (-ProcessInFlightList@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@VITriggerInst@Dia.c)
 *     ?GenerateNewInFlightScenario@MatchEngine@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@5@AEAUMatchAuxiliaryState@23@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x18012C3A4 (-GenerateNewInFlightScenario@MatchEngine@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@VScenarioIns.c)
 * Callees:
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?Render@JsonRenderer@@QEAA?AV?$basic_string_view@DU?$char_traits@D@utl@@@utl@@AEBVJsonBuilder@@@Z @ 0x180031F50 (-Render@JsonRenderer@@QEAA-AV-$basic_string_view@DU-$char_traits@D@utl@@@utl@@AEBVJsonBuilder@@@.c)
 *     ?RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z @ 0x180032090 (-RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@D@std@@@std@@QEBAPEBDXZ @ 0x18004CFC0 (-_Myptr@-$_String_val@U-$_Simple_types@D@std@@@std@@QEBAPEBDXZ.c)
 *     ?GetNewCapacity@PodVectorBase@JsonInternal@@KAIII@Z @ 0x1800544B8 (-GetNewCapacity@PodVectorBase@JsonInternal@@KAIII@Z.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x180059918 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x18007C074 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?ApplyTrigger@ScenarioStateModelInst@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@5@@Z @ 0x18007F528 (-ApplyTrigger@ScenarioStateModelInst@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBVTransitionD.c)
 *     ??$_Construct@$00PEBD@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXQEBD_K@Z @ 0x180080980 (--$_Construct@$00PEBD@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXQEBD_K@Z.c)
 *     ?EmitTransitionTelemetryEvents@ScenarioInst@Diagnostics@Microsoft@@AEAAXV?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@@Z @ 0x180112CE4 (-EmitTransitionTelemetryEvents@ScenarioInst@Diagnostics@Microsoft@@AEAAXV-$shared_ptr@$$CBVTrans.c)
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U1@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@3AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x180125EFC (--$Write@U-$_tlgWrapperByRef@$0BA@@@U1@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_.c)
 *     ?GetRoutablePropertyFromSelector@ITriggerInst@Diagnostics@Microsoft@@QEAA_NAEBVPropertySelector@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18013D7F4 (-GetRoutablePropertyFromSelector@ITriggerInst@Diagnostics@Microsoft@@QEAA_NAEBVPropertySelector@.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@D@std@@@std@@QEBA_NXZ @ 0x180177140 (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@D@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@CAXAEAV?$allocator@D@2@QEAD_K@Z @ 0x180177150 (-_Deallocate_for_capacity@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@CAXAEAV-$.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x180179AFC (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179C10 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     ?AddSelectedTriggerValue@ScenarioInst@Diagnostics@Microsoft@@AEAAXUSelectFieldDirective@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180276F30 (-AddSelectedTriggerValue@ScenarioInst@Diagnostics@Microsoft@@AEAAXUSelectFieldDirective@23@V-$ba.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=9
bool __fastcall Microsoft::Diagnostics::ScenarioInst::ApplyTrigger(__int64 a1, volatile signed __int32 *a2)
{
  volatile signed __int32 *v2; // r13
  Microsoft::Diagnostics::ScenarioStateModelInst *v4; // rcx
  __int64 *v5; // rax
  __int64 v6; // rsi
  SIZE_T v7; // rcx
  volatile signed __int32 *v8; // rbx
  unsigned int v9; // ecx
  unsigned int v10; // r13d
  HANDLE ProcessHeap; // rax
  void *v12; // rax
  __int64 v13; // r8
  __int64 v14; // rax
  void *v15; // rcx
  void *v16; // rbx
  HANDLE v17; // rax
  bool v18; // si
  __int64 v19; // rbx
  const wchar_t *v21; // r13
  const WCHAR *v22; // rbx
  const WCHAR **v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // rcx
  int v26; // ecx
  __int64 v27; // rax
  int v28; // eax
  __int64 v29; // rcx
  HANDLE v30; // rcx
  LPVOID v31; // rax
  char v32; // r14
  SIZE_T v33; // rcx
  __int64 v34; // rax
  __int64 v35; // rbx
  SIZE_T v36; // rax
  int v37; // ecx
  int v38; // r8d
  int v39; // r9d
  unsigned int v40; // ecx
  unsigned int v41; // r13d
  HANDLE v42; // rax
  void *v43; // rax
  __int64 v44; // rdx
  __int64 v45; // r10
  __int64 *v46; // rax
  unsigned int v47; // r9d
  __int64 v48; // rcx
  __int64 v49; // rax
  __int64 v50; // r9
  __int64 v51; // rdx
  int v52; // ecx
  const wchar_t *v53; // r13
  __int64 v54; // rax
  const wchar_t *v55; // rbx
  __int64 v56; // rdx
  __int64 v57; // rcx
  int v58; // ecx
  __int64 v59; // rax
  int v60; // eax
  __int64 v61; // rcx
  int v62; // eax
  char v63; // [rsp+40h] [rbp-8F8h]
  char v64; // [rsp+41h] [rbp-8F7h]
  char v65; // [rsp+42h] [rbp-8F6h] BYREF
  char v66; // [rsp+43h] [rbp-8F5h] BYREF
  unsigned int NewCapacity; // [rsp+44h] [rbp-8F4h]
  int v68; // [rsp+48h] [rbp-8F0h]
  SIZE_T dwBytes; // [rsp+50h] [rbp-8E8h]
  __int64 v70; // [rsp+58h] [rbp-8E0h]
  volatile signed __int32 *v71; // [rsp+60h] [rbp-8D8h] BYREF
  unsigned int v72; // [rsp+68h] [rbp-8D0h]
  __int128 v73; // [rsp+70h] [rbp-8C8h]
  void **v74; // [rsp+80h] [rbp-8B8h] BYREF
  LPVOID lpMem; // [rsp+88h] [rbp-8B0h]
  __int64 v76; // [rsp+90h] [rbp-8A8h]
  char v77; // [rsp+98h] [rbp-8A0h]
  const char *v78; // [rsp+A0h] [rbp-898h]
  __int64 v79; // [rsp+A8h] [rbp-890h]
  int v80; // [rsp+B0h] [rbp-888h]
  int v81; // [rsp+B4h] [rbp-884h]
  char v82; // [rsp+B8h] [rbp-880h]
  LPVOID v83; // [rsp+C0h] [rbp-878h]
  __int128 v84; // [rsp+D0h] [rbp-868h]
  __int128 v85; // [rsp+E0h] [rbp-858h] BYREF
  __int64 v86; // [rsp+F0h] [rbp-848h] BYREF
  __int64 v87; // [rsp+F8h] [rbp-840h] BYREF
  __int64 v88; // [rsp+100h] [rbp-838h] BYREF
  EVENT_DESCRIPTOR v89; // [rsp+108h] [rbp-830h] BYREF
  EVENT_DESCRIPTOR v90; // [rsp+118h] [rbp-820h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+128h] [rbp-810h] BYREF
  void **v92; // [rsp+140h] [rbp-7F8h] BYREF
  void *v93; // [rsp+148h] [rbp-7F0h]
  __int64 v94; // [rsp+150h] [rbp-7E8h]
  char v95; // [rsp+158h] [rbp-7E0h]
  const char *v96; // [rsp+160h] [rbp-7D8h]
  __int64 v97; // [rsp+168h] [rbp-7D0h]
  int v98; // [rsp+170h] [rbp-7C8h]
  char v99; // [rsp+178h] [rbp-7C0h]
  __int64 v100; // [rsp+180h] [rbp-7B8h] BYREF
  int v101; // [rsp+188h] [rbp-7B0h]
  __int128 v102; // [rsp+190h] [rbp-7A8h]
  __int128 v103; // [rsp+1A0h] [rbp-798h]
  __m128i v104; // [rsp+1B0h] [rbp-788h]
  __int128 v105; // [rsp+1C0h] [rbp-778h]
  __int128 v106; // [rsp+1D0h] [rbp-768h] BYREF
  __int128 v107; // [rsp+1E0h] [rbp-758h] BYREF
  _OWORD v108[3]; // [rsp+1F0h] [rbp-748h] BYREF
  __m128i v109; // [rsp+220h] [rbp-718h] BYREF
  __int128 v110; // [rsp+230h] [rbp-708h] BYREF
  wil::ResultException *v111; // [rsp+240h] [rbp-6F8h] BYREF
  volatile signed __int32 *v112; // [rsp+250h] [rbp-6E8h]
  __int64 v113; // [rsp+258h] [rbp-6E0h] BYREF
  __int128 v114; // [rsp+278h] [rbp-6C0h] BYREF
  __int128 v115; // [rsp+288h] [rbp-6B0h]
  __int128 v116; // [rsp+298h] [rbp-6A0h] BYREF
  __m128i v117; // [rsp+2A8h] [rbp-690h]
  _QWORD v118[2]; // [rsp+2B8h] [rbp-680h] BYREF
  __m128i v119; // [rsp+2C8h] [rbp-670h]
  _QWORD v120[2]; // [rsp+2D8h] [rbp-660h] BYREF
  __m128i si128; // [rsp+2E8h] [rbp-650h]
  _BYTE v122[40]; // [rsp+2F8h] [rbp-640h] BYREF
  _BYTE v123[1128]; // [rsp+320h] [rbp-618h] BYREF
  _BYTE v124[56]; // [rsp+788h] [rbp-1B0h] BYREF
  void *v125; // [rsp+7C0h] [rbp-178h] BYREF
  int v126; // [rsp+7C8h] [rbp-170h]
  int v127; // [rsp+7CCh] [rbp-16Ch]
  void *v128; // [rsp+7D0h] [rbp-168h]
  int v129; // [rsp+7D8h] [rbp-160h]
  int v130; // [rsp+7DCh] [rbp-15Ch]
  _DWORD *v131; // [rsp+7E0h] [rbp-158h]
  __int64 v132; // [rsp+7E8h] [rbp-150h]
  __int64 v133; // [rsp+7F0h] [rbp-148h]
  _DWORD v134[2]; // [rsp+7F8h] [rbp-140h] BYREF
  char *v135; // [rsp+800h] [rbp-138h]
  __int64 v136; // [rsp+808h] [rbp-130h]
  char *v137; // [rsp+810h] [rbp-128h]
  __int64 v138; // [rsp+818h] [rbp-120h]
  __int64 v139; // [rsp+820h] [rbp-118h]
  __int64 v140; // [rsp+828h] [rbp-110h]
  __int64 v141; // [rsp+830h] [rbp-108h]
  __int64 v142; // [rsp+838h] [rbp-100h]
  void *v143; // [rsp+840h] [rbp-F8h] BYREF
  int v144; // [rsp+848h] [rbp-F0h]
  int v145; // [rsp+84Ch] [rbp-ECh]
  void *v146; // [rsp+850h] [rbp-E8h]
  int v147; // [rsp+858h] [rbp-E0h]
  int v148; // [rsp+85Ch] [rbp-DCh]
  __int64 v149; // [rsp+860h] [rbp-D8h]
  __int64 v150; // [rsp+868h] [rbp-D0h]
  __int64 v151; // [rsp+870h] [rbp-C8h]
  __int64 v152; // [rsp+878h] [rbp-C0h]
  const wchar_t *v153; // [rsp+880h] [rbp-B8h]
  int v154; // [rsp+888h] [rbp-B0h]
  int v155; // [rsp+88Ch] [rbp-ACh]
  const wchar_t *v156; // [rsp+890h] [rbp-A8h]
  int v157; // [rsp+898h] [rbp-A0h]
  int v158; // [rsp+89Ch] [rbp-9Ch]
  void *UserData; // [rsp+8A0h] [rbp-98h] BYREF
  int v160; // [rsp+8A8h] [rbp-90h]
  int v161; // [rsp+8ACh] [rbp-8Ch]
  void *v162; // [rsp+8B0h] [rbp-88h]
  int v163; // [rsp+8B8h] [rbp-80h]
  int v164; // [rsp+8BCh] [rbp-7Ch]
  __int64 v165; // [rsp+8C0h] [rbp-78h]
  __int64 v166; // [rsp+8C8h] [rbp-70h]
  __int64 v167; // [rsp+8D0h] [rbp-68h]
  __int64 v168; // [rsp+8D8h] [rbp-60h]
  const WCHAR *v169; // [rsp+8E0h] [rbp-58h]
  int v170; // [rsp+8E8h] [rbp-50h]
  int v171; // [rsp+8ECh] [rbp-4Ch]
  const wchar_t *v172; // [rsp+8F0h] [rbp-48h]
  int v173; // [rsp+8F8h] [rbp-40h]
  int v174; // [rsp+8FCh] [rbp-3Ch]
  wil::details::in1diag3 *retaddr; // [rsp+938h] [rbp+0h]

  try
  {
    v2 = a2;
    v71 = a2;
    *(_QWORD *)&v84 = a1;
    v68 = 0;
    v73 = 0LL;
    v4 = *(Microsoft::Diagnostics::ScenarioStateModelInst **)(a1 + 48);
    v64 = *((_BYTE *)v4 + 72);
    v5 = (__int64 *)Microsoft::Diagnostics::ScenarioStateModelInst::ApplyTrigger(v4);
    v70 = *v5;
    v6 = v70;
    dwBytes = v5[1];
    v7 = dwBytes;
    *v5 = 0LL;
    v5[1] = 0LL;
    *(_QWORD *)&v73 = v6;
    *((_QWORD *)&v73 + 1) = v7;
    v8 = v112;
    if ( v112 )
    {
      if ( !_InterlockedDecrement(v112 + 2) )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v112)(v112);
        if ( !_InterlockedDecrement(v112 + 3) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v112 + 8LL))(v112);
      }
    }
    if ( !v6 )
    {
      if ( !*(_QWORD *)v2 || !dword_180466348 || (qword_180466358 & 2) == 0 || (qword_180466360 & 2) != qword_180466360 )
        goto LABEL_113;
      lpMem = 0LL;
      v76 = 0LL;
      v77 = 0;
      v78 = "\r\n";
      v79 = 2LL;
      v80 = 2;
      v82 = 0;
      v74 = &UtcJsonRenderer::`vftable';
      _BitScanReverse(&v9, 0x800u);
      LODWORD(v70) = v9;
      v10 = (2 << v9) - 1;
      if ( !(2 << v9) )
        v10 = -2;
      ProcessHeap = GetProcessHeap();
      v12 = HeapAlloc(ProcessHeap, 0, v10);
      if ( !v12 )
        std::_Xbad_alloc();
      lpMem = v12;
      HIDWORD(v76) = v10;
      v8 = v71;
      v100 = *(_QWORD *)v71 + 16LL;
      v101 = 0;
      LODWORD(v76) = 0;
      v81 = 0;
      LOBYTE(v13) = 1;
      JsonRenderer::RenderStructure((JsonRenderer *)&v74, (const struct JsonConstIterator *)&v100, v13);
      v14 = (unsigned int)v76;
      if ( (_DWORD)v76 != HIDWORD(v76) )
      {
        v15 = lpMem;
        goto LABEL_17;
      }
      NewCapacity = JsonInternal::PodVectorBase::GetNewCapacity(HIDWORD(v76) + 1);
      dwBytes = NewCapacity;
      v83 = lpMem;
      v2 = v77 != 0 ? (volatile signed __int32 *)8 : 0LL;
      v30 = GetProcessHeap();
      if ( v83 )
        v31 = HeapReAlloc(v30, (DWORD)v2, v83, dwBytes);
      else
        v31 = HeapAlloc(v30, (DWORD)v2, dwBytes);
      v15 = v31;
      if ( v31 )
      {
LABEL_69:
        lpMem = v15;
        HIDWORD(v76) = NewCapacity;
        v14 = (unsigned int)v76;
LABEL_17:
        *((_BYTE *)v15 + v14) = 0;
        LODWORD(v76) = v76 + 1;
        if ( (unsigned int)dword_180466348 > 5 && (qword_180466358 & 2) != 0 && (qword_180466360 & 2) == qword_180466360 )
        {
          v114 = 0LL;
          v115 = 0LL;
          std::string::_Construct<1,char const *>(&v114, lpMem, (unsigned int)(v76 - 1));
          v21 = (const wchar_t *)&v114;
          if ( (unsigned __int8)std::_String_val<std::_Simple_types<char>>::_Large_mode_engaged(&v114) )
            v21 = (const wchar_t *)v114;
          v22 = (const WCHAR *)(*(__int64 (__fastcall **)(_QWORD, _QWORD *))(**(_QWORD **)v8 + 136LL))(
                                 *(_QWORD *)v8,
                                 v120);
          if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v22) )
            v22 = *v23;
          v24 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 56) + 72LL))(*(_QWORD *)(a1 + 56));
          if ( v21 )
          {
            v25 = -1LL;
            do
              ++v25;
            while ( *((_BYTE *)v21 + v25) );
            v26 = v25 + 1;
          }
          else
          {
            v21 = &unk_1803B5E07;
            v26 = 1;
          }
          v172 = v21;
          v173 = v26;
          v174 = 0;
          if ( v22 )
          {
            v27 = -1LL;
            do
              ++v27;
            while ( v22[v27] );
            v28 = 2 * v27 + 2;
          }
          else
          {
            v22 = &LocaleName;
            v28 = 2;
          }
          v169 = v22;
          v170 = v28;
          v171 = 0;
          v167 = a1 + 12;
          v168 = 16LL;
          v165 = v24;
          v166 = 16LL;
          *(_DWORD *)&EventDescriptor.Id = 184549376;
          *(_DWORD *)&EventDescriptor.Level = 5;
          EventDescriptor.Keyword = 2LL;
          UserData = off_180466350;
          v160 = *(unsigned __int16 *)off_180466350;
          v161 = 2;
          v162 = &unk_18040422D;
          v163 = 93;
          v164 = 1;
          NewCapacity = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
          EventWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 6u, (PEVENT_DATA_DESCRIPTOR)&UserData);
          if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v120) )
            std::wstring::_Deallocate_for_capacity(v29, v120[0], si128.m128i_i64[1]);
          si128 = _mm_load_si128((const __m128i *)&_xmm);
          LOWORD(v120[0]) = 0;
          if ( (unsigned __int8)std::_String_val<std::_Simple_types<char>>::_Large_mode_engaged(&v114) )
            std::string::_Deallocate_for_capacity(&v114, v114, *((_QWORD *)&v115 + 1));
        }
        v16 = lpMem;
        if ( lpMem )
        {
          v17 = GetProcessHeap();
          HeapFree(v17, 0, v16);
        }
        goto LABEL_113;
      }
      std::_Xbad_alloc();
    }
    v63 = *(_BYTE *)(*(_QWORD *)(a1 + 48) + 72LL);
    if ( dword_180466348 && (qword_180466358 & 2) != 0 && (qword_180466360 & 2) == qword_180466360 )
    {
      v93 = 0LL;
      v94 = 0LL;
      v95 = 0;
      v96 = "\r\n";
      v97 = 2LL;
      v98 = 2;
      v99 = 0;
      v92 = &UtcJsonRenderer::`vftable';
      _BitScanReverse(&v40, 0x800u);
      v72 = v40;
      v32 = 1;
      v41 = (2 << v40) - 1;
      if ( !(2 << v40) )
        v41 = -2;
      v42 = GetProcessHeap();
      v43 = HeapAlloc(v42, 0, v41);
      if ( !v43 )
      {
        std::_Xbad_alloc();
        goto LABEL_69;
      }
      v93 = v43;
      HIDWORD(v94) = v41;
      v44 = 0LL;
      v45 = 0LL;
      v2 = v71;
      if ( *(_QWORD *)v71 )
      {
        v46 = JsonRenderer::Render((__int64)&v92, &v113, *(_QWORD *)v71 + 16LL);
        v45 = v46[1];
        v44 = *v46;
      }
      v47 = dword_180466348;
      v48 = qword_180466360;
      if ( (unsigned int)dword_180466348 > 5 && (qword_180466358 & 2) != 0 && (qword_180466360 & 2) == qword_180466360 )
      {
        v116 = 0LL;
        v117 = 0LL;
        std::string::_Construct<1,char const *>(&v116, v44, v45);
        v53 = (const wchar_t *)std::_String_val<std::_Simple_types<char>>::_Myptr((__int64)&v116);
        if ( *(_QWORD *)v71 )
        {
          v54 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *))(**(_QWORD **)v71 + 136LL))(*(_QWORD *)v71, v118);
          v68 = 1;
          v55 = (const wchar_t *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v54);
        }
        else
        {
          v55 = L"<triggerless transition>";
        }
        v56 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 56) + 72LL))(*(_QWORD *)(a1 + 56));
        if ( v53 )
        {
          v57 = -1LL;
          do
            ++v57;
          while ( *((_BYTE *)v53 + v57) );
          v58 = v57 + 1;
        }
        else
        {
          v53 = &unk_1803B5E07;
          v58 = 1;
        }
        v156 = v53;
        v157 = v58;
        v158 = 0;
        if ( v55 )
        {
          v59 = -1LL;
          do
            ++v59;
          while ( v55[v59] );
          v60 = 2 * v59 + 2;
        }
        else
        {
          v55 = (const wchar_t *)&LocaleName;
          v60 = 2;
        }
        v153 = v55;
        v154 = v60;
        v155 = 0;
        v151 = a1 + 12;
        v152 = 16LL;
        v149 = v56;
        v150 = 16LL;
        *(_DWORD *)&v89.Id = 184549376;
        *(_DWORD *)&v89.Level = 5;
        v89.Keyword = 2LL;
        v143 = off_180466350;
        v144 = *(unsigned __int16 *)off_180466350;
        v145 = 2;
        v146 = &unk_180404368;
        v147 = 91;
        v148 = 1;
        NewCapacity = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
        EventWriteTransfer(RegHandle, &v89, 0LL, 0LL, 6u, (PEVENT_DATA_DESCRIPTOR)&v143);
        if ( (v68 & 1) != 0 )
        {
          v68 &= ~1u;
          if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v118) )
            std::wstring::_Deallocate_for_capacity(v61, v118[0], v119.m128i_i64[1]);
          v119 = _mm_load_si128((const __m128i *)&_xmm);
          LOWORD(v118[0]) = 0;
        }
        if ( (unsigned __int8)std::_String_val<std::_Simple_types<char>>::_Large_mode_engaged(&v116) )
          std::string::_Deallocate_for_capacity(&v116, v116, v117.m128i_i64[1]);
        v117 = _mm_load_si128((const __m128i *)&_xmm);
        LOBYTE(v116) = 0;
        v48 = qword_180466360;
        v47 = dword_180466348;
        v2 = v71;
      }
      if ( v47 > 5 && (qword_180466358 & 2) != 0 && (v48 & 2) == v48 )
      {
        (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 56) + 72LL))(*(_QWORD *)(a1 + 56), v44);
        v65 = v63;
        v66 = v64;
        v49 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v70 + 16);
        v141 = a1 + 12;
        v142 = 16LL;
        v139 = v50;
        v140 = 16LL;
        v137 = &v65;
        v138 = 1LL;
        v135 = &v66;
        v136 = 1LL;
        v131 = v134;
        v132 = 2LL;
        v52 = (unsigned __int16)(2 * *(_WORD *)(v51 + 32));
        v133 = v49;
        v134[0] = v52;
        v134[1] = 0;
        *(_DWORD *)&v90.Id = 184549376;
        *(_DWORD *)&v90.Level = 5;
        v90.Keyword = 2LL;
        v125 = off_180466350;
        v126 = *(unsigned __int16 *)off_180466350;
        v127 = 2;
        v128 = &unk_1804042F1;
        v129 = 107;
        v130 = 1;
        NewCapacity = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
        EventWriteTransfer(RegHandle, &v90, 0LL, 0LL, 8u, (PEVENT_DATA_DESCRIPTOR)&v125);
      }
      JsonInternal::PodVectorBase::Deallocate(v93);
    }
    else
    {
      v32 = 1;
    }
    v85 = 0LL;
    v33 = dwBytes;
    if ( dwBytes )
      _InterlockedAdd((volatile signed __int32 *)(dwBytes + 8), 1u);
    *(_QWORD *)&v85 = v70;
    *((_QWORD *)&v85 + 1) = v33;
    Microsoft::Diagnostics::ScenarioInst::EmitTransitionTelemetryEvents(a1, &v85);
    v34 = *(_QWORD *)v2;
    if ( *(_QWORD *)v2 )
    {
      if ( (*(_BYTE *)(v34 + 696) & 3) == 0 && (unsigned __int8)(*(_BYTE *)(v34 + 288) - 1) > 1u )
        v32 = 0;
      v35 = *(_QWORD *)(v70 + 128);
      v36 = *(_QWORD *)(v70 + 136);
      dwBytes = v36;
      while ( v35 != v36 )
      {
        if ( v32 )
        {
          *(_QWORD *)&v105 = L"<PiiBlocked>";
          *((_QWORD *)&v105 + 1) = 12LL;
          v106 = v105;
          Microsoft::Diagnostics::ScenarioInst::AddSelectedTriggerValue(a1, *(unsigned __int16 *)(v35 + 24), &v106);
        }
        else
        {
          std::wstring::wstring((__int64)v122, (__int64)L"<NotFound>");
          Microsoft::Diagnostics::ITriggerInst::GetRoutablePropertyFromSelector(*(_QWORD *)v2, v35, v122);
          v107 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)v122);
          Microsoft::Diagnostics::ScenarioInst::AddSelectedTriggerValue(a1, *(unsigned __int16 *)(v35 + 24), &v107);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v122);
        }
        v35 += 32LL;
        v36 = dwBytes;
      }
    }
    if ( (unsigned __int8)(*(_BYTE *)(*(_QWORD *)(a1 + 48) + 72LL) + 5) <= 2u )
    {
      GetSystemTimeAsFileTime((LPFILETIME)(a1 + 36));
      if ( (unsigned int)dword_180466348 > 4 && (qword_180466358 & 2) != 0 && (qword_180466360 & 2) == qword_180466360 )
      {
        v86 = *(unsigned int *)(a1 + 36);
        v87 = a1 + 12;
        v88 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 56) + 72LL))(*(_QWORD *)(a1 + 56));
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByRef<16>,_tlgWrapperByVal<8>>(
          v37,
          (unsigned int)&unk_18040428B,
          v38,
          v39,
          (__int64)&v88,
          (__int64)&v87,
          (__int64)&v86);
      }
    }
  }
  catch ( wil::ResultException *v111 )
  {
    if ( *((_DWORD *)v111 + 8) == -2017128423 )
    {
      *(_QWORD *)&v102 = L"FilterInvalid_0";
      *((_QWORD *)&v102 + 1) = 15LL;
      v108[0] = v102;
      Microsoft::Diagnostics::AsimovSyntheticEvent::MakeScenarioSyntheticEvent(
        (Microsoft::Diagnostics::IAsimovEvent *)v123,
        (__int64)v108,
        0x1000000LL,
        0x400000000000LL,
        0,
        0);
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v84 + 56) + 72LL))(*(_QWORD *)(v84 + 56));
      *(_QWORD *)&v84 = L"ScenarioId";
      *((_QWORD *)&v84 + 1) = 10LL;
      v108[1] = v84;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((int)v123, (int)v124);
      *(_QWORD *)&v103 = L"ScenarioInstanceId";
      *((_QWORD *)&v103 + 1) = 18LL;
      v108[2] = v103;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((int)v123, (int)v124);
      v104.m128i_i64[0] = (__int64)L"Filter";
      v104.m128i_i64[1] = 6LL;
      v109 = v104;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>(
        (__int64)v123,
        (__int64)v124,
        &v109,
        (char *)&qword_180472938);
      v110 = 0LL;
      Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
        &v71,
        (unsigned __int64)&v110);
      v62 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent((Microsoft::Diagnostics::IAsimovEvent *)v123);
      if ( v62 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x350,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioinst.cpp",
          (const char *)(unsigned int)v62);
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v123);
    }
  }
LABEL_113:
  v18 = (_QWORD)v73 != 0LL;
  if ( *((_QWORD *)&v73 + 1) )
  {
    if ( !_InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)&v73 + 1) + 8LL)) )
    {
      v19 = *((_QWORD *)&v73 + 1);
      (***((void (__fastcall ****)(_QWORD))&v73 + 1))(*((_QWORD *)&v73 + 1));
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v19 + 12), 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)&v73 + 1) + 8LL))(*((_QWORD *)&v73 + 1));
    }
  }
  return v18;
}
