/*
 * XREFs of ?RunPreEscalationChecks@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEA_N@Z @ 0x180069EAC
 * Callers:
 *     ?ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z @ 0x1800673F0 (-ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z.c)
 * Callees:
 *     ??$Write@U_tlgWrapperBinary@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@@Z @ 0x1800021C8 (--$Write@U_tlgWrapperBinary@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180080280 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18008C718 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     _tlgKeywordOn @ 0x1800E9420 (_tlgKeywordOn.c)
 *     ??$_Emplace_reallocate@VActionType@Diagnostics@Microsoft@@@?$vector@VActionType@Diagnostics@Microsoft@@V?$allocator@VActionType@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAVActionType@Diagnostics@Microsoft@@QEAV234@$$QEAV234@@Z @ 0x180285E28 (--$_Emplace_reallocate@VActionType@Diagnostics@Microsoft@@@-$vector@VActionType@Diagnostics@Micr.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::EscalationWorkItem::RunPreEscalationChecks(_QWORD *a1, void *a2, _BYTE *a3)
{
  unsigned int i; // esi
  _QWORD *v7; // rbx
  int v8; // edi
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int16 v13; // ax
  __int64 v14; // r9
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // r9
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // r9
  __int64 v22; // r9
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // r9
  __int128 v26; // [rsp+30h] [rbp-79h] BYREF
  __int64 v27; // [rsp+40h] [rbp-69h]
  __int64 v28; // [rsp+48h] [rbp-61h] BYREF
  __int64 v29; // [rsp+50h] [rbp-59h]
  __int64 v30; // [rsp+58h] [rbp-51h] BYREF
  __int16 v31; // [rsp+60h] [rbp-49h]
  __int64 v32; // [rsp+68h] [rbp-41h] BYREF
  __int16 v33; // [rsp+70h] [rbp-39h]
  __int64 v34; // [rsp+78h] [rbp-31h]
  __int16 v35; // [rsp+90h] [rbp-19h]
  __int64 v36; // [rsp+98h] [rbp-11h]
  __int16 v37; // [rsp+B0h] [rbp+7h]
  __int64 v38; // [rsp+B8h] [rbp+Fh]
  __int16 v39; // [rsp+D0h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]
  __int16 v41; // [rsp+110h] [rbp+67h] BYREF

  *a3 = 0;
  v26 = 0LL;
  v27 = 0LL;
  for ( i = 0; i < (unsigned __int64)((__int64)(a1[3] - a1[2]) >> 4); ++i )
  {
    v7 = (_QWORD *)(a1[2] + 16LL * i);
    if ( (((_WORD)qword_180475172 - 2) & 0xFFFD) != 0 && *(_BYTE *)(*v7 + 16LL) == 1
      || (((_WORD)qword_180475172 - 2) & 0xFFFD) == 0 && !*(_BYTE *)(*v7 + 16LL) )
    {
      if ( (unsigned int)dword_180466348 > 5 && (unsigned __int8)tlgKeywordOn(&dword_180466348, 4LL) )
      {
        std::wstring::operator std::wstring_view(v14 + 88);
        std::wstring::operator std::wstring_view(v15);
        v30 = v34;
        v31 = 2 * v35;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
          v34,
          (__int64)&unk_180406A1A,
          v16,
          v17,
          &v30);
      }
    }
    else
    {
      if ( *(_BYTE *)(*v7 + 56LL) )
      {
        if ( (unsigned int)dword_180466348 > 5 && (unsigned __int8)tlgKeywordOn(&dword_180466348, 4LL) )
        {
          std::wstring::operator std::wstring_view(v22 + 88);
          std::wstring::operator std::wstring_view(v23);
          v28 = v38;
          LOWORD(v29) = 2 * v39;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
            v38,
            (__int64)&unk_1804069BE,
            v24,
            v25,
            &v28);
        }
      }
      else
      {
        if ( (unsigned int)dword_180466348 > 5 && (unsigned __int8)tlgKeywordOn(&dword_180466348, 4LL) )
        {
          std::wstring::operator std::wstring_view(v18 + 88);
          std::wstring::operator std::wstring_view(v19);
          v32 = v36;
          v33 = 2 * v37;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
            v36,
            (__int64)&unk_180406975,
            v20,
            v21,
            &v32);
        }
        v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int128 *))(*(_QWORD *)*v7 + 88LL))(*v7, a1[63], &v26);
        if ( v8 < 0 )
        {
          v9 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(*v7 + 88LL);
          v11 = *(_QWORD *)(v10 + 104);
          v28 = v9;
          v29 = v11;
          std::wstring::assign<std::wstring_view,0>(a2);
          *a3 = 1;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x393,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
            (const char *)(unsigned int)v8);
          if ( (_QWORD)v26 )
            std::_Deallocate<16,0>(v26, 2 * ((v27 - (__int64)v26) >> 1));
          return (unsigned int)v8;
        }
      }
      v13 = *(_WORD *)(*v7 + 120LL);
      v41 = v13;
      if ( *((_QWORD *)&v26 + 1) == v27 )
      {
        std::vector<Microsoft::Diagnostics::ActionType>::_Emplace_reallocate<Microsoft::Diagnostics::ActionType>(
          &v26,
          *((_QWORD *)&v26 + 1),
          &v41);
      }
      else
      {
        **((_WORD **)&v26 + 1) = v13;
        *((_QWORD *)&v26 + 1) += 2LL;
      }
    }
  }
  if ( (_QWORD)v26 )
    std::_Deallocate<16,0>(v26, 2 * ((v27 - (__int64)v26) >> 1));
  return 0LL;
}
