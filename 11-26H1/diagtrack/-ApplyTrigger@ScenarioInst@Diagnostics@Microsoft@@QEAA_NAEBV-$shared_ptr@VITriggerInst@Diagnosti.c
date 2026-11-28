/*
 * XREFs of ?ApplyTrigger@ScenarioInst@Diagnostics@Microsoft@@QEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x18004799C
 * Callers:
 *     ?ProcessInFlightList@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAUMatchAuxiliaryState@23@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x180038FDC (-ProcessInFlightList@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@VITriggerInst@Dia.c)
 *     ?GenerateNewInFlightScenario@MatchEngine@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@5@AEAUMatchAuxiliaryState@23@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x18003A720 (-GenerateNewInFlightScenario@MatchEngine@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@VScenarioIns.c)
 *     ?MatchExistingModel@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAVScenarioInst@23@@Z @ 0x18003D4A4 (-MatchExistingModel@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@VITriggerInst@Diag.c)
 * Callees:
 *     ?EmitTransitionTelemetryEvents@ScenarioInst@Diagnostics@Microsoft@@AEAAXV?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@@Z @ 0x180047074 (-EmitTransitionTelemetryEvents@ScenarioInst@Diagnostics@Microsoft@@AEAAXV-$shared_ptr@$$CBVTrans.c)
 *     ?ApplyTrigger@ScenarioStateModelInst@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@5@@Z @ 0x18004885C (-ApplyTrigger@ScenarioStateModelInst@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBVTransitionD.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x180048DC8 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ??$_Construct@$00PEBD@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXQEBD_K@Z @ 0x180048E08 (--$_Construct@$00PEBD@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXQEBD_K@Z.c)
 *     ?RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z @ 0x180049BA0 (-RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z.c)
 *     ?GetNewCapacity@PodVectorBase@JsonInternal@@KAIII@Z @ 0x1800676AC (-GetNewCapacity@PodVectorBase@JsonInternal@@KAIII@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1800B97AC (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?GetRoutablePropertyFromSelector@ITriggerInst@Diagnostics@Microsoft@@QEAA_NAEBVPropertySelector@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800F8A68 (-GetRoutablePropertyFromSelector@ITriggerInst@Diagnostics@Microsoft@@QEAA_NAEBVPropertySelector@.c)
 *     ?ShouldDropAllIdentifiers@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18015B138 (-ShouldDropAllIdentifiers@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U1@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@3AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x18016BA54 (--$Write@U-$_tlgWrapperByRef@$0BA@@@U1@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ?AddSelectedTriggerValue@ScenarioInst@Diagnostics@Microsoft@@AEAAXUSelectFieldDirective@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802B27C4 (-AddSelectedTriggerValue@ScenarioInst@Diagnostics@Microsoft@@AEAAXUSelectFieldDirective@23@V-$ba.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=7 #try_helpers=1
bool __fastcall Microsoft::Diagnostics::ScenarioInst::ApplyTrigger(
        __int64 a1,
        Microsoft::Diagnostics::IAsimovEvent **a2)
{
  Microsoft::Diagnostics::IAsimovEvent **v2; // r12
  __int64 v3; // rbx
  Microsoft::Diagnostics::ScenarioStateModelInst *v4; // rcx
  _QWORD *v5; // rax
  __int64 v6; // r14
  volatile signed __int32 *v7; // r13
  unsigned int v8; // ecx
  unsigned int v9; // r15d
  HANDLE v10; // rax
  void *v11; // rax
  __int64 v12; // rax
  void *v13; // rcx
  void *v14; // rbx
  HANDLE v15; // rax
  unsigned int v17; // ecx
  unsigned int v18; // r12d
  const wchar_t *v19; // r12
  __int64 v20; // rax
  const wchar_t *v21; // r14
  __int64 v22; // rdx
  __int64 v23; // rcx
  unsigned int v24; // ecx
  __int64 v25; // rax
  unsigned int v26; // eax
  unsigned int v27; // r15d
  Microsoft::Diagnostics::IAsimovEvent *v28; // rcx
  char v29; // cl
  int v30; // ecx
  int v31; // r8d
  int v32; // r9d
  DWORD v33; // r14d
  HANDLE v34; // rcx
  LPVOID v35; // rax
  unsigned int v36; // ecx
  HANDLE ProcessHeap; // rax
  void *v38; // rax
  bool v39; // zf
  char v40; // al
  __int64 v41; // r14
  __int64 v42; // rcx
  LPVOID v43; // rdx
  __int64 v44; // r8
  unsigned int v45; // edx
  __int64 v46; // rax
  _BYTE *v47; // rcx
  unsigned int v48; // r9d
  char v49; // r10
  __int64 v50; // rcx
  __int64 v51; // rbx
  void *v52; // r14
  HANDLE v53; // rax
  DWORD v54; // r14d
  HANDLE v55; // rcx
  _BYTE *v56; // rax
  const wchar_t *v57; // r12
  __int64 v58; // rax
  const wchar_t *v59; // r14
  __int64 v60; // rdx
  __int64 v61; // rcx
  unsigned int v62; // ecx
  __int64 v63; // rax
  unsigned int v64; // eax
  __int64 v65; // rax
  _QWORD *v66; // rcx
  __int64 v67; // rdx
  char v68; // [rsp+40h] [rbp-668h]
  char v69; // [rsp+40h] [rbp-668h]
  char v70; // [rsp+44h] [rbp-664h]
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+50h] [rbp-658h] BYREF
  char v72; // [rsp+60h] [rbp-648h]
  char v73; // [rsp+61h] [rbp-647h] BYREF
  char v74; // [rsp+62h] [rbp-646h] BYREF
  SIZE_T dwBytes; // [rsp+64h] [rbp-644h]
  _QWORD *v76; // [rsp+70h] [rbp-638h]
  __int64 v77; // [rsp+80h] [rbp-628h]
  void **v78; // [rsp+90h] [rbp-618h] BYREF
  LPVOID lpMem; // [rsp+98h] [rbp-610h]
  __int64 v80; // [rsp+A0h] [rbp-608h]
  char v81; // [rsp+A8h] [rbp-600h]
  const char *v82; // [rsp+B0h] [rbp-5F8h]
  __int64 v83; // [rsp+B8h] [rbp-5F0h]
  int v84; // [rsp+C0h] [rbp-5E8h]
  int v85; // [rsp+C4h] [rbp-5E4h]
  char v86; // [rsp+C8h] [rbp-5E0h]
  __int128 v87; // [rsp+D0h] [rbp-5D8h] BYREF
  _QWORD v88[2]; // [rsp+E0h] [rbp-5C8h] BYREF
  EVENT_DESCRIPTOR v89; // [rsp+F0h] [rbp-5B8h]
  __int128 v90; // [rsp+108h] [rbp-5A0h] BYREF
  __int128 v91; // [rsp+118h] [rbp-590h]
  _BYTE v92[1224]; // [rsp+128h] [rbp-580h] BYREF
  void *UserData; // [rsp+5F0h] [rbp-B8h] BYREF
  int v94; // [rsp+5F8h] [rbp-B0h]
  int v95; // [rsp+5FCh] [rbp-ACh]
  void *v96; // [rsp+600h] [rbp-A8h]
  int v97; // [rsp+608h] [rbp-A0h]
  int v98; // [rsp+60Ch] [rbp-9Ch]
  __int64 *v99; // [rsp+610h] [rbp-98h]
  __int64 v100; // [rsp+618h] [rbp-90h]
  _QWORD *v101; // [rsp+620h] [rbp-88h]
  __int64 v102; // [rsp+628h] [rbp-80h] BYREF
  const wchar_t *v103; // [rsp+630h] [rbp-78h]
  __int64 v104; // [rsp+638h] [rbp-70h]
  const wchar_t *v105; // [rsp+640h] [rbp-68h]
  __int64 v106; // [rsp+648h] [rbp-60h]
  __int64 v107; // [rsp+650h] [rbp-58h]
  __int64 v108; // [rsp+658h] [rbp-50h]
  __int64 v109; // [rsp+660h] [rbp-48h]
  __int64 v110; // [rsp+668h] [rbp-40h]

  v2 = a2;
  v88[0] = a2;
  v3 = a1;
  *(_QWORD *)&v87 = a1;
  v77 = a1;
  v70 = 0;
  v89 = 0LL;
  v4 = *(Microsoft::Diagnostics::ScenarioStateModelInst **)(a1 + 48);
  v72 = *((_BYTE *)v4 + 72);
  v5 = (_QWORD *)Microsoft::Diagnostics::ScenarioStateModelInst::ApplyTrigger(v4);
  v76 = (_QWORD *)*v5;
  v6 = (__int64)v76;
  v7 = (volatile signed __int32 *)v5[1];
  *v5 = 0LL;
  v5[1] = 0LL;
  *(_QWORD *)&v89.Id = v6;
  v89.Keyword = (ULONGLONG)v7;
  if ( EventDescriptor.Keyword )
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(EventDescriptor.Keyword + 8), 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(ULONGLONG))EventDescriptor.Keyword)(EventDescriptor.Keyword);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(EventDescriptor.Keyword + 12), 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(ULONGLONG))(*(_QWORD *)EventDescriptor.Keyword + 8LL))(EventDescriptor.Keyword);
    }
  }
  if ( v6 )
  {
    v68 = *(_BYTE *)(*(_QWORD *)(v3 + 48) + 72LL);
    if ( !dword_1804793B8 || (qword_1804793C8 & 2) == 0 || (qword_1804793D0 & 2) != qword_1804793D0 )
    {
      LOBYTE(v27) = 1;
      goto LABEL_47;
    }
    lpMem = 0LL;
    v80 = 0LL;
    v81 = 0;
    v82 = "\r\n";
    v83 = 2LL;
    v84 = 2;
    v86 = 0;
    v78 = &UtcJsonRenderer::`vftable';
    LODWORD(dwBytes) = 0;
    _BitScanReverse(&v36, 0x800u);
    v27 = (2 << v36) - 1;
    v6 = 4294967294LL;
    if ( !(2 << v36) )
      v27 = -2;
    ProcessHeap = GetProcessHeap();
    v38 = HeapAlloc(ProcessHeap, 0, v27);
    if ( !v38 )
    {
      std::_Xbad_alloc();
LABEL_67:
      if ( (*((_BYTE *)v28 + 696) & 3) != 0
        || (v39 = !Microsoft::Diagnostics::IAsimovEvent::ShouldDropAllIdentifiers(v28), v40 = 0, !v39) )
      {
        v40 = v27;
      }
      v69 = v40;
      v41 = *(_QWORD *)(v6 + 128);
      v42 = v76[17];
      *(_QWORD *)&EventDescriptor.Id = v42;
      while ( v41 != v42 )
      {
        if ( v40 )
        {
          v88[0] = L"<PiiBlocked>";
          v88[1] = std::_WChar_traits<wchar_t>::length(L"<PiiBlocked>");
          Microsoft::Diagnostics::ScenarioInst::AddSelectedTriggerValue(v3, *(unsigned __int16 *)(v41 + 24), v88);
        }
        else
        {
          std::wstring::wstring(v92, L"<NotFound>");
          Microsoft::Diagnostics::ITriggerInst::GetRoutablePropertyFromSelector(*v2, v41, v92);
          v87 = *(_OWORD *)std::wstring::operator std::wstring_view(v92, &v90);
          Microsoft::Diagnostics::ScenarioInst::AddSelectedTriggerValue(v3, *(unsigned __int16 *)(v41 + 24), &v87);
          std::wstring::_Tidy_deallocate(v92);
        }
        v41 += 32LL;
        v40 = v69;
        v42 = *(_QWORD *)&EventDescriptor.Id;
      }
LABEL_50:
      v29 = *(_BYTE *)(*(_QWORD *)(v3 + 48) + 72LL);
      if ( v29 == -5 || (unsigned __int8)(v29 + 4) <= (unsigned __int8)v27 )
      {
        GetSystemTimeAsFileTime((LPFILETIME)(v3 + 36));
        if ( (unsigned int)dword_1804793B8 > 4 && (qword_1804793C8 & 2) != 0 && (qword_1804793D0 & 2) == qword_1804793D0 )
        {
          *(_QWORD *)&EventDescriptor.Id = *(unsigned int *)(v3 + 36);
          v88[0] = v3 + 12;
          *(_QWORD *)&v87 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(v3 + 56) + 72LL))(*(_QWORD *)(v3 + 56));
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByRef<16>,_tlgWrapperByVal<8>>(
            v30,
            (unsigned int)&unk_1804145A7,
            v31,
            v32,
            (__int64)&v87,
            (__int64)v88,
            (__int64)&EventDescriptor);
        }
      }
      goto LABEL_17;
    }
    lpMem = v38;
    HIDWORD(v80) = v27;
    v43 = 0LL;
    v44 = 0LL;
    LOBYTE(v27) = 1;
    if ( *v2 )
    {
      *(_QWORD *)&EventDescriptor.Id = (char *)*v2 + 16;
      LODWORD(EventDescriptor.Keyword) = 0;
      LODWORD(v80) = 0;
      v85 = 0;
      JsonRenderer::RenderStructure((JsonRenderer *)&v78, (const struct JsonConstIterator *)&EventDescriptor, 1);
      v46 = (unsigned int)v80;
      if ( (_DWORD)v80 == HIDWORD(v80) )
      {
        LODWORD(dwBytes) = JsonInternal::PodVectorBase::GetNewCapacity(HIDWORD(v80) + 1, v45);
        *(_QWORD *)&EventDescriptor.Id = lpMem;
        v54 = v81 != 0 ? 8 : 0;
        v55 = GetProcessHeap();
        if ( *(_QWORD *)&EventDescriptor.Id )
          v56 = HeapReAlloc(v55, v54, *(LPVOID *)&EventDescriptor.Id, (unsigned int)dwBytes);
        else
          v56 = HeapAlloc(v55, v54, (unsigned int)dwBytes);
        v47 = v56;
        if ( !v56 )
        {
          std::_Xbad_alloc();
LABEL_91:
          if ( (v50 & 2) == v50 )
          {
            v90 = 0LL;
            v91 = 0LL;
            std::string::_Construct<1,char const *>(&v90, v43, v44);
            v57 = (const wchar_t *)&v90;
            if ( *((_QWORD *)&v91 + 1) > 0xFuLL )
              v57 = (const wchar_t *)v90;
            if ( *(_QWORD *)v88[0] )
            {
              v58 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *))(**(_QWORD **)v88[0] + 136LL))(*(_QWORD *)v88[0], v92);
              v59 = (const wchar_t *)v58;
              v70 = 1;
              if ( *(_QWORD *)(v58 + 24) > 7uLL )
                v59 = *(const wchar_t **)v58;
            }
            else
            {
              v59 = L"<triggerless transition>";
            }
            v51 = v3 + 12;
            v60 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(v87 + 56) + 72LL))(*(_QWORD *)(v87 + 56));
            if ( v57 )
            {
              v61 = -1LL;
              do
                ++v61;
              while ( *((_BYTE *)v57 + v61) );
              v62 = v61 + 1;
            }
            else
            {
              v57 = &word_1803C3D89;
              v62 = 1;
            }
            v105 = v57;
            v106 = v62;
            if ( v59 )
            {
              v63 = -1LL;
              do
                ++v63;
              while ( v59[v63] );
              v64 = 2 * v63 + 2;
            }
            else
            {
              v59 = &Src;
              v64 = 2;
            }
            v103 = v59;
            v104 = v64;
            v101 = (_QWORD *)v51;
            v102 = 16LL;
            v99 = (__int64 *)v60;
            v100 = 16LL;
            *(_DWORD *)&EventDescriptor.Id = 184549376;
            *(_DWORD *)&EventDescriptor.Level = 5;
            EventDescriptor.Keyword = 2LL;
            UserData = off_1804793C0;
            v94 = *(unsigned __int16 *)off_1804793C0;
            v95 = 2;
            v96 = &unk_1804146ED;
            v97 = 91;
            v98 = 1;
            LODWORD(dwBytes) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
            EventWriteTransfer(qword_1804793D8, &EventDescriptor, 0LL, 0LL, 6u, (PEVENT_DATA_DESCRIPTOR)&UserData);
            if ( (v70 & 1) != 0 )
              std::wstring::_Tidy_deallocate(v92);
            std::string::_Tidy_deallocate(&v90);
            v50 = qword_1804793D0;
            v49 = qword_1804793C8;
            v48 = dword_1804793B8;
            v2 = (Microsoft::Diagnostics::IAsimovEvent **)v88[0];
            goto LABEL_82;
          }
LABEL_81:
          v51 = v3 + 12;
LABEL_82:
          if ( v48 > 5 && (v49 & 2) != 0 && (v50 & 2) == v50 )
          {
            v65 = (*(__int64 (__fastcall **)(_QWORD, LPVOID, __int64))(**(_QWORD **)(v87 + 56) + 72LL))(
                    *(_QWORD *)(v87 + 56),
                    v43,
                    v44);
            v73 = v68;
            v74 = v72;
            v66 = v76 + 2;
            v67 = v76[4];
            if ( v76[5] > 7uLL )
              v66 = (_QWORD *)*v66;
            v109 = v51;
            v110 = 16LL;
            v107 = v65;
            v108 = 16LL;
            v105 = (const wchar_t *)&v73;
            v106 = 1LL;
            v103 = (const wchar_t *)&v74;
            v104 = 1LL;
            v99 = &v102;
            v100 = 2LL;
            v101 = v66;
            v102 = (unsigned __int16)(2 * v67);
            *(_DWORD *)&EventDescriptor.Id = 184549376;
            *(_DWORD *)&EventDescriptor.Level = 5;
            EventDescriptor.Keyword = 2LL;
            UserData = off_1804793C0;
            v94 = *(unsigned __int16 *)off_1804793C0;
            v95 = 2;
            v96 = &unk_180414676;
            v97 = 107;
            v98 = 1;
            EventWriteTransfer(qword_1804793D8, &EventDescriptor, 0LL, 0LL, 8u, (PEVENT_DATA_DESCRIPTOR)&UserData);
          }
          v3 = v87;
          goto LABEL_84;
        }
        lpMem = v56;
        HIDWORD(v80) = dwBytes;
        v46 = (unsigned int)v80;
      }
      else
      {
        v47 = lpMem;
      }
      v47[v46] = 0;
      LODWORD(v80) = v80 + 1;
      v43 = lpMem;
      v44 = (unsigned int)(v80 - 1);
    }
    v48 = dword_1804793B8;
    if ( (unsigned int)dword_1804793B8 <= 5 )
    {
LABEL_84:
      v52 = lpMem;
      if ( lpMem )
      {
        v53 = GetProcessHeap();
        HeapFree(v53, 0, v52);
      }
      v6 = (__int64)v76;
LABEL_47:
      EventDescriptor = 0LL;
      if ( v7 )
        _InterlockedAdd(v7 + 2, 1u);
      EventDescriptor = v89;
      Microsoft::Diagnostics::ScenarioInst::EmitTransitionTelemetryEvents(v3, (__int64 *)&EventDescriptor);
      v28 = *v2;
      if ( !*v2 )
        goto LABEL_50;
      goto LABEL_67;
    }
    v49 = qword_1804793C8;
    v50 = qword_1804793D0;
    if ( (qword_1804793C8 & 2) == 0 )
      goto LABEL_81;
    goto LABEL_91;
  }
  if ( *v2 && dword_1804793B8 && (qword_1804793C8 & 2) != 0 && (qword_1804793D0 & 2) == qword_1804793D0 )
  {
    lpMem = 0LL;
    v80 = 0LL;
    v81 = 0;
    v82 = "\r\n";
    v83 = 2LL;
    v84 = 2;
    v86 = 0;
    v78 = &UtcJsonRenderer::`vftable';
    _BitScanReverse(&v8, 0x800u);
    v9 = (2 << v8) - 1;
    if ( !(2 << v8) )
      v9 = -2;
    v10 = GetProcessHeap();
    v11 = HeapAlloc(v10, 0, v9);
    if ( !v11 )
      std::_Xbad_alloc();
    lpMem = v11;
    HIDWORD(v80) = v9;
    *(_QWORD *)&EventDescriptor.Id = (char *)*v2 + 16;
    LODWORD(EventDescriptor.Keyword) = 0;
    LODWORD(v80) = 0;
    v85 = 0;
    JsonRenderer::RenderStructure((JsonRenderer *)&v78, (const struct JsonConstIterator *)&EventDescriptor, 1);
    v12 = (unsigned int)v80;
    if ( (_DWORD)v80 == HIDWORD(v80) )
    {
      if ( (unsigned int)(HIDWORD(v80) + 1) <= 0xF )
      {
        v18 = 15;
      }
      else
      {
        _BitScanReverse(&v17, HIDWORD(v80) + 1);
        v18 = (2 << v17) - 1;
        if ( !(2 << v17) )
        {
          if ( HIDWORD(v80) == -2 )
            std::_Xlength_error("JsonVector - exceeded maximum capacity");
          v18 = -2;
        }
      }
      *(_QWORD *)&EventDescriptor.Id = lpMem;
      v33 = v81 != 0 ? 8 : 0;
      v34 = GetProcessHeap();
      if ( *(_QWORD *)&EventDescriptor.Id )
        v35 = HeapReAlloc(v34, v33, *(LPVOID *)&EventDescriptor.Id, v18);
      else
        v35 = HeapAlloc(v34, v33, v18);
      v13 = v35;
      if ( !v35 )
        std::_Xbad_alloc();
      lpMem = v13;
      HIDWORD(v80) = v18;
      v12 = (unsigned int)v80;
    }
    else
    {
      v13 = lpMem;
    }
    *((_BYTE *)v13 + v12) = 0;
    LODWORD(v80) = v80 + 1;
    if ( (unsigned int)dword_1804793B8 > 5 && (qword_1804793C8 & 2) != 0 && (qword_1804793D0 & 2) == qword_1804793D0 )
    {
      v90 = 0LL;
      v91 = 0LL;
      std::string::_Construct<1,char const *>(&v90, lpMem, (unsigned int)(v80 - 1));
      v19 = (const wchar_t *)&v90;
      if ( *((_QWORD *)&v91 + 1) > 0xFuLL )
        v19 = (const wchar_t *)v90;
      v20 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *))(**(_QWORD **)v88[0] + 136LL))(*(_QWORD *)v88[0], v92);
      v21 = (const wchar_t *)v20;
      if ( *(_QWORD *)(v20 + 24) > 7uLL )
        v21 = *(const wchar_t **)v20;
      v22 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(v3 + 56) + 72LL))(*(_QWORD *)(v3 + 56));
      if ( v19 )
      {
        v23 = -1LL;
        do
          ++v23;
        while ( *((_BYTE *)v19 + v23) );
        v24 = v23 + 1;
      }
      else
      {
        v19 = &word_1803C3D89;
        v24 = 1;
      }
      v105 = v19;
      v106 = v24;
      if ( v21 )
      {
        v25 = -1LL;
        do
          ++v25;
        while ( v21[v25] );
        v26 = 2 * v25 + 2;
      }
      else
      {
        v21 = &Src;
        v26 = 2;
      }
      v103 = v21;
      v104 = v26;
      v101 = (_QWORD *)(v3 + 12);
      v102 = 16LL;
      v99 = (__int64 *)v22;
      v100 = 16LL;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      *(_DWORD *)&EventDescriptor.Level = 5;
      EventDescriptor.Keyword = 2LL;
      UserData = off_1804793C0;
      v94 = *(unsigned __int16 *)off_1804793C0;
      v95 = 2;
      v96 = &unk_18041460D;
      v97 = 93;
      v98 = 1;
      EventWriteTransfer(qword_1804793D8, &EventDescriptor, 0LL, 0LL, 6u, (PEVENT_DATA_DESCRIPTOR)&UserData);
      std::wstring::_Tidy_deallocate(v92);
      std::string::_Tidy_deallocate(&v90);
    }
    v14 = lpMem;
    if ( lpMem )
    {
      v15 = GetProcessHeap();
      HeapFree(v15, 0, v14);
    }
LABEL_17:
    v6 = (__int64)v76;
  }
  if ( v7 )
  {
    if ( _InterlockedExchangeAdd(v7 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v7)(v7);
      if ( _InterlockedExchangeAdd(v7 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 8LL))(v7);
    }
  }
  return v6 != 0;
}
