/*
 * XREFs of ?RunPreEscalationChecks@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEA_N@Z @ 0x180052048
 * Callers:
 *     ?ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z @ 0x180052B54 (-ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z.c)
 * Callees:
 *     ??$Write@U_tlgWrapperBinary@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@@Z @ 0x1800026F8 (--$Write@U_tlgWrapperBinary@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x1800B75C8 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ??$emplace_back@VActionType@Diagnostics@Microsoft@@@?$vector@VActionType@Diagnostics@Microsoft@@V?$allocator@VActionType@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAVActionType@Diagnostics@Microsoft@@$$QEAV234@@Z @ 0x1802BF5F4 (--$emplace_back@VActionType@Diagnostics@Microsoft@@@-$vector@VActionType@Diagnostics@Microsoft@@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::EscalationWorkItem::RunPreEscalationChecks(_QWORD *a1, void *a2, _BYTE *a3)
{
  unsigned int v6; // esi
  unsigned int v7; // r10d
  _QWORD *v8; // rbx
  int v10; // edi
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // r9
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // r9
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // r9
  __int64 v21; // r9
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // r9
  int v25; // [rsp+20h] [rbp-89h]
  __int64 v26; // [rsp+30h] [rbp-79h] BYREF
  __int64 v27; // [rsp+38h] [rbp-71h]
  __int128 v28; // [rsp+40h] [rbp-69h] BYREF
  __int64 v29; // [rsp+50h] [rbp-59h]
  __int64 v30; // [rsp+58h] [rbp-51h] BYREF
  __int16 v31; // [rsp+60h] [rbp-49h]
  __int64 v32; // [rsp+68h] [rbp-41h] BYREF
  __int16 v33; // [rsp+70h] [rbp-39h]
  __int64 v34; // [rsp+78h] [rbp-31h] BYREF
  _BYTE v35[8]; // [rsp+88h] [rbp-21h] BYREF
  __int16 v36; // [rsp+90h] [rbp-19h]
  __int64 v37; // [rsp+98h] [rbp-11h] BYREF
  _BYTE v38[8]; // [rsp+A8h] [rbp-1h] BYREF
  __int16 v39; // [rsp+B0h] [rbp+7h]
  __int64 v40; // [rsp+B8h] [rbp+Fh] BYREF
  _BYTE v41[8]; // [rsp+C8h] [rbp+1Fh] BYREF
  __int16 v42; // [rsp+D0h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]
  __int16 v44; // [rsp+110h] [rbp+67h] BYREF

  *a3 = 0;
  v28 = 0LL;
  v29 = 0LL;
  v6 = 0;
  v7 = dword_1804793B8;
  while ( v6 < (unsigned __int64)((__int64)(a1[3] - a1[2]) >> 4) )
  {
    v8 = (_QWORD *)(a1[2] + 16LL * v6);
    if ( ((((_WORD)qword_180488482 - 2) & 0xFFFD) == 0 || *(_BYTE *)(*v8 + 16LL) != 1)
      && ((((_WORD)qword_180488482 - 2) & 0xFFFD) != 0 || *(_BYTE *)(*v8 + 16LL)) )
    {
      if ( *(_BYTE *)(*v8 + 56LL) )
      {
        if ( v7 > 5 && (unsigned __int8)tlgKeywordOn(&dword_1804793B8, 4LL) )
        {
          std::wstring::operator std::wstring_view(v13 + 88, v41);
          std::wstring::operator std::wstring_view(v14, &v40);
          v26 = v40;
          LOWORD(v27) = 2 * v42;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
            v40,
            (__int64)&unk_1804179FE,
            v15,
            v16,
            (__int64)&v26);
        }
      }
      else
      {
        if ( v7 > 5 && (unsigned __int8)tlgKeywordOn(&dword_1804793B8, 4LL) )
        {
          std::wstring::operator std::wstring_view(v21 + 88, v38);
          std::wstring::operator std::wstring_view(v22, &v37);
          v32 = v37;
          v33 = 2 * v39;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
            v37,
            (__int64)&unk_180417ABB,
            v23,
            v24,
            (__int64)&v32);
        }
        v10 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int128 *))(*(_QWORD *)*v8 + 88LL))(*v8, a1[75], &v28);
        if ( v10 < 0 )
        {
          v11 = *v8;
          v12 = *v8 + 88LL;
          if ( *(_QWORD *)(*v8 + 112LL) > 7uLL )
            v12 = *(_QWORD *)(v11 + 88);
          v26 = v12;
          v27 = *(_QWORD *)(v11 + 104);
          std::wstring::assign<std::wstring_view,0>(a2);
          *a3 = 1;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x393,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
            (const char *)(unsigned int)v10,
            v25);
          if ( (_QWORD)v28 )
            std::_Deallocate<16>(v28, 2 * ((v29 - (__int64)v28) >> 1));
          return (unsigned int)v10;
        }
      }
      v44 = *(_WORD *)(*v8 + 120LL);
      std::vector<Microsoft::Diagnostics::ActionType>::emplace_back<Microsoft::Diagnostics::ActionType>(&v28, &v44);
      goto LABEL_17;
    }
    if ( v7 > 5 && (unsigned __int8)tlgKeywordOn(&dword_1804793B8, 4LL) )
    {
      std::wstring::operator std::wstring_view(v17 + 88, v35);
      std::wstring::operator std::wstring_view(v18, &v34);
      v30 = v34;
      v31 = 2 * v36;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
        v34,
        (__int64)&unk_180417A5A,
        v19,
        v20,
        (__int64)&v30);
LABEL_17:
      v7 = dword_1804793B8;
    }
    ++v6;
  }
  if ( (_QWORD)v28 )
    std::_Deallocate<16>(v28, 2 * ((v29 - (__int64)v28) >> 1));
  return 0LL;
}
