/*
 * XREFs of ?WriteWerTraceKeys@MiniSlot@Diagnostics@Microsoft@@AEAAJXZ @ 0x180146674
 * Callers:
 *     ?StartSlotTraceImpl@MiniSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z @ 0x180146CB0 (-StartSlotTraceImpl@MiniSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z.c)
 * Callees:
 *     ?CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAU_SECURITY_ATTRIBUTES@@KK@Z @ 0x18002AAA8 (-CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?_Tidy@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXXZ @ 0x180033094 (-_Tidy@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-.c)
 *     ?FindTracesByWildcardName@TraceManager@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@5@@Z @ 0x180052914 (-FindTracesByWildcardName@TraceManager@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800B5B60 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x1800B724C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800B7FE8 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18013F950 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::MiniSlot::WriteWerTraceKeys(Microsoft::Diagnostics::MiniSlot *this)
{
  wchar_t **v2; // rcx
  int TracesByWildcardName; // eax
  unsigned int v4; // ebx
  _QWORD *v6; // rbx
  _QWORD *v7; // rsi
  __int64 v8; // r8
  const char *v9; // r9
  __int16 *appended; // rax
  __int64 v11; // r8
  const char *v12; // r9
  __int16 *v13; // rax
  __int64 v14; // r8
  const char *v15; // r9
  _QWORD *v16; // rcx
  _QWORD *v17; // rax
  int v18; // eax
  unsigned int v19; // edi
  HKEY hKey; // [rsp+30h] [rbp-98h] BYREF
  __int128 v21; // [rsp+38h] [rbp-90h] BYREF
  __int64 v22; // [rsp+48h] [rbp-80h]
  __int128 v23; // [rsp+50h] [rbp-78h] BYREF
  __int128 v24; // [rsp+60h] [rbp-68h] BYREF
  __int128 v25; // [rsp+70h] [rbp-58h] BYREF
  _QWORD Src[6]; // [rsp+80h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v21 = 0LL;
  v22 = 0LL;
  v2 = &Microsoft::Diagnostics::TraceSlot::k_traceSlotAgentWprNames;
  if ( (((_WORD)qword_180488482 - 2) & 0xFFFD) != 0 )
    v2 = &Microsoft::Diagnostics::TraceSlot::k_traceSlotWprNames;
  v23 = *(_OWORD *)&v2[2 * *((unsigned __int8 *)this + 360)];
  TracesByWildcardName = Microsoft::Diagnostics::TraceManager::FindTracesByWildcardName(&v23, (__int64)&v21);
  v4 = TracesByWildcardName;
  if ( TracesByWildcardName >= 0 )
  {
    v7 = (_QWORD *)*((_QWORD *)&v21 + 1);
    v6 = (_QWORD *)v21;
    if ( (_QWORD)v21 == *((_QWORD *)&v21 + 1) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3E9,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
        (const char *)0x800700E8LL);
      std::vector<std::wstring>::_Tidy(&v21);
      return 2147942632LL;
    }
    else
    {
      do
      {
        Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
        v25 = *(_OWORD *)&off_1803944A0;
        appended = Microsoft::Diagnostics::WideStringStream::AppendString((__int16 *)Src, &v25, v8, v9);
        v13 = Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"\\", v11, v12);
        v16 = v6;
        if ( v6[3] > 7uLL )
          v16 = (_QWORD *)*v6;
        *(_QWORD *)&v24 = v16;
        *((_QWORD *)&v24 + 1) = v6[2];
        Microsoft::Diagnostics::WideStringStream::AppendString(v13, &v24, v14, v15);
        hKey = 0LL;
        v17 = Src;
        if ( Src[3] > 7uLL )
          v17 = (_QWORD *)Src[0];
        *(_QWORD *)&v23 = v17;
        *((_QWORD *)&v23 + 1) = Src[2];
        v18 = Microsoft::Diagnostics::Utils::Registry::CreateKey(HKEY_LOCAL_MACHINE, &v23, &hKey, 0LL, 0xF003Fu, 0);
        v19 = v18;
        if ( v18 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x3F2,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
            (const char *)(unsigned int)v18);
          wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
          std::wstring::_Tidy_deallocate((__int64)Src);
          std::vector<std::wstring>::_Tidy(&v21);
          return v19;
        }
        if ( hKey )
          RegCloseKey(hKey);
        std::wstring::_Tidy_deallocate((__int64)Src);
        v6 += 4;
      }
      while ( v6 != v7 );
      std::vector<std::wstring>::_Tidy(&v21);
      return 0LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3E8,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
      (const char *)(unsigned int)TracesByWildcardName);
    std::vector<std::wstring>::_Tidy(&v21);
    return v4;
  }
}
