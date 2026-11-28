/*
 * XREFs of ??$ReplaceAllImpl@_W@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@1_N@Z @ 0x1800916B8
 * Callers:
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x18002269C (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?GetTriggerNameHash@ITriggerInst@Diagnostics@Microsoft@@SA_KAEBV123@@Z @ 0x180091560 (-GetTriggerNameHash@ITriggerInst@Diagnostics@Microsoft@@SA_KAEBV123@@Z.c)
 *     ?DoGetDesktopBinaryFriendlyName@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@5@@Z @ 0x18009274C (-DoGetDesktopBinaryFriendlyName@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBV-$basic_s.c)
 *     ?ProcessSingleEtlFile@ETWConsumer@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800D3DE0 (-ProcessSingleEtlFile@ETWConsumer@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$char_tra.c)
 *     ?IsSubtenantRegistered@AriaTenant@Diagnostics@Microsoft@@QEAA_NU_GUID@@@Z @ 0x1800FD6A0 (-IsSubtenantRegistered@AriaTenant@Diagnostics@Microsoft@@QEAA_NU_GUID@@@Z.c)
 *     ?GetTriggerAndMetricNameHash@ITriggerInst@Diagnostics@Microsoft@@QEAA_KXZ @ 0x18013C8BC (-GetTriggerAndMetricNameHash@ITriggerInst@Diagnostics@Microsoft@@QEAA_KXZ.c)
 *     ?CalculateHash@CoreBlockedBySamplingCache@Diagnostics@Microsoft@@AEAA_KAEBVETWTriggerInst@23@@Z @ 0x18017AC2C (-CalculateHash@CoreBlockedBySamplingCache@Diagnostics@Microsoft@@AEAA_KAEBVETWTriggerInst@23@@Z.c)
 *     ?ResolveContainerId@AgentManager@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180233A0C (-ResolveContainerId@AgentManager@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_.c)
 *     ?Execute@GetFileActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180318D80 (-Execute@GetFileActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@_W@s.c)
 *     ?RunExecutable@RunExeHelperDef@Diagnostics@Microsoft@@IEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBVScenarioInst@23@AEAVEscalationWorkItemState@23@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@_NPEA_K@Z @ 0x180343460 (-RunExecutable@RunExeHelperDef@Diagnostics@Microsoft@@IEBAJV-$basic_string_view@_WU-$char_traits.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$IFindSequenceImpl@_W@String@Utils@Diagnostics@Microsoft@@SA_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0_K@Z @ 0x180069700 (--$IFindSequenceImpl@_W@String@Utils@Diagnostics@Microsoft@@SA_KV-$basic_string_view@_WU-$char_t.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?replace@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_K_KQEB_W0@Z @ 0x180091A78 (-replace@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@_K_KQEB_W0@Z.c)
 *     ??$find@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA_KAEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@_K@Z @ 0x180091C24 (--$find@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_traits.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x18017999C (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::String::ReplaceAllImpl<wchar_t>(
        __int64 a1,
        __m128i *a2,
        __m128i *a3,
        char a4)
{
  char v4; // di
  __m128i *v5; // rsi
  __m128i *v6; // rbx
  __m128i v8; // xmm1
  unsigned __int64 v9; // rdx
  _QWORD *v10; // rcx
  _WORD *v11; // r9
  unsigned __int64 v12; // xmm0_8
  unsigned __int64 v13; // rdx
  _WORD *v14; // rsi
  _WORD *j; // r14
  __int64 v16; // rax
  _WORD *v17; // rcx
  _WORD *v18; // r14
  unsigned __int64 v19; // rdx
  _WORD *k; // rcx
  __int64 v21; // r14
  __int64 v23; // rax
  __m128i *v24; // rdx
  __int64 v25; // r13
  __int64 v26; // rcx
  __m128i v27; // xmm0
  __int64 v28; // rbx
  __int64 v29; // rdx
  unsigned __int64 v30; // xmm0_8
  unsigned __int16 *v31; // r8
  __int64 v32; // rcx
  __int64 v33; // rax
  __int64 v34; // r14
  unsigned __int16 *i; // r12
  unsigned int v36; // esi
  int v37; // edi
  __int64 v38; // rax
  const char *v39; // r9
  unsigned __int64 v40; // r8
  __int64 v41; // [rsp+30h] [rbp-78h]
  __int128 v42; // [rsp+40h] [rbp-68h] BYREF
  __m128i v43; // [rsp+50h] [rbp-58h] BYREF
  __int128 v44; // [rsp+60h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  v4 = a4;
  v5 = a3;
  v6 = a2;
  if ( !a2->m128i_i64[1] )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x449,
      (int)"onecore\\base\\telemetry\\utc\\include\\StringUtils.h",
      (const char *)0x80004005LL);
    return 2147500037LL;
  }
  if ( !a4 )
  {
    v23 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1);
    v25 = v23;
    v26 = *(_QWORD *)(a1 + 16);
    v27 = *v24;
    if ( v26 )
    {
      v28 = v23 + 2 * v26;
      v29 = v24->m128i_i64[0];
      *(_QWORD *)&v44 = v27.m128i_i64[0];
      v30 = _mm_srli_si128(v27, 8).m128i_u64[0];
      v31 = (unsigned __int16 *)(v44 + 2 * v30);
      *(_QWORD *)&v42 = v31;
      v32 = (__int64)(2 * v30) >> 1;
      if ( (v28 - v23) >> 1 < v32 )
        goto LABEL_33;
      v43.m128i_i64[0] = v28 - 2 * v32;
      v33 = -v29;
      v41 = -v29;
      v34 = v25;
      while ( 2 )
      {
        for ( i = (unsigned __int16 *)v29; ; ++i )
        {
          if ( i == v31 )
          {
            v4 = a4;
            v5 = a3;
            if ( v34 != v28 )
            {
              v21 = (v34 - v25) >> 1;
              v6 = a2;
              goto LABEL_19;
            }
            goto LABEL_33;
          }
          v36 = *i;
          v37 = _o_tolower(*(unsigned __int16 *)((char *)i + v33 + v34));
          if ( v37 != (unsigned int)_o_tolower(v36) )
            break;
          v33 = v41;
          v31 = (unsigned __int16 *)v42;
        }
        if ( v34 != v43.m128i_i64[0] )
        {
          v34 += 2LL;
          v29 = v44;
          v33 = v41;
          v31 = (unsigned __int16 *)v42;
          continue;
        }
        break;
      }
      v4 = a4;
      v5 = a3;
LABEL_33:
      v6 = a2;
    }
LABEL_23:
    v21 = -1LL;
    goto LABEL_19;
  }
  v8 = *a2;
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(a1) )
    v11 = (_WORD *)*v10;
  v12 = _mm_srli_si128(v8, 8).m128i_u64[0];
  if ( v12 > v9 )
    goto LABEL_23;
  v13 = v9 - v12;
  if ( v12 )
  {
    v14 = &v11[v13 + 1];
    for ( j = v11; ; j = v18 + 1 )
    {
      v16 = v14 - j;
      v17 = j;
      v18 = 0LL;
      if ( v16 )
      {
        while ( *v17 != *(_WORD *)v8.m128i_i64[0] )
        {
          if ( v16 == 1 )
            goto LABEL_13;
          --v16;
          ++v17;
        }
        v18 = v17;
      }
LABEL_13:
      if ( !v18 )
        break;
      v19 = v12;
      for ( k = (_WORD *)v8.m128i_i64[0]; ; ++k )
      {
        if ( !v19 )
        {
          v21 = v18 - v11;
          v4 = a4;
          v5 = a3;
          goto LABEL_19;
        }
        if ( *(_WORD *)((char *)k + (_QWORD)v18 - v8.m128i_i64[0]) != *k )
          break;
        --v19;
      }
    }
    v4 = a4;
    v5 = a3;
    goto LABEL_23;
  }
  v21 = 0LL;
  while ( 1 )
  {
LABEL_19:
    if ( v21 == -1 )
      return 0LL;
    try
    {
      std::wstring::replace(a1, v21, v6->m128i_i64[1], v5->m128i_i64[0], _mm_srli_si128(*v5, 8).m128i_u64[0]);
      if ( v4 )
      {
        v38 = std::wstring::find<std::wstring_view,0>(a1, v6, v21 + v5->m128i_i64[1]);
      }
      else
      {
        *(_QWORD *)&v44 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1);
        *((_QWORD *)&v44 + 1) = *(_QWORD *)(a1 + 16);
        v43 = *v6;
        v42 = v44;
        v38 = Microsoft::Diagnostics::Utils::String::IFindSequenceImpl<wchar_t>(
                (__int64 *)&v42,
                (unsigned __int16 **)&v43,
                v40);
      }
      v21 = v38;
    }
    catch ( ... )
    {
      return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                             retaddr,
                             (void *)0x45E,
                             (unsigned int)"onecore\\base\\telemetry\\utc\\include\\StringUtils.h",
                             v39);
    }
  }
}
