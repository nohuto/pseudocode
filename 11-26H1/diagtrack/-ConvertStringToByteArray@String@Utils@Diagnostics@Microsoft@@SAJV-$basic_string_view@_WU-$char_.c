/*
 * XREFs of ?ConvertStringToByteArray@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@W4_TDH_IN_TYPE@@AEAV?$vector@EV?$allocator@E@std@@@6@@Z @ 0x1802CE658
 * Callers:
 *     ?Fire@DerivedTelemetryEventDef@Diagnostics@Microsoft@@UEBAXXZ @ 0x1802CF130 (-Fire@DerivedTelemetryEventDef@Diagnostics@Microsoft@@UEBAXXZ.c)
 * Callees:
 *     ?WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@K@Z @ 0x180046EB8 (-WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_tr.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x180048DC8 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W_K@Z @ 0x1800525B8 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W_K@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18005612C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180077A74 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$ToFloat@N@String@Utils@Diagnostics@Microsoft@@SANV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180102520 (--$ToFloat@N@String@Utils@Diagnostics@Microsoft@@SANV-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??$ToByteArray@_K@String@Utils@Diagnostics@Microsoft@@SAJ_KAEAV?$vector@EV?$allocator@E@std@@@std@@@Z @ 0x180127BCC (--$ToByteArray@_K@String@Utils@Diagnostics@Microsoft@@SAJ_KAEAV-$vector@EV-$allocator@E@std@@@st.c)
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@EV?$allocator@E@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x180127DA4 (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@EV-$allocator@E@std@@@std@@AEAAX_KAEBU_Val.c)
 *     ??$ToByteArray@J@String@Utils@Diagnostics@Microsoft@@SAJJAEAV?$vector@EV?$allocator@E@std@@@std@@@Z @ 0x180127F20 (--$ToByteArray@J@String@Utils@Diagnostics@Microsoft@@SAJJAEAV-$vector@EV-$allocator@E@std@@@std@.c)
 *     memcpy_s_0 @ 0x18013F738 (memcpy_s_0.c)
 *     ??$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180150C50 (--$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKV-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??$ToIntT@_J@String@Utils@Diagnostics@Microsoft@@SA_JV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18015259C (--$ToIntT@_J@String@Utils@Diagnostics@Microsoft@@SA_JV-$basic_string_view@_WU-$char_traits@_W@st.c)
 *     ??$ToUIntT@_K@String@Utils@Diagnostics@Microsoft@@SA_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180153620 (--$ToUIntT@_K@String@Utils@Diagnostics@Microsoft@@SA_KV-$basic_string_view@_WU-$char_traits@_W@s.c)
 *     ?substr@?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEBA?AV12@_K_K@Z @ 0x18015AFB4 (-substr@-$basic_string_view@_WU-$char_traits@_W@std@@@std@@QEBA-AV12@_K_K@Z.c)
 *     ??$ToUIntT@E@String@Utils@Diagnostics@Microsoft@@SAEV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18015CD1C (--$ToUIntT@E@String@Utils@Diagnostics@Microsoft@@SAEV-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?ToBool@String@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180177744 (-ToBool@String@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_traits@_W@std@@@s.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAX$$A6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18017EB84 (--1-$unique_storage@U-$resource_policy@PEAX$$A6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_con.c)
 *     ?GUIDFromString@String@Utils@Diagnostics@Microsoft@@SA?AU_GUID@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801C40C0 (-GUIDFromString@String@Utils@Diagnostics@Microsoft@@SA-AU_GUID@@V-$basic_string_view@_WU-$char_t.c)
 *     ??$ToIntT@J@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801E9A0C (--$ToIntT@J@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@.c)
 *     ??$ToIntT@F@String@Utils@Diagnostics@Microsoft@@SAFV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801E9A90 (--$ToIntT@F@String@Utils@Diagnostics@Microsoft@@SAFV-$basic_string_view@_WU-$char_traits@_W@std@.c)
 *     ??$ToIntT@D@String@Utils@Diagnostics@Microsoft@@SADV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801E9B48 (--$ToIntT@D@String@Utils@Diagnostics@Microsoft@@SADV-$basic_string_view@_WU-$char_traits@_W@std@.c)
 *     ??$ToUIntT@G@String@Utils@Diagnostics@Microsoft@@SAGV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801E9CE0 (--$ToUIntT@G@String@Utils@Diagnostics@Microsoft@@SAGV-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801FF960 (memset_0.c)
 *     ??$ToByteArray@D@String@Utils@Diagnostics@Microsoft@@SAJDAEAV?$vector@EV?$allocator@E@std@@@std@@@Z @ 0x1802CDE24 (--$ToByteArray@D@String@Utils@Diagnostics@Microsoft@@SAJDAEAV-$vector@EV-$allocator@E@std@@@std@.c)
 *     ??$ToByteArray@F@String@Utils@Diagnostics@Microsoft@@SAJFAEAV?$vector@EV?$allocator@E@std@@@std@@@Z @ 0x1802CDEEC (--$ToByteArray@F@String@Utils@Diagnostics@Microsoft@@SAJFAEAV-$vector@EV-$allocator@E@std@@@std@.c)
 *     ??$ToByteArray@M@String@Utils@Diagnostics@Microsoft@@SAJMAEAV?$vector@EV?$allocator@E@std@@@std@@@Z @ 0x1802CDFB8 (--$ToByteArray@M@String@Utils@Diagnostics@Microsoft@@SAJMAEAV-$vector@EV-$allocator@E@std@@@std@.c)
 *     ??$ToByteArray@N@String@Utils@Diagnostics@Microsoft@@SAJNAEAV?$vector@EV?$allocator@E@std@@@std@@@Z @ 0x1802CE084 (--$ToByteArray@N@String@Utils@Diagnostics@Microsoft@@SAJNAEAV-$vector@EV-$allocator@E@std@@@std@.c)
 *     ??$ToByteArray@U_GUID@@@String@Utils@Diagnostics@Microsoft@@SAJU_GUID@@AEAV?$vector@EV?$allocator@E@std@@@std@@@Z @ 0x1802CE150 (--$ToByteArray@U_GUID@@@String@Utils@Diagnostics@Microsoft@@SAJU_GUID@@AEAV-$vector@EV-$allocato.c)
 *     ??$ToFloat@M@String@Utils@Diagnostics@Microsoft@@SAMV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802CE214 (--$ToFloat@M@String@Utils@Diagnostics@Microsoft@@SAMV-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?ConvertHexStringToByteArray@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$vector@EV?$allocator@E@std@@@6@@Z @ 0x1802CE55C (-ConvertHexStringToByteArray@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$ch.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::Utils::String::ConvertStringToByteArray(__int64 *a1, int a2, __int64 a3)
{
  int v5; // edx
  int v6; // edx
  int v7; // edx
  int v8; // edx
  __int16 v9; // ax
  int LastError; // ebx
  __int64 v11; // rdx
  char v12; // al
  char v13; // al
  __int16 v14; // ax
  int v15; // edx
  int v16; // edx
  int v17; // edx
  int v18; // edx
  float v19; // xmm0_4
  __int64 v20; // rax
  int v21; // eax
  PSID v22; // xmm0_8
  int v23; // edx
  int v24; // edx
  int v25; // edx
  int v26; // edx
  __int64 v27; // rax
  unsigned __int8 v28; // al
  __int64 v29; // rax
  BOOL v30; // ebx
  const char *v31; // r9
  __int64 v32; // rdx
  __int64 v33; // rsi
  unsigned __int64 v34; // rcx
  __int64 v35; // rax
  unsigned __int64 v36; // rbx
  int v37; // edx
  int v38; // edx
  int v39; // edx
  int v40; // edx
  int v41; // eax
  rsize_t v42; // r15
  unsigned __int64 v43; // rsi
  __int64 v44; // rdx
  char *v45; // r14
  unsigned __int64 v46; // rcx
  size_t v47; // rsi
  rsize_t v49; // rsi
  rsize_t v50; // r8
  __int64 v51; // r9
  char *v52; // rcx
  rsize_t v53; // rdx
  size_t v54; // r8
  char *v55; // rbx
  CLSID *p_Source; // r8
  PSID Sid[2]; // [rsp+20h] [rbp-40h] BYREF
  CLSID Source; // [rsp+30h] [rbp-30h] BYREF
  rsize_t SourceSize; // [rsp+40h] [rbp-20h]
  unsigned __int64 v60; // [rsp+48h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]

  if ( a2 > 300 )
  {
    if ( a2 != 301 )
      return wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0x207,
               (int)"onecore\\base\\telemetry\\utc\\include\\StringUtils.h",
               (const char *)0x32);
    goto LABEL_86;
  }
  if ( a2 == 300 )
    goto LABEL_74;
  if ( a2 > 12 )
  {
    if ( a2 <= 19 )
    {
      if ( a2 != 19 )
      {
        v23 = a2 - 13;
        if ( !v23 )
        {
          *(_OWORD *)Sid = *(_OWORD *)a1;
          v28 = Microsoft::Diagnostics::Utils::String::ToBool((__int16 **)Sid);
          LastError = Microsoft::Diagnostics::Utils::String::ToByteArray<long>(v28, (__int64 *)a3);
          if ( LastError < 0 )
          {
            v11 = 485LL;
            goto LABEL_82;
          }
          return 0LL;
        }
        v24 = v23 - 1;
        if ( v24 )
        {
          v25 = v24 - 1;
          if ( !v25 )
          {
            *(_OWORD *)Sid = *(_OWORD *)a1;
            *(CLSID *)Sid = *Microsoft::Diagnostics::Utils::String::GUIDFromString(&Source, Sid);
            LastError = Microsoft::Diagnostics::Utils::String::ToByteArray<_GUID>(Sid, a3);
            if ( LastError < 0 )
            {
              v11 = 496LL;
              goto LABEL_82;
            }
            return 0LL;
          }
          v26 = v25 - 1;
          if ( !v26 )
          {
            std::wstring_view::substr(a1, Sid, 2uLL, 0xFFFFFFFFFFFFFFFFuLL);
            if ( ((unsigned __int64)Sid[1] & 0xFFFFFFFFFFFFFFFEuLL) > 0x10 )
            {
              LastError = -2147024809;
              v11 = 505LL;
              goto LABEL_82;
            }
            LastError = Microsoft::Diagnostics::Utils::String::ConvertHexStringToByteArray((__int128 *)Sid, a3);
            if ( LastError < 0 )
            {
              v11 = 507LL;
              goto LABEL_82;
            }
            return 0LL;
          }
          if ( v26 != 1 )
            return wil::details::in1diag3::Return_Win32(
                     retaddr,
                     (void *)0x207,
                     (int)"onecore\\base\\telemetry\\utc\\include\\StringUtils.h",
                     (const char *)0x32);
          goto LABEL_40;
        }
LABEL_70:
        *(_OWORD *)Sid = *(_OWORD *)a1;
        LastError = Microsoft::Diagnostics::Utils::String::ConvertHexStringToByteArray((__int128 *)Sid, a3);
        if ( LastError < 0 )
        {
          v11 = 491LL;
          goto LABEL_82;
        }
        return 0LL;
      }
      Sid[0] = 0LL;
      v29 = std::wstring::wstring((__int64)&Source, *a1, a1[1]);
      if ( *(_QWORD *)(v29 + 24) > 7uLL )
        v29 = *(_QWORD *)v29;
      v30 = ConvertStringSidToSidW((LPCWSTR)v29, Sid);
      std::wstring::_Tidy_deallocate((__int64)&Source);
      if ( !v30 )
      {
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0x201,
                      (int)"onecore\\base\\telemetry\\utc\\include\\StringUtils.h",
                      v31);
        goto LABEL_63;
      }
      v32 = *(_QWORD *)a3;
      v33 = *(_QWORD *)(a3 + 8);
      v34 = v33 - *(_QWORD *)a3;
      if ( v34 > 0xC )
      {
        v35 = v32 + 12;
LABEL_60:
        *(_QWORD *)(a3 + 8) = v35;
        goto LABEL_61;
      }
      if ( v34 < 0xC )
      {
        if ( (unsigned __int64)(*(_QWORD *)(a3 + 16) - v32) >= 0xC )
        {
          v36 = 12 - v34;
          memset_0(*(void **)(a3 + 8), 0, 12 - v34);
          v35 = v33 + v36;
          goto LABEL_60;
        }
        std::vector<unsigned char>::_Resize_reallocate<std::_Value_init_tag>((__int64 *)a3, 0xCuLL);
      }
LABEL_61:
      if ( !memcpy_s_0(*(void *const *)a3, *(_QWORD *)(a3 + 8) - *(_QWORD *)a3, Sid[0], 0xCuLL) )
      {
        wil::details::unique_storage<wil::details::resource_policy<void *,void * (void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void * (void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(Sid);
        return 0LL;
      }
      LastError = -2147467259;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x203,
        (int)"onecore\\base\\telemetry\\utc\\include\\StringUtils.h",
        (const char *)0x80004005LL);
LABEL_63:
      wil::details::unique_storage<wil::details::resource_policy<void *,void * (void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void * (void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(Sid);
      return (unsigned int)LastError;
    }
    v37 = a2 - 20;
    if ( !v37 )
      goto LABEL_72;
    v38 = v37 - 1;
    if ( !v38 )
      goto LABEL_40;
    v39 = v38 - 1;
    if ( v39 )
    {
      v40 = v39 - 1;
      if ( !v40 )
        goto LABEL_86;
      if ( v40 != 2 )
        return wil::details::in1diag3::Return_Win32(
                 retaddr,
                 (void *)0x207,
                 (int)"onecore\\base\\telemetry\\utc\\include\\StringUtils.h",
                 (const char *)0x32);
      goto LABEL_70;
    }
LABEL_74:
    v42 = 2 * a1[1];
    v43 = v42 + 2;
    v44 = *(_QWORD *)a3;
    v45 = *(char **)(a3 + 8);
    v46 = (unsigned __int64)&v45[-*(_QWORD *)a3];
    if ( v42 + 2 >= v46 )
    {
      if ( v43 > v46 )
      {
        if ( v43 <= *(_QWORD *)(a3 + 16) - v44 )
        {
          v47 = v43 - v46;
          memset_0(v45, 0, v47);
          *(_QWORD *)(a3 + 8) = &v45[v47];
        }
        else
        {
          std::vector<unsigned char>::_Resize_reallocate<std::_Value_init_tag>((__int64 *)a3, v43);
        }
      }
    }
    else
    {
      *(_QWORD *)(a3 + 8) = v44 + v43;
    }
    if ( memcpy_s_0(*(void *const *)a3, *(_QWORD *)(a3 + 8) - *(_QWORD *)a3, (const void *const)*a1, v42) )
    {
      LastError = -2147467259;
      v11 = 417LL;
      goto LABEL_82;
    }
    return 0LL;
  }
  if ( a2 == 12 )
  {
    *(_OWORD *)Sid = *(_OWORD *)a1;
    v22 = Sid[0];
    Microsoft::Diagnostics::Utils::String::ToFloat<double>((__int64)Sid);
    LastError = Microsoft::Diagnostics::Utils::String::ToByteArray<double>(*(double *)&v22, a3);
    if ( LastError < 0 )
    {
      v11 = 479LL;
      goto LABEL_82;
    }
    return 0LL;
  }
  if ( a2 > 6 )
  {
    v15 = a2 - 7;
    if ( !v15 )
    {
      *(_OWORD *)Sid = *(_OWORD *)a1;
      v21 = Microsoft::Diagnostics::Utils::String::ToIntT<long>((__int64)Sid);
      LastError = Microsoft::Diagnostics::Utils::String::ToByteArray<long>(v21, (__int64 *)a3);
      if ( LastError < 0 )
      {
        v11 = 451LL;
        goto LABEL_82;
      }
      return 0LL;
    }
    v16 = v15 - 1;
    if ( v16 )
    {
      v17 = v16 - 1;
      if ( !v17 )
      {
        *(_OWORD *)Sid = *(_OWORD *)a1;
        v20 = Microsoft::Diagnostics::Utils::String::ToIntT<__int64>((__int64)Sid);
        LastError = Microsoft::Diagnostics::Utils::String::ToByteArray<unsigned __int64>(v20, (_QWORD *)a3);
        if ( LastError < 0 )
        {
          v11 = 462LL;
          goto LABEL_82;
        }
        return 0LL;
      }
      v18 = v17 - 1;
      if ( v18 )
      {
        if ( v18 != 1 )
          return wil::details::in1diag3::Return_Win32(
                   retaddr,
                   (void *)0x207,
                   (int)"onecore\\base\\telemetry\\utc\\include\\StringUtils.h",
                   (const char *)0x32);
        *(_OWORD *)Sid = *(_OWORD *)a1;
        LODWORD(v19) = Microsoft::Diagnostics::Utils::String::ToFloat<float>(Sid).m128_u32[0];
        LastError = Microsoft::Diagnostics::Utils::String::ToByteArray<float>(v19, a3);
        if ( LastError < 0 )
        {
          v11 = 474LL;
          goto LABEL_82;
        }
        return 0LL;
      }
LABEL_40:
      *(_OWORD *)Sid = *(_OWORD *)a1;
      v27 = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned __int64>((__int64)Sid);
      LastError = Microsoft::Diagnostics::Utils::String::ToByteArray<unsigned __int64>(v27, (_QWORD *)a3);
      if ( LastError < 0 )
      {
        v11 = 469LL;
        goto LABEL_82;
      }
      return 0LL;
    }
LABEL_72:
    *(_OWORD *)Sid = *(_OWORD *)a1;
    v41 = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>((__int64)Sid);
    LastError = Microsoft::Diagnostics::Utils::String::ToByteArray<long>(v41, (__int64 *)a3);
    if ( LastError < 0 )
    {
      v11 = 457LL;
      goto LABEL_82;
    }
    return 0LL;
  }
  if ( a2 == 6 )
  {
    *(_OWORD *)Sid = *(_OWORD *)a1;
    v14 = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned short>((__int64)Sid);
    LastError = Microsoft::Diagnostics::Utils::String::ToByteArray<short>(v14, a3);
    if ( LastError < 0 )
    {
      v11 = 446LL;
      goto LABEL_82;
    }
    return 0LL;
  }
  v5 = a2 - 1;
  if ( !v5 )
    goto LABEL_74;
  v6 = v5 - 1;
  if ( !v6 )
  {
LABEL_86:
    *(_OWORD *)Sid = *(_OWORD *)a1;
    Microsoft::Diagnostics::Utils::String::WideStringToMultiByteString((__int64)&Source, (__int64)Sid);
    v49 = SourceSize;
    v50 = SourceSize + 1;
    v51 = *(_QWORD *)a3;
    v52 = *(char **)(a3 + 8);
    v53 = (rsize_t)&v52[-*(_QWORD *)a3];
    if ( SourceSize + 1 >= v53 )
    {
      if ( SourceSize + 1 > v53 )
      {
        if ( v50 <= *(_QWORD *)(a3 + 16) - v51 )
        {
          v54 = v50 - v53;
          v55 = &v52[v54];
          memset_0(v52, 0, v54);
          *(_QWORD *)(a3 + 8) = v55;
          v52 = v55;
        }
        else
        {
          std::vector<unsigned char>::_Resize_reallocate<std::_Value_init_tag>((__int64 *)a3, SourceSize + 1);
          v52 = *(char **)(a3 + 8);
        }
      }
    }
    else
    {
      v52 = (char *)(v51 + v50);
      *(_QWORD *)(a3 + 8) = v51 + v50;
    }
    p_Source = &Source;
    if ( v60 > 0xF )
      p_Source = *(CLSID **)&Source.Data1;
    if ( memcpy_s_0(*(void *const *)a3, (const rsize_t)&v52[-*(_QWORD *)a3], p_Source, v49) )
    {
      LastError = -2147467259;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1AA,
        (int)"onecore\\base\\telemetry\\utc\\include\\StringUtils.h",
        (const char *)0x80004005LL);
      std::string::_Tidy_deallocate(&Source);
      return (unsigned int)LastError;
    }
    std::string::_Tidy_deallocate(&Source);
    return 0LL;
  }
  v7 = v6 - 1;
  if ( v7 )
  {
    v8 = v7 - 1;
    if ( !v8 )
    {
      *(_OWORD *)Sid = *(_OWORD *)a1;
      v12 = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned char>((__int64)Sid);
      LastError = Microsoft::Diagnostics::Utils::String::ToByteArray<char>(v12, a3);
      if ( LastError < 0 )
      {
        v11 = 436LL;
        goto LABEL_82;
      }
      return 0LL;
    }
    if ( v8 == 1 )
    {
      *(_OWORD *)Sid = *(_OWORD *)a1;
      v9 = Microsoft::Diagnostics::Utils::String::ToIntT<short>((__int64)Sid);
      LastError = Microsoft::Diagnostics::Utils::String::ToByteArray<short>(v9, a3);
      if ( LastError < 0 )
      {
        v11 = 441LL;
LABEL_82:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v11,
          (int)"onecore\\base\\telemetry\\utc\\include\\StringUtils.h",
          (const char *)(unsigned int)LastError);
        return (unsigned int)LastError;
      }
      return 0LL;
    }
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x207,
             (int)"onecore\\base\\telemetry\\utc\\include\\StringUtils.h",
             (const char *)0x32);
  }
  *(_OWORD *)Sid = *(_OWORD *)a1;
  v13 = Microsoft::Diagnostics::Utils::String::ToIntT<char>((__int64)Sid);
  LastError = Microsoft::Diagnostics::Utils::String::ToByteArray<char>(v13, a3);
  if ( LastError < 0 )
  {
    v11 = 431LL;
    goto LABEL_82;
  }
  return 0LL;
}
