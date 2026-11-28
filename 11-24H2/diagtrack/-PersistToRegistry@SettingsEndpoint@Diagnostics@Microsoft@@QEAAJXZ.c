/*
 * XREFs of ?PersistToRegistry@SettingsEndpoint@Diagnostics@Microsoft@@QEAAJXZ @ 0x180131E70
 * Callers:
 *     _Microsoft::Diagnostics::SettingsManager::PerformNamespaceDownload_::_3_::_lambda_2_::operator() @ 0x180131D9C (_Microsoft--Diagnostics--SettingsManager--PerformNamespaceDownload_--_3_--_lambda_2_--operator().c)
 *     ?DownloadSettingsForNamespace@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PEAUOneSettingsDownloadSession@@AEB_KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$optional@K@7@AEA_N@Z @ 0x1801388C0 (-DownloadSettingsForNamespace@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@2.c)
 *     ?PersistSettingsEndpoints@SettingsManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18020C8CC (-PersistSettingsEndpoints@SettingsManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?ResetState@SettingsEndpoint@Diagnostics@Microsoft@@QEAAXXZ @ 0x18020D9A0 (-ResetState@SettingsEndpoint@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_KK@Z @ 0x1800216DC (-SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_1800216DC.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1KK@Z @ 0x180021B30 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_180021B30.c)
 *     ?SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11K@Z @ 0x1800231F4 (-SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18007A17C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18007A3A0 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007B90C (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x180179AFC (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179C10 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::SettingsEndpoint::PersistToRegistry(
        Microsoft::Diagnostics::SettingsEndpoint *this)
{
  __int64 v2; // r8
  const char *v3; // r9
  __int16 *appended; // rax
  __int64 v5; // r8
  const char *v6; // r9
  __int64 v7; // rax
  __int64 v8; // rcx
  __int16 *v9; // r8
  const char *v10; // r9
  __int16 *v11; // rax
  __int64 v12; // r8
  const char *v13; // r9
  __int64 v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int16 *v17; // r8
  const char *v18; // r9
  __int64 v19; // xmm1_8
  int v20; // r9d
  int v21; // eax
  unsigned int v22; // ebx
  __int64 v23; // rdx
  int v24; // r9d
  int v25; // r9d
  int v26; // r9d
  int v27; // eax
  __int64 v28; // rdx
  __int64 v29; // rcx
  int v30; // r9d
  __int64 v31; // rax
  __int64 v32; // rcx
  __int64 v33; // rax
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // rax
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // rax
  __int64 v40; // rcx
  int v42[4]; // [rsp+30h] [rbp-49h] BYREF
  int v43[4]; // [rsp+40h] [rbp-39h] BYREF
  int v44[4]; // [rsp+50h] [rbp-29h] BYREF
  __int128 v45; // [rsp+60h] [rbp-19h] BYREF
  __m128i v46; // [rsp+70h] [rbp-9h]
  __int128 Src; // [rsp+80h] [rbp+7h] BYREF
  __m128i si128; // [rsp+90h] [rbp+17h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)&Src);
  *(_OWORD *)v42 = *(_OWORD *)&off_180382248;
  appended = Microsoft::Diagnostics::WideStringStream::AppendString((__int16 *)&Src, (__int128 *)v42, v2, v3);
  Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"\\", v5, v6);
  v7 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)this + 104);
  v8 = *((_QWORD *)this + 15);
  *(_QWORD *)v43 = v7;
  *(_QWORD *)&v43[2] = v8;
  *(_OWORD *)v42 = *(_OWORD *)v43;
  v11 = Microsoft::Diagnostics::WideStringStream::AppendString(v9, (__int128 *)v42, (__int64)v9, v10);
  Microsoft::Diagnostics::WideStringStream::operator<<(v11, L".", v12, v13);
  v14 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)this + 136);
  v16 = *(_QWORD *)(v15 + 16);
  *(_QWORD *)v43 = v14;
  *(_QWORD *)&v43[2] = v16;
  *(_OWORD *)v42 = *(_OWORD *)v43;
  Microsoft::Diagnostics::WideStringStream::AppendString(v17, (__int128 *)v42, (__int64)v17, v18);
  v45 = Src;
  v19 = si128.m128i_i64[0];
  v46 = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src) = 0;
  *(_QWORD *)v43 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)&v45);
  *(_QWORD *)&v43[2] = v19;
  *(_OWORD *)v42 = *(_OWORD *)&off_1803867B0;
  v21 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (__int128 *)v43, v42, v20, 0);
  v22 = v21;
  if ( v21 < 0 )
  {
    v23 = 328LL;
    goto LABEL_5;
  }
  *(_QWORD *)v43 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)&v45);
  *(_QWORD *)&v43[2] = v46.m128i_i64[0];
  *(_OWORD *)v42 = *(_OWORD *)&off_1803867D0;
  v21 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (__int128 *)v43, v42, v24, 0);
  v22 = v21;
  if ( v21 < 0 )
  {
    v23 = 329LL;
    goto LABEL_5;
  }
  *(_QWORD *)v43 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)&v45);
  *(_QWORD *)&v43[2] = v46.m128i_i64[0];
  *(_OWORD *)v42 = *(_OWORD *)&off_1803867E0;
  v21 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (__int128 *)v43, v42, v25, 0);
  v22 = v21;
  if ( v21 < 0 )
  {
    v23 = 330LL;
    goto LABEL_5;
  }
  *(_QWORD *)v43 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)&v45);
  *(_QWORD *)&v43[2] = v46.m128i_i64[0];
  *(_OWORD *)v42 = *(_OWORD *)&off_1803867C0;
  v27 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (__int128 *)v43, v42, v26, 0);
  v22 = v27;
  if ( v27 >= 0 )
  {
    *(_QWORD *)v43 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)&v45);
    *(_QWORD *)&v43[2] = v46.m128i_i64[0];
    *(_OWORD *)v42 = *(_OWORD *)&off_1803867F0;
    v21 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (__int128 *)v43, v42, v30, 0);
    v22 = v21;
    if ( v21 < 0 )
    {
      v23 = 332LL;
      goto LABEL_5;
    }
    v31 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)this + 72);
    v32 = *((_QWORD *)this + 11);
    *(_QWORD *)v43 = v31;
    *(_QWORD *)&v43[2] = v32;
    *(_QWORD *)v42 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)&v45);
    *(_QWORD *)&v42[2] = v46.m128i_i64[0];
    *(_OWORD *)v44 = *(_OWORD *)&off_180382288;
    v21 = Microsoft::Diagnostics::Utils::Registry::SetString(HKEY_LOCAL_MACHINE, (__int64)v42, v44, (__int64 *)v43, 0);
    v22 = v21;
    if ( v21 < 0 )
    {
      v23 = 333LL;
      goto LABEL_5;
    }
    v33 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)this + 168);
    v35 = *(_QWORD *)(v34 + 16);
    *(_QWORD *)v42 = v33;
    *(_QWORD *)&v42[2] = v35;
    *(_QWORD *)v43 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)&v45);
    *(_QWORD *)&v43[2] = v46.m128i_i64[0];
    *(_OWORD *)v44 = *(_OWORD *)v42;
    *(_OWORD *)v42 = *(_OWORD *)&off_1803822D8;
    v21 = Microsoft::Diagnostics::Utils::Registry::SetString(HKEY_LOCAL_MACHINE, (__int64)v43, v42, (__int64 *)v44, 0);
    v22 = v21;
    if ( v21 < 0 )
    {
      v23 = 334LL;
      goto LABEL_5;
    }
    v36 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)this + 200);
    v38 = *(_QWORD *)(v37 + 16);
    *(_QWORD *)v42 = v36;
    *(_QWORD *)&v42[2] = v38;
    *(_QWORD *)v43 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)&v45);
    *(_QWORD *)&v43[2] = v46.m128i_i64[0];
    *(_OWORD *)v44 = *(_OWORD *)v42;
    *(_OWORD *)v42 = *(_OWORD *)&off_180382268;
    v21 = Microsoft::Diagnostics::Utils::Registry::SetString(HKEY_LOCAL_MACHINE, (__int64)v43, v42, (__int64 *)v44, 0);
    v22 = v21;
    if ( v21 < 0 )
    {
      v23 = 335LL;
      goto LABEL_5;
    }
    *(_QWORD *)v42 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)&v45);
    *(_QWORD *)&v42[2] = v46.m128i_i64[0];
    *(_OWORD *)v44 = *(_OWORD *)&off_180382298;
    v21 = Microsoft::Diagnostics::Utils::Registry::SetDword(
            HKEY_LOCAL_MACHINE,
            (__int128 *)v42,
            v44,
            *((_DWORD *)this + 4),
            0);
    v22 = v21;
    if ( v21 < 0 )
    {
      v23 = 336LL;
      goto LABEL_5;
    }
    *(_QWORD *)v42 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)&v45);
    *(_QWORD *)&v42[2] = v46.m128i_i64[0];
    *(_OWORD *)v44 = *(_OWORD *)&off_180382278;
    v27 = Microsoft::Diagnostics::Utils::Registry::SetQword(
            HKEY_LOCAL_MACHINE,
            (__int128 *)v42,
            v44,
            *((_QWORD *)this + 3),
            0);
    v22 = v27;
    if ( v27 >= 0 )
    {
      *(_QWORD *)v42 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)&v45);
      *(_QWORD *)&v42[2] = v46.m128i_i64[0];
      *(_OWORD *)v44 = *(_OWORD *)&off_1803822C8;
      v21 = Microsoft::Diagnostics::Utils::Registry::SetDword(
              HKEY_LOCAL_MACHINE,
              (__int128 *)v42,
              v44,
              *((_BYTE *)this + 1) != 0,
              0);
      v22 = v21;
      if ( v21 < 0 )
      {
        v23 = 338LL;
        goto LABEL_5;
      }
      *(_QWORD *)v42 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)&v45);
      *(_QWORD *)&v42[2] = v46.m128i_i64[0];
      *(_OWORD *)v44 = *(_OWORD *)&off_1803822B8;
      v27 = Microsoft::Diagnostics::Utils::Registry::SetDword(
              HKEY_LOCAL_MACHINE,
              (__int128 *)v42,
              v44,
              *((_BYTE *)this + 2) != 0,
              0);
      v22 = v27;
      if ( v27 >= 0 )
      {
        v39 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)this + 40);
        v40 = *((_QWORD *)this + 7);
        *(_QWORD *)v42 = v39;
        *(_QWORD *)&v42[2] = v40;
        *(_QWORD *)v43 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)&v45);
        *(_QWORD *)&v43[2] = v46.m128i_i64[0];
        *(_OWORD *)v44 = *(_OWORD *)v42;
        *(_OWORD *)v42 = *(_OWORD *)&off_180382258;
        v27 = Microsoft::Diagnostics::Utils::Registry::SetString(
                HKEY_LOCAL_MACHINE,
                (__int64)v43,
                v42,
                (__int64 *)v44,
                0);
        v22 = v27;
        if ( v27 >= 0 )
        {
          *(_OWORD *)v44 = *(_OWORD *)&off_1803822A8;
          *(_OWORD *)v42 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)&v45);
          v21 = Microsoft::Diagnostics::Utils::Registry::SetQword(
                  HKEY_LOCAL_MACHINE,
                  (__int128 *)v42,
                  v44,
                  *((_QWORD *)this + 4),
                  0);
          v22 = v21;
          if ( v21 >= 0 )
          {
            v22 = 0;
            goto LABEL_34;
          }
          v23 = 341LL;
LABEL_5:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v23,
            (int)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
            (const char *)(unsigned int)v21);
LABEL_34:
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v45);
          goto LABEL_35;
        }
        v28 = 340LL;
      }
      else
      {
        v28 = 339LL;
      }
    }
    else
    {
      v28 = 337LL;
    }
  }
  else
  {
    v28 = 331LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v28,
    (int)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
    (const char *)(unsigned int)v27);
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v45) )
    std::wstring::_Deallocate_for_capacity(v29, v45, v46.m128i_i64[1]);
  v46.m128i_i64[0] = 0LL;
  v46.m128i_i64[1] = 7LL;
  LOWORD(v45) = 0;
LABEL_35:
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&Src);
  return v22;
}
