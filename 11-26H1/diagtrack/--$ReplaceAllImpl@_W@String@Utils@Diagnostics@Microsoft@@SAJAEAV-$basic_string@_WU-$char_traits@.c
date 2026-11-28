/*
 * XREFs of ??$ReplaceAllImpl@_W@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@1_N@Z @ 0x180027020
 * Callers:
 *     ?GetTriggerNameHash@ITriggerInst@Diagnostics@Microsoft@@SA_KAEBV123@@Z @ 0x180026AC8 (-GetTriggerNameHash@ITriggerInst@Diagnostics@Microsoft@@SA_KAEBV123@@Z.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180027B68 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?Execute@GetFileActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180090BF0 (-Execute@GetFileActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@_W@s.c)
 *     ?DoGetDesktopBinaryFriendlyName@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@5@@Z @ 0x1800D6C08 (-DoGetDesktopBinaryFriendlyName@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBV-$basic_s.c)
 *     ?GetTriggerAndMetricNameHash@ITriggerInst@Diagnostics@Microsoft@@QEAA_KXZ @ 0x180178088 (-GetTriggerAndMetricNameHash@ITriggerInst@Diagnostics@Microsoft@@QEAA_KXZ.c)
 *     ?ProcessSingleEtlFile@ETWConsumer@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180188A60 (-ProcessSingleEtlFile@ETWConsumer@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$char_tra.c)
 *     ?IsSubtenantRegistered@AriaTenant@Diagnostics@Microsoft@@QEAA_NU_GUID@@@Z @ 0x18018B36C (-IsSubtenantRegistered@AriaTenant@Diagnostics@Microsoft@@QEAA_NU_GUID@@@Z.c)
 *     ?CalculateHash@CoreBlockedBySamplingCache@Diagnostics@Microsoft@@AEAA_KAEBVETWTriggerInst@23@@Z @ 0x1801DEAA0 (-CalculateHash@CoreBlockedBySamplingCache@Diagnostics@Microsoft@@AEAA_KAEBVETWTriggerInst@23@@Z.c)
 *     ?ResolveContainerId@AgentManager@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180278E8C (-ResolveContainerId@AgentManager@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_.c)
 *     ?RunExecutable@RunExeHelperDef@Diagnostics@Microsoft@@IEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBVScenarioInst@23@AEAVEscalationWorkItemState@23@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@_NPEA_K@Z @ 0x1803596D8 (-RunExecutable@RunExeHelperDef@Diagnostics@Microsoft@@IEBAJV-$basic_string_view@_WU-$char_traits.c)
 * Callees:
 *     ??$_Traits_find@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K101@Z @ 0x180027290 (--$_Traits_find@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K101@Z.c)
 *     ?replace@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_K_KQEB_W0@Z @ 0x180027EA8 (-replace@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@_K_KQEB_W0@Z.c)
 *     ??$IFindSequenceImpl@_W@String@Utils@Diagnostics@Microsoft@@SA_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0_K@Z @ 0x180052A04 (--$IFindSequenceImpl@_W@String@Utils@Diagnostics@Microsoft@@SA_KV-$basic_string_view@_WU-$char_t.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::String::ReplaceAllImpl<wchar_t>(
        _QWORD *a1,
        __m128i *a2,
        __m128i *a3,
        char a4)
{
  char v4; // bl
  __m128i *v5; // rdi
  _QWORD *v7; // rsi
  __m128i v8; // xmm1
  __int64 v9; // r8
  __int64 j; // rax
  __int64 v11; // r14
  _QWORD *v13; // r12
  __int64 v14; // rcx
  __m128i v15; // xmm0
  __int64 v16; // rcx
  _QWORD *v17; // r14
  __int64 v18; // rdx
  unsigned __int64 v19; // xmm0_8
  unsigned __int16 *v20; // r9
  __int64 v21; // rax
  __int64 v22; // rax
  unsigned __int16 *i; // r15
  unsigned int v24; // ebx
  int v25; // edi
  const char *v26; // r9
  _QWORD *v27; // rax
  int v28; // [rsp+20h] [rbp-78h]
  __int64 v29; // [rsp+38h] [rbp-60h]
  __m128i v30; // [rsp+40h] [rbp-58h] BYREF
  _QWORD v31[9]; // [rsp+50h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]
  __int64 v33; // [rsp+A8h] [rbp+10h]

  v4 = a4;
  v5 = a3;
  v7 = a1;
  if ( a2->m128i_i64[1] )
  {
    if ( !a4 )
    {
      v13 = a1;
      if ( a1[3] > 7uLL )
        v13 = (_QWORD *)*a1;
      v14 = a1[2];
      v15 = *a2;
      if ( !v14 )
        goto LABEL_22;
      v16 = 2 * v14;
      v31[0] = (char *)v13 + v16;
      v17 = v13;
      v18 = v15.m128i_i64[0];
      v30.m128i_i64[0] = v15.m128i_i64[0];
      v19 = _mm_srli_si128(v15, 8).m128i_u64[0];
      v20 = (unsigned __int16 *)(v30.m128i_i64[0] + 2 * v19);
      v21 = (__int64)(2 * v19) >> 1;
      if ( v16 >> 1 < v21 )
        goto LABEL_22;
      v29 = (__int64)v13 + v16 + -2 * v21;
      v22 = -v18;
      v33 = -v18;
LABEL_15:
      for ( i = (unsigned __int16 *)v18; i != v20; ++i )
      {
        v24 = *(unsigned __int16 *)((char *)v17 + (_QWORD)i + v22);
        v25 = _o_tolower(*i);
        if ( (unsigned int)_o_tolower(v24) != v25 )
        {
          if ( v17 != (_QWORD *)v29 )
          {
            v17 = (_QWORD *)((char *)v17 + 2);
            v18 = v30.m128i_i64[0];
            v22 = v33;
            v20 = (unsigned __int16 *)(v30.m128i_i64[0] + 2 * v19);
            goto LABEL_15;
          }
          v4 = a4;
          v5 = a3;
LABEL_22:
          v11 = -1LL;
          goto LABEL_8;
        }
        v22 = v33;
        v20 = (unsigned __int16 *)(v30.m128i_i64[0] + 2 * v19);
      }
      v4 = a4;
      v5 = a3;
      if ( v17 != (_QWORD *)v31[0] )
      {
        v11 = ((char *)v17 - (char *)v13) >> 1;
        goto LABEL_8;
      }
      goto LABEL_22;
    }
    v8 = *a2;
    if ( a1[3] > 7uLL )
      a1 = (_QWORD *)*a1;
    LODWORD(v9) = 0;
LABEL_6:
    for ( j = std::_Traits_find<std::char_traits<wchar_t>>(
                (_DWORD)a1,
                v7[2],
                v9,
                v8.m128i_i32[0],
                _mm_srli_si128(v8, 8).m128i_i64[0]);
          ;
          j = Microsoft::Diagnostics::Utils::String::IFindSequenceImpl<wchar_t>(v31, &v30, v9) )
    {
      v11 = j;
LABEL_8:
      if ( v11 == -1 )
        break;
      try
      {
        std::wstring::replace(v7, v11, a2->m128i_i64[1], v5->m128i_i64[0], _mm_srli_si128(*v5, 8).m128i_u64[0]);
      }
      catch ( ... )
      {
        return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                               retaddr,
                               (void *)0x45C,
                               (unsigned int)"onecore\\base\\telemetry\\utc\\include\\StringUtils.h",
                               v26);
      }
      v9 = v11 + v5->m128i_i64[1];
      if ( v4 )
      {
        v8 = *a2;
        LODWORD(a1) = (_DWORD)v7;
        if ( v7[3] > 7uLL )
          a1 = (_QWORD *)*v7;
        goto LABEL_6;
      }
      v27 = v7;
      if ( v7[3] > 7uLL )
        v27 = (_QWORD *)*v7;
      v30 = *a2;
      v31[0] = v27;
      v31[1] = v7[2];
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x447,
      (unsigned int)"onecore\\base\\telemetry\\utc\\include\\StringUtils.h",
      (const char *)0x80004005LL,
      v28);
    return 2147500037LL;
  }
}
