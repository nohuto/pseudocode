/*
 * XREFs of ?ParseTelemetryIdString@Container@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$set@KU?$less@K@std@@V?$allocator@K@2@@6@@Z @ 0x1800D11C4
 * Callers:
 *     ?GetAllConnectedAgentIds@AgentManager@Diagnostics@Microsoft@@QEAA?AV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1800D0E74 (-GetAllConnectedAgentIds@AgentManager@Diagnostics@Microsoft@@QEAA-AV-$vector@V-$basic_string@_WU.c)
 *     ?EnumerateContainers@Container@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@6@@Z @ 0x180357C74 (-EnumerateContainers@Container@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tr.c)
 * Callees:
 *     ??$Split@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@String@Utils@Diagnostics@Microsoft@@SA?AV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@0@Z @ 0x180031E2C (--$Split@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@String@Utils@Diagnost.c)
 *     ?_Tidy@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXXZ @ 0x180033094 (-_Tidy@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18005612C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??$ToUIntTStrict@K@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_zstring_view@_W@wil@@AEAKE_N@Z @ 0x180056C5C (--$ToUIntTStrict@K@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_zstring_view@_W@wil@@AEAKE_N@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??$_Emplace@AEBK@?$_Tree@V?$_Tset_traits@KU?$less@K@std@@V?$allocator@K@2@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@KPEAX@std@@_N@1@AEBK@Z @ 0x1800D1364 (--$_Emplace@AEBK@-$_Tree@V-$_Tset_traits@KU-$less@K@std@@V-$allocator@K@2@$0A@@std@@@std@@IEAA-A.c)
 *     ?clear@?$_Tree@V?$_Tset_traits@KU?$less@K@std@@V?$allocator@K@2@$0A@@std@@@std@@QEAAXXZ @ 0x1801FBB84 (-clear@-$_Tree@V-$_Tset_traits@KU-$less@K@std@@V-$allocator@K@2@$0A@@std@@@std@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Utils::Container::ParseTelemetryIdString(__int64 a1, __int64 a2)
{
  char v3; // r14
  __int64 v4; // rax
  __int128 *v5; // rdx
  __int64 *v6; // r15
  const char *v7; // r9
  __int64 result; // rax
  __int64 v9; // rcx
  __int64 v10; // rax
  int v11; // eax
  unsigned int v12; // esi
  __int64 *v13; // rbx
  __m128i v14; // [rsp+20h] [rbp-58h] BYREF
  __int128 v15; // [rsp+30h] [rbp-48h] BYREF
  int v16[2]; // [rsp+40h] [rbp-38h] BYREF
  __int64 *v17; // [rsp+48h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  unsigned int v19; // [rsp+80h] [rbp+8h] BYREF

  v3 = 0;
  v14.m128i_i64[0] = (__int64)L",";
  v4 = std::_WChar_traits<wchar_t>::length((__int64)L",", a1);
  v14.m128i_i64[1] = v4;
  v15 = *v5;
  try
  {
    Microsoft::Diagnostics::Utils::String::Split<std::wstring>(v16, &v15, &v14);
    v13 = *(__int64 **)v16;
    v6 = v17;
    while ( v13 != v6 )
    {
      v19 = 0;
      v9 = v13[2];
      v10 = (__int64)v13;
      if ( (unsigned __int64)v13[3] > 7 )
        v10 = *v13;
      v14.m128i_i64[0] = v10;
      v14.m128i_i64[1] = v9;
      v11 = Microsoft::Diagnostics::Utils::String::ToUIntTStrict<unsigned long>((const wchar_t **)&v14, &v19);
      v12 = v11;
      if ( v11 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x7F,
          (int)"onecore\\base\\telemetry\\utc\\include\\ContainerUtils.h",
          (const char *)(unsigned int)v11);
        std::vector<std::wstring>::_Tidy(v16);
        return v12;
      }
      if ( !v19 )
      {
        v3 = 1;
        std::_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>::clear(a2);
        break;
      }
      if ( v19 < 0xA )
        std::_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>::_Emplace<unsigned long const &>(
          a2,
          &v15,
          &v19);
      v13 += 4;
    }
    std::vector<std::wstring>::_Tidy(v16);
    if ( v3 || *(_QWORD *)(a2 + 8) )
      result = 0LL;
    else
      result = wil::details::in1diag3::Return_Win32(
                 retaddr,
                 (void *)0x93,
                 (int)"onecore\\base\\telemetry\\utc\\include\\ContainerUtils.h",
                 (const char *)0x648);
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x98,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\include\\ContainerUtils.h",
                           v7);
  }
  return result;
}
