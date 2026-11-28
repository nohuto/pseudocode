/*
 * XREFs of ?SendNewSettingsFileList@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAXAEBV?$set@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@@Z @ 0x1800D9214
 * Callers:
 *     ?PublishParseSettingsState@SettingsManager@Diagnostics@Microsoft@@AEAAX$$QEAUParseSettingsState@123@@Z @ 0x1800D7CD0 (-PublishParseSettingsState@SettingsManager@Diagnostics@Microsoft@@AEAAX$$QEAUParseSettingsState@.c)
 * Callees:
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@AEBV10@QEB_W@Z @ 0x18001B358 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_traits@_W@st.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180034750 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180037150 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?Submit@TpSerialWork@Diagnostics@Microsoft@@QEAAXAEBV?$function@$$A6AXXZ@std@@@Z @ 0x18004EE04 (-Submit@TpSerialWork@Diagnostics@Microsoft@@QEAAXAEBV-$function@$$A6AXXZ@std@@@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z @ 0x18008B390 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800BA310 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?UpdateSettingsFileList@UtcToAggregatorHostApiWrapper@Diagnostics@Microsoft@@QEBAJPEAPEBGK@Z @ 0x1800D9428 (-UpdateSettingsFileList@UtcToAggregatorHostApiWrapper@Diagnostics@Microsoft@@QEBAJPEAPEBGK@Z.c)
 *     ??1?$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ @ 0x1800F6A14 (--1-$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ.c)
 *     ?SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11K@Z @ 0x180108E54 (-SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18011B4EC (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@V-$basic_string@_WU-$char.c)
 *     ??$_Emplace_reallocate@PEBVETWForwarder@Diagnostics@Microsoft@@@?$vector@PEBVETWForwarder@Diagnostics@Microsoft@@V?$allocator@PEBVETWForwarder@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAPEBVETWForwarder@Diagnostics@Microsoft@@QEAPEBV234@$$QEAPEBV234@@Z @ 0x1801714B0 (--$_Emplace_reallocate@PEBVETWForwarder@Diagnostics@Microsoft@@@-$vector@PEBVETWForwarder@Diagno.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::RemoteAggregatorManager::SendNewSettingsFileList(__int64 a1, __int64 **a2)
{
  unsigned __int16 **v4; // rcx
  __int64 v5; // rax
  unsigned __int16 *v6; // rbx
  unsigned __int16 *v7; // rax
  char *v8; // rax
  _QWORD *v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rcx
  int v12; // eax
  struct _Mtx_internal_imp_t *v13; // rcx
  unsigned __int16 **v15[2]; // [rsp+30h] [rbp-59h] BYREF
  unsigned __int16 **v16; // [rsp+40h] [rbp-49h]
  int v17[4]; // [rsp+50h] [rbp-39h] BYREF
  int v18[2]; // [rsp+60h] [rbp-29h] BYREF
  __int64 v19; // [rsp+68h] [rbp-21h]
  _QWORD Src[4]; // [rsp+70h] [rbp-19h] BYREF
  int v21[4]; // [rsp+90h] [rbp+7h] BYREF
  int *v22; // [rsp+C8h] [rbp+3Fh]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  std::wstring::wstring(Src);
  *(_OWORD *)v15 = 0LL;
  v4 = 0LL;
  v16 = 0LL;
  v5 = **a2;
  *(_QWORD *)v17 = v5;
  while ( !*(_BYTE *)(v5 + 25) )
  {
    v6 = (unsigned __int16 *)(v5 + 32);
    v7 = v6;
    if ( *((_QWORD *)v6 + 3) > 7uLL )
      v7 = *(unsigned __int16 **)v6;
    *(_QWORD *)v18 = v7;
    if ( v15[1] == v4 )
      std::vector<Microsoft::Diagnostics::ETWForwarder const *>::_Emplace_reallocate<Microsoft::Diagnostics::ETWForwarder const *>(
        v15,
        v15[1],
        v18);
    else
      *v15[1]++ = v7;
    v8 = std::operator+<wchar_t>((char *)v21, v6, L";");
    std::wstring::append(Src, v8);
    std::wstring::_Tidy_deallocate((__int64)v21);
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::wstring>>,std::_Iterator_base0>::operator++(v17);
    v4 = v16;
    v5 = *(_QWORD *)v17;
  }
  v9 = Src;
  if ( Src[3] > 7uLL )
    v9 = (_QWORD *)Src[0];
  v10 = std::_WChar_traits<wchar_t>::length((__int64)v9);
  *(_QWORD *)v18 = v11;
  v19 = v10;
  *(_OWORD *)v17 = *(_OWORD *)&off_180392978;
  *(_OWORD *)v21 = *(_OWORD *)&off_180392968;
  v12 = Microsoft::Diagnostics::Utils::Registry::SetString(-2147483646, (int)v21, (int)v17, (int)v18, 0);
  if ( v12 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x2CE,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\remoteaggregatormanager.cpp",
      (const char *)(unsigned int)v12);
  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 1736));
  v13 = (struct _Mtx_internal_imp_t *)(a1 + 1736);
  if ( *(_BYTE *)(a1 + 1816) )
  {
    _Mtx_unlock(v13);
    if ( (int)Microsoft::Diagnostics::UtcToAggregatorHostApiWrapper::UpdateSettingsFileList(
                (Microsoft::Diagnostics::UtcToAggregatorHostApiWrapper *)(a1 + 1496),
                (const unsigned __int16 **)v15[0],
                v15[1] - v15[0]) < 0 )
    {
      *(_QWORD *)v21 = off_1803A3198;
      *(_QWORD *)&v21[2] = a1;
      v22 = v21;
      Microsoft::Diagnostics::TpSerialWork::Submit((PTP_WORK *)(a1 + 1256), (__int64)v21);
      std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>(v21);
    }
  }
  else
  {
    _Mtx_unlock(v13);
  }
  if ( v15[0] )
  {
    std::_Deallocate<16>(v15[0], ((char *)v16 - (char *)v15[0]) & 0xFFFFFFFFFFFFFFF8uLL);
    v16 = 0LL;
    *(_OWORD *)v15 = 0LL;
  }
  return std::wstring::_Tidy_deallocate((__int64)Src);
}
