/*
 * XREFs of ?evaluate@_tip_StartMenuInvokeTest@@QEAAXXZ
 * Callers:
 *     ?evaluate@?$merged_data@U_tip_StartMenuInvokeTest@@U1@@details@tip2@@EEAAXXZ
 * Callees:
 *     ??$QueryFullProcessImageNameW@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0BAA@@wil@@YAJPEAXKAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FullTrustStartMenu@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_IgnoreFastForegroundLostInvokeAbort@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z
 *     ?reason_string@details@tip2@@YAPEBDPEBD@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_49402389@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

// Hidden C++ exception states: #wind=2
void __fastcall _tip_StartMenuInvokeTest::evaluate(_tip_StartMenuInvokeTest *this)
{
  __int64 v2; // r9
  const char *v3; // rdx
  int v4; // eax
  const char *v5; // rax
  __int64 v6; // rdx
  const char *v7; // rax
  __int64 v8; // rdx
  char v9; // cl
  _BYTE *v10; // rax
  const char *v11; // rdx
  HWND v12; // rcx
  char *v13; // rax
  __int64 v14; // rdx
  LPWSTR FileNameW; // rax
  char v16; // cl
  _BYTE *v17; // rax
  const char *v18; // rax
  __int64 v19; // rcx
  __int64 v20; // rax
  DWORD dwProcessId; // [rsp+40h] [rbp+8h] BYREF
  LPCWSTR pszPath; // [rsp+48h] [rbp+10h] BYREF
  void *v23; // [rsp+50h] [rbp+18h] BYREF

  if ( *((_BYTE *)this + 108) )
  {
    *(_DWORD *)(*((_QWORD *)this + 1) + 172LL) = 38522498;
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_FullTrustStartMenu>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_FullTrustStartMenu>::GetImpl'::`2'::impl) )
  {
    *((_BYTE *)this + 116) = 1;
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_49402389>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_49402389>::GetImpl'::`2'::impl,
    1u,
    0,
    v2);
  *((_BYTE *)this + 119) = 1;
  v4 = *((_DWORD *)this + 21);
  if ( v4 == -2144927148 || v4 == -2147009295 )
  {
    v5 = tip2::details::reason_string((tip2::details *)"reason::critical_start_dialog", v3);
    v6 = *((_QWORD *)this + 1);
    if ( *(_BYTE *)(v6 + 152) )
    {
      return;
    }
    *(_WORD *)(v6 + 154) = 9;
    goto LABEL_110;
  }
  if ( *((int *)this + 23) < 0 )
  {
    v5 = tip2::details::reason_string((tip2::details *)"reason::utm_initialization_failure", v3);
    v6 = *((_QWORD *)this + 1);
    if ( *(_BYTE *)(v6 + 152) )
    {
      return;
    }
    *(_WORD *)(v6 + 154) = 10;
LABEL_110:
    *(_QWORD *)(v6 + 160) = v5;
    *(_BYTE *)(v6 + 152) = 3;
    return;
  }
  if ( *((int *)this + 24) < 0 )
  {
    v5 = tip2::details::reason_string((tip2::details *)"reason::root_frame_initialization_failure", v3);
    v6 = *((_QWORD *)this + 1);
    if ( *(_BYTE *)(v6 + 152) )
    {
      return;
    }
    *(_WORD *)(v6 + 154) = 11;
    goto LABEL_110;
  }
  if ( *((_BYTE *)this + 109) )
  {
    v5 = tip2::details::reason_string((tip2::details *)"reason::undocked_content_missing", v3);
    v6 = *((_QWORD *)this + 1);
    if ( *(_BYTE *)(v6 + 152) )
    {
      return;
    }
    *(_WORD *)(v6 + 154) = 22;
    goto LABEL_110;
  }
  if ( *((_DWORD *)this + 28) != -1 )
  {
    v5 = tip2::details::reason_string((tip2::details *)"reason::undocked_content_error", v3);
    v6 = *((_QWORD *)this + 1);
    if ( *(_BYTE *)(v6 + 152) )
    {
      return;
    }
    *(_WORD *)(v6 + 154) = 23;
    goto LABEL_110;
  }
  if ( v4 < 0 )
  {
    if ( (v4 & 0x1FFF0000) == 0x70000 && (unsigned int)(unsigned __int16)v4 - 15600 <= 0x63 )
    {
      v5 = tip2::details::reason_string((tip2::details *)"reason::activation_failure_package_error", v3);
      v6 = *((_QWORD *)this + 1);
      if ( *(_BYTE *)(v6 + 152) )
      {
        return;
      }
      *(_WORD *)(v6 + 154) = 24;
    }
    else
    {
      v5 = tip2::details::reason_string((tip2::details *)"reason::activation_failure", v3);
      v6 = *((_QWORD *)this + 1);
      if ( *(_BYTE *)(v6 + 152) )
      {
        return;
      }
      *(_WORD *)(v6 + 154) = 8;
    }
    goto LABEL_110;
  }
  if ( *((_BYTE *)this + 74) )
  {
    v5 = tip2::details::reason_string((tip2::details *)"reason::start_crashed_during_invoke", v3);
    v6 = *((_QWORD *)this + 1);
    if ( *(_BYTE *)(v6 + 152) )
    {
      return;
    }
    *(_WORD *)(v6 + 154) = 4;
    goto LABEL_110;
  }
  if ( *((_BYTE *)this + 78) )
  {
    v5 = tip2::details::reason_string((tip2::details *)"reason::invalid_state_transition_during_show", v3);
    v6 = *((_QWORD *)this + 1);
    if ( *(_BYTE *)(v6 + 152) )
    {
      return;
    }
    *(_WORD *)(v6 + 154) = 12;
    goto LABEL_110;
  }
  if ( *((_BYTE *)this + 72) )
  {
    v7 = tip2::details::reason_string((tip2::details *)"reason::canceled_device_locked", v3);
    v8 = *((_QWORD *)this + 1);
    if ( *(_BYTE *)(v8 + 152) )
    {
      return;
    }
    *(_WORD *)(v8 + 154) = 2;
LABEL_35:
    *(_BYTE *)(v8 + 152) = 4;
    goto LABEL_36;
  }
  if ( *((_BYTE *)this + 73) )
  {
    if ( !*((_BYTE *)this + 75) && !*((_BYTE *)this + 76) )
    {
      if ( *((_BYTE *)this + 108) )
      {
        v5 = tip2::details::reason_string((tip2::details *)"reason::autoinvoke_timed_out_after_five_seconds", v3);
        v6 = *((_QWORD *)this + 1);
        if ( *(_BYTE *)(v6 + 152) )
        {
          return;
        }
        *(_WORD *)(v6 + 154) = 21;
        goto LABEL_110;
      }
      v7 = tip2::details::reason_string((tip2::details *)"reason::timed_out_after_five_seconds", v3);
      v8 = *((_QWORD *)this + 1);
      if ( *(_BYTE *)(v8 + 152) )
      {
        return;
      }
      *(_BYTE *)(v8 + 152) = 3;
      *(_WORD *)(v8 + 154) = 3;
LABEL_36:
      *(_QWORD *)(v8 + 160) = v7;
      return;
    }
LABEL_39:
    v5 = tip2::details::reason_string((tip2::details *)"reason::search_failed_unable_to_recover", v3);
    v6 = *((_QWORD *)this + 1);
    if ( *(_BYTE *)(v6 + 152) )
    {
      return;
    }
    *(_WORD *)(v6 + 154) = 13;
    goto LABEL_110;
  }
  v9 = *((_BYTE *)this + 17);
  if ( v9 )
  {
    if ( *((_DWORD *)this + 25) == -2147467261 )
    {
      v5 = tip2::details::reason_string((tip2::details *)"reason::search_null_hwnd_foreground_error", v3);
      v6 = *((_QWORD *)this + 1);
      if ( *(_BYTE *)(v6 + 152) )
      {
        return;
      }
      *(_WORD *)(v6 + 154) = 19;
      goto LABEL_110;
    }
    if ( *((_DWORD *)this + 25) == -2147023496 )
    {
      v5 = tip2::details::reason_string((tip2::details *)"reason::search_invalid_hwnd_foreground_error", v3);
      v6 = *((_QWORD *)this + 1);
      if ( *(_BYTE *)(v6 + 152) )
      {
        return;
      }
      *(_WORD *)(v6 + 154) = 20;
      goto LABEL_110;
    }
    v10 = (char *)this + 18;
  }
  else
  {
    v10 = (char *)this + 18;
    if ( !*((_BYTE *)this + 18) )
    {
      goto LABEL_57;
    }
  }
  if ( *((_BYTE *)this + 75) )
  {
    goto LABEL_39;
  }
LABEL_57:
  if ( v9 || *v10 )
  {
    if ( *((_BYTE *)this + 76) )
    {
      goto LABEL_39;
    }
    if ( v9 || *v10 )
    {
      if ( *((_BYTE *)this + 77) )
      {
        goto LABEL_39;
      }
      if ( v9 )
      {
        v5 = tip2::details::reason_string((tip2::details *)"reason::foreground_could_not_be_claimed", v3);
        v6 = *((_QWORD *)this + 1);
        if ( *(_BYTE *)(v6 + 152) )
        {
          return;
        }
        *(_WORD *)(v6 + 154) = 17;
        goto LABEL_110;
      }
    }
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_IgnoreFastForegroundLostInvokeAbort>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_IgnoreFastForegroundLostInvokeAbort>::GetImpl'::`2'::impl) )
  {
    v12 = (HWND)*((_QWORD *)this + 4);
    if ( v12 )
    {
      dwProcessId = 0;
      GetWindowThreadProcessId(v12, &dwProcessId);
      if ( dwProcessId )
      {
        v13 = (char *)OpenProcess(0x1000u, 0, dwProcessId);
        v23 = v13;
        if ( (unsigned __int64)(v13 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        {
          pszPath = 0LL;
          if ( (int)wil::QueryFullProcessImageNameW<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,256>(
                      (__int64)v13,
                      v14,
                      (LPVOID *)&pszPath) >= 0 )
          {
            FileNameW = PathFindFileNameW(pszPath);
            std::wstring::assign((void **)this + 5, FileNameW);
          }
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&pszPath);
        }
        wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v23);
      }
    }
    if ( !*((_BYTE *)this + 18) )
    {
      goto LABEL_81;
    }
    if ( *((__int64 *)this + 3) < 300 )
    {
      v7 = tip2::details::reason_string((tip2::details *)"reason::foreground_lost_invoke_abort_fast", v11);
      v8 = *((_QWORD *)this + 1);
      if ( *(_BYTE *)(v8 + 152) )
      {
        return;
      }
      *(_WORD *)(v8 + 154) = 25;
      goto LABEL_35;
    }
  }
  if ( *((_BYTE *)this + 18) )
  {
    v5 = tip2::details::reason_string((tip2::details *)"reason::foreground_lost_invoke_abort", v11);
    v6 = *((_QWORD *)this + 1);
    if ( *(_BYTE *)(v6 + 152) )
    {
      return;
    }
    *(_WORD *)(v6 + 154) = 18;
    goto LABEL_110;
  }
LABEL_81:
  if ( *((_BYTE *)this + 75) )
  {
    v7 = tip2::details::reason_string((tip2::details *)"reason::search_crashed_during_invoke", v11);
    v8 = *((_QWORD *)this + 1);
    if ( *(_BYTE *)(v8 + 152) )
    {
      return;
    }
    *(_BYTE *)(v8 + 152) = 2;
    *(_WORD *)(v8 + 154) = 5;
    goto LABEL_36;
  }
  if ( *((_BYTE *)this + 76) )
  {
    v7 = tip2::details::reason_string((tip2::details *)"reason::search_activation_failed", v11);
    v8 = *((_QWORD *)this + 1);
    if ( *(_BYTE *)(v8 + 152) )
    {
      return;
    }
    *(_BYTE *)(v8 + 152) = 2;
    *(_WORD *)(v8 + 154) = 6;
    goto LABEL_36;
  }
  if ( *((_BYTE *)this + 77) )
  {
    v7 = tip2::details::reason_string((tip2::details *)"reason::start_shown_without_search_after_cutoff_timer", v11);
    v8 = *((_QWORD *)this + 1);
    if ( *(_BYTE *)(v8 + 152) )
    {
      return;
    }
    *(_BYTE *)(v8 + 152) = 2;
    *(_WORD *)(v8 + 154) = 7;
    goto LABEL_36;
  }
  v16 = *((_BYTE *)this + 79);
  v17 = (char *)this + 80;
  if ( !v16 || (LOBYTE(v11) = 1, !*v17) )
  {
    LOBYTE(v11) = 0;
  }
  if ( (_BYTE)v11 )
  {
    v7 = tip2::details::reason_string((tip2::details *)"reason::start_and_search_launched_during_invoke", v11);
    v8 = *((_QWORD *)this + 1);
    if ( *(_BYTE *)(v8 + 152) )
    {
      return;
    }
    *(_BYTE *)(v8 + 152) = 2;
    *(_WORD *)(v8 + 154) = 16;
    goto LABEL_36;
  }
  if ( !v16 )
  {
    if ( !*v17 )
    {
      v20 = *((_QWORD *)this + 1);
      if ( (*(_DWORD *)(v20 + 56) & 0x200) != 0 )
      {
        if ( *(_BYTE *)(v20 + 152) )
        {
          return;
        }
        *(_BYTE *)(v20 + 152) = 1;
        *(_WORD *)(v20 + 154) = 0x8000;
      }
      else
      {
        if ( *(_BYTE *)(v20 + 152) )
        {
          return;
        }
        *(_BYTE *)(v20 + 152) = 3;
        *(_WORD *)(v20 + 154) = 16385;
      }
      *(_QWORD *)(v20 + 160) = 0LL;
      return;
    }
    v7 = tip2::details::reason_string((tip2::details *)"reason::search_launched_during_invoke", v11);
    v8 = *((_QWORD *)this + 1);
    if ( *(_BYTE *)(v8 + 152) )
    {
      return;
    }
    *(_BYTE *)(v8 + 152) = 2;
    *(_WORD *)(v8 + 154) = 15;
    goto LABEL_36;
  }
  v18 = tip2::details::reason_string((tip2::details *)"reason::start_launched_during_invoke", v11);
  v19 = *((_QWORD *)this + 1);
  if ( !*(_BYTE *)(v19 + 152) )
  {
    *(_BYTE *)(v19 + 152) = 1;
    *(_WORD *)(v19 + 154) = 14;
    *(_QWORD *)(v19 + 160) = v18;
  }
}
