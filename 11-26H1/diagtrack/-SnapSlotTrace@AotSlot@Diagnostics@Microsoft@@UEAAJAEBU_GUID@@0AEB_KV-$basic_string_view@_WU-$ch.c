/*
 * XREFs of ?SnapSlotTrace@AotSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_KAEBUSnapTraceMetadata@23@@Z @ 0x1800DB740
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x180004424 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgPr.c)
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U1@U?$_tlgWrapperByVal@$07@@U_tlgWrapperBinary@@U?$_tlgWrapperByVal@$00@@U4@U4@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@3AEBU?$_tlgWrapperByVal@$07@@AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByVal@$00@@664@Z @ 0x18000B674 (--$Write@U-$_tlgWrapperByRef@$0BA@@@U1@U-$_tlgWrapperByVal@$07@@U_tlgWrapperBinary@_ea_18000B674.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18005612C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800833B0 (--4-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?HasHitWprErrorOnStartThisBoot@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEB_K@Z @ 0x1800DBB94 (-HasHitWprErrorOnStartThisBoot@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEB_K@Z.c)
 *     ?HandleWprErrors@TraceSlot@Diagnostics@Microsoft@@IEAA_NJ@Z @ 0x1800DC734 (-HandleWprErrors@TraceSlot@Diagnostics@Microsoft@@IEAA_NJ@Z.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ?SaveTraceToFile@Tracer@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N1VMergeType@23@@Z @ 0x180148B28 (-SaveTraceToFile@Tracer@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?find@?$_Hash@V?$_Umap_traits@U_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@3@V?$allocator@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@3@$0A@@std@@@std@@QEBA?AV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x1801E02EC (-find@-$_Hash@V-$_Umap_traits@U_GUID@@V-$vector@V-$shared_ptr@UCacheTraceInfo@Diagnostics@Micros.c)
 *     ?IsRunningTraceProfileMinTraceDurationMet@TraceSlot@Diagnostics@Microsoft@@QEBA_N_K@Z @ 0x1801ED4EC (-IsRunningTraceProfileMinTraceDurationMet@TraceSlot@Diagnostics@Microsoft@@QEBA_N_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::AotSlot::SnapSlotTrace(
        Microsoft::Diagnostics::TraceSlot *this,
        __int64 a2,
        __int64 a3,
        const unsigned __int64 *a4,
        __int128 *a5,
        unsigned __int64 a6,
        _BYTE *a7)
{
  unsigned __int64 v9; // r15
  _BYTE *v10; // rsi
  __int64 v11; // r12
  _QWORD *i; // rdx
  __int64 result; // rax
  const char *v14; // r9
  int v15; // ebx
  __int64 v16; // r8
  std::_Ref_count_base *v17; // r9
  __int64 v18; // r10
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // r9
  char v22; // [rsp+60h] [rbp-68h] BYREF
  char v23; // [rsp+61h] [rbp-67h] BYREF
  _BYTE v24[6]; // [rsp+62h] [rbp-66h] BYREF
  __int64 v25; // [rsp+68h] [rbp-60h] BYREF
  unsigned __int64 v26; // [rsp+70h] [rbp-58h] BYREF
  std::_Ref_count_base *v27[2]; // [rsp+78h] [rbp-50h] BYREF
  __int128 v28; // [rsp+90h] [rbp-38h] BYREF
  unsigned __int64 v29; // [rsp+A0h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  try
  {
    if ( (unsigned int)dword_1804793B8 > 4 && (unsigned __int8)tlgKeywordOn(&dword_1804793B8, 68LL) )
    {
      v9 = a6;
      v25 = a6;
      v10 = a7;
      v22 = a7[2];
      v23 = a7[1];
      v24[0] = *a7;
      *(_QWORD *)&v28 = *(_QWORD *)a5;
      WORD4(v28) = 2 * *((_WORD *)a5 + 4);
      v29 = *a4;
      v27[0] = v17;
      v26 = v18;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByRef<16>,_tlgWrapperByVal<8>,_tlgWrapperBinary,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<8>>(
        (__int64)a5,
        (__int64)&unk_18041C266,
        v16,
        (__int64)v17,
        (__int64 *)&v26,
        (__int64 *)v27,
        (__int64)&v29,
        (__int64 *)&v28,
        (__int64)v24,
        (__int64)&v23,
        (__int64)&v22,
        (__int64)&v25);
    }
    else
    {
      v9 = a6;
      v10 = a7;
    }
    if ( Microsoft::Diagnostics::TraceSlot::HasHitWprErrorOnStartThisBoot(this, a4) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x113,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
        (const char *)0x87C52003LL);
      result = 2277842947LL;
    }
    else
    {
      v11 = *((_QWORD *)this + 3);
      if ( v11 != *a4 || *((_BYTE *)this + 61) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x11C,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
          (const char *)0x87C5100DLL);
        result = 2277838861LL;
      }
      else if ( v10[3] )
      {
        result = wil::details::in1diag3::Return_Win32(
                   retaddr,
                   (void *)0x122,
                   (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
                   (const char *)0x10DD);
      }
      else
      {
        *(_OWORD *)v27 = 0LL;
        std::_Hash<std::_Umap_traits<_GUID,std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>>,0>>::find(
          (char *)this + 72,
          &v26,
          (char *)this + 8);
        if ( v26 != *((_QWORD *)this + 10) )
        {
          for ( i = *(_QWORD **)(v26 + 32); i != *(_QWORD **)(v26 + 40); i += 2 )
          {
            if ( !v11 || *(_QWORD *)(*i + 24LL) == v11 )
            {
              std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::operator=(v27, i);
              if ( !*v10 || *((_BYTE *)v27[0] + 1) )
              {
                if ( !v10[1] || *(_BYTE *)v27[0] )
                {
                  if ( !v9 || Microsoft::Diagnostics::TraceSlot::IsRunningTraceProfileMinTraceDurationMet(this, v9) )
                  {
                    v28 = *a5;
                    v15 = Microsoft::Diagnostics::Tracer::SaveTraceToFile(
                            (Microsoft::Diagnostics::TraceSlot *)((char *)this + 368),
                            v10[8]);
                    if ( (unsigned int)dword_1804793B8 > 4 && (unsigned __int8)tlgKeywordOn(&dword_1804793B8, 68LL) )
                    {
                      LODWORD(v25) = v15;
                      v26 = *a4;
                      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
                        v19,
                        (__int64)&unk_18041C152,
                        v20,
                        v21,
                        (__int64)&v26,
                        (__int64)&v25);
                    }
                    Microsoft::Diagnostics::TraceSlot::HandleWprErrors(this, v15);
                    if ( v15 >= 0 )
                    {
                      if ( v27[1] )
                        std::_Ref_count_base::_Decref(v27[1]);
                      return 0LL;
                    }
                    else
                    {
                      wil::details::in1diag3::Return_Hr(
                        retaddr,
                        (void *)0x14E,
                        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
                        (const char *)(unsigned int)v15);
                      if ( v27[1] )
                        std::_Ref_count_base::_Decref(v27[1]);
                      return (unsigned int)v15;
                    }
                  }
                  else
                  {
                    wil::details::in1diag3::Return_Hr(
                      retaddr,
                      (void *)0x13B,
                      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
                      (const char *)0x87C5102CLL);
                    if ( v27[1] )
                      std::_Ref_count_base::_Decref(v27[1]);
                    return 2277838892LL;
                  }
                }
                else
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0x135,
                    (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
                    (const char *)0x87C5100DLL);
                  if ( v27[1] )
                    std::_Ref_count_base::_Decref(v27[1]);
                  return 2277838861LL;
                }
              }
              else
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x12F,
                  (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
                  (const char *)0x87C5100DLL);
                if ( v27[1] )
                  std::_Ref_count_base::_Decref(v27[1]);
                return 2277838861LL;
              }
            }
          }
        }
        result = wil::details::in1diag3::Return_Win32(
                   retaddr,
                   (void *)0x129,
                   (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
                   (const char *)0x139F);
      }
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x151,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
                           v14);
  }
  return result;
}
