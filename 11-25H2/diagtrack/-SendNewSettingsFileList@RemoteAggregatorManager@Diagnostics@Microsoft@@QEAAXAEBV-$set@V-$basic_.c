/*
 * XREFs of ?SendNewSettingsFileList@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAXAEBV?$set@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@@Z @ 0x180151420
 * Callers:
 *     ?PublishParseSettingsState@SettingsManager@Diagnostics@Microsoft@@AEAAX$$QEAUParseSettingsState@123@@Z @ 0x18020BF44 (-PublishParseSettingsState@SettingsManager@Diagnostics@Microsoft@@AEAAX$$QEAUParseSettingsState@.c)
 * Callees:
 *     ?SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11K@Z @ 0x1800231F4 (-SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ??1?$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ @ 0x18002F6D0 (--1-$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@AEBV10@QEB_W@Z @ 0x18003A6B4 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_18003A6B4.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C29C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z @ 0x180079090 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180080280 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18008BC48 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@V-$basic_string@_WU-$char.c)
 *     ?Submit@TpSerialWork@Diagnostics@Microsoft@@QEAAXAEBV?$function@$$A6AXXZ@std@@@Z @ 0x18009E2C0 (-Submit@TpSerialWork@Diagnostics@Microsoft@@QEAAXAEBV-$function@$$A6AXXZ@std@@@Z.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x18017999C (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179AB0 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     ?UpdateSettingsFileList@UtcToAggregatorHostApiWrapper@Diagnostics@Microsoft@@QEBAJPEAPEBGK@Z @ 0x18017FEF0 (-UpdateSettingsFileList@UtcToAggregatorHostApiWrapper@Diagnostics@Microsoft@@QEBAJPEAPEBGK@Z.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     ??$_Emplace_reallocate@PEBVETWForwarder@Diagnostics@Microsoft@@@?$vector@PEBVETWForwarder@Diagnostics@Microsoft@@V?$allocator@PEBVETWForwarder@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAPEBVETWForwarder@Diagnostics@Microsoft@@QEAPEBV234@$$QEAPEBV234@@Z @ 0x18022AD54 (--$_Emplace_reallocate@PEBVETWForwarder@Diagnostics@Microsoft@@@-$vector@PEBVETWForwarder@Diagno.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::RemoteAggregatorManager::SendNewSettingsFileList(__int64 a1, __int64 **a2)
{
  __int128 v3; // rdi
  __int64 v4; // rax
  __int64 v5; // rbx
  __int64 v6; // rax
  void *v7; // rax
  __int64 v8; // rax
  __int64 v9; // rcx
  int v10; // eax
  struct _Mtx_internal_imp_t *v11; // rcx
  char *v12; // rbx
  __int64 v13; // rdx
  __int64 v14; // rcx
  int v15[4]; // [rsp+38h] [rbp-69h] BYREF
  unsigned __int16 **v16[2]; // [rsp+48h] [rbp-59h] BYREF
  __int64 v17; // [rsp+58h] [rbp-49h]
  int v18[4]; // [rsp+68h] [rbp-39h] BYREF
  __int128 Src; // [rsp+78h] [rbp-29h] BYREF
  __m128i si128; // [rsp+88h] [rbp-19h]
  int v21[4]; // [rsp+98h] [rbp-9h] BYREF
  int *v22; // [rsp+D0h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+5Fh]

  Src = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src) = 0;
  *(_OWORD *)v16 = 0LL;
  v3 = 0LL;
  v17 = 0LL;
  v4 = **a2;
  *(_QWORD *)v18 = v4;
  while ( !*(_BYTE *)(v4 + 25) )
  {
    v5 = v4 + 32;
    v6 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v4 + 32);
    *(_QWORD *)v15 = v6;
    if ( *((_QWORD *)&v3 + 1) == (_QWORD)v3 )
    {
      std::vector<Microsoft::Diagnostics::ETWForwarder const *>::_Emplace_reallocate<Microsoft::Diagnostics::ETWForwarder const *>(
        v16,
        *((_QWORD *)&v3 + 1),
        v15);
      *(_QWORD *)&v3 = v17;
      *((unsigned __int16 ***)&v3 + 1) = v16[1];
    }
    else
    {
      **((_QWORD **)&v3 + 1) = v6;
      *((_QWORD *)&v3 + 1) += 8LL;
      v16[1] = *((unsigned __int16 ***)&v3 + 1);
    }
    v7 = std::operator+<wchar_t>(v21, v5, (__int64)L";");
    std::wstring::append(&Src, (__int64)v7);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v21);
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::wstring>>,std::_Iterator_base0>::operator++(v18);
    v4 = *(_QWORD *)v18;
  }
  v8 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)&Src);
  *(_QWORD *)v15 = v8;
  v9 = -1LL;
  do
    ++v9;
  while ( *(_WORD *)(v8 + 2 * v9) );
  *(_QWORD *)&v15[2] = v9;
  *(_OWORD *)v18 = *(_OWORD *)&off_180385918;
  *(_OWORD *)v21 = *(_OWORD *)&off_180385908;
  v10 = Microsoft::Diagnostics::Utils::Registry::SetString(HKEY_LOCAL_MACHINE, (__int64)v21, v18, (__int64 *)v15, 0);
  if ( v10 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x2CF,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\remoteaggregatormanager.cpp",
      (const char *)(unsigned int)v10);
  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 1256));
  v11 = (struct _Mtx_internal_imp_t *)(a1 + 1256);
  if ( *(_BYTE *)(a1 + 1288) )
  {
    _Mtx_unlock(v11);
    v12 = (char *)v16[0];
    if ( (int)Microsoft::Diagnostics::UtcToAggregatorHostApiWrapper::UpdateSettingsFileList(
                (Microsoft::Diagnostics::UtcToAggregatorHostApiWrapper *)(a1 + 1112),
                (const unsigned __int16 **)v16[0],
                (__int64)(*((_QWORD *)&v3 + 1) - (unsigned __int64)v16[0]) >> 3) < 0 )
    {
      *(_QWORD *)v21 = off_1803923B0;
      *(_QWORD *)&v21[2] = a1;
      v22 = v21;
      Microsoft::Diagnostics::TpSerialWork::Submit((PTP_WORK *)(a1 + 968), (__int64)v21);
      std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>((__int64)v21, v13);
    }
    if ( v12 )
      std::_Deallocate<16,0>(v12, (const struct std::nothrow_t *)(8 * ((__int64)(v3 - (_QWORD)v12) >> 3)));
    if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&Src) )
      std::wstring::_Deallocate_for_capacity(v14, Src, si128.m128i_i64[1]);
  }
  else
  {
    _Mtx_unlock(v11);
    if ( v16[0] )
      std::_Deallocate<16,0>(
        (char *)v16[0],
        (const struct std::nothrow_t *)(8 * ((__int64)(v3 - (unsigned __int64)v16[0]) >> 3)));
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&Src);
  }
}
