/*
 * XREFs of ?OnPenButtonCopilotAction@CopilotHotkeyManager@@QEAAXAEBUPenButtonActionData@@@Z
 * Callers:
 *     ??R?$__func@V_lambda_6880c51ab46d13359335fd5725fb047c_@@$$A6AXAEBUPenButtonActionData@@@Z@__function@wistd@@UEAAXAEBUPenButtonActionData@@@Z
 * Callees:
 *     ??$_Construct@$00PEBG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXQEBG_K@Z
 *     ??$get_site@UIServiceProvider@@@immersive_shell_component@winrt@@IEAA?AU?$com_ptr@UIServiceProvider@@@1@XZ
 *     ??$try_get_value@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@reg@wil@@YA?AV?$optional@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEAUHKEY__@@PEBG1@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??1?$_Optional_destruct_base@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$0A@@std@@QEAA@XZ
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1TargetAppExtensionDetails@@QEAA@XZ
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z
 *     ??4TargetAppExtensionDetails@@QEAAAEAU0@$$QEAU0@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID57832725@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_PenButtonLaunchForeground@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_PenButtonSettingsModernization@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_Check_offset@?$_String_val@U?$_Simple_types@G@std@@@std@@QEBAX_K@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?ClearFastpathRegistrationProperties@CopilotHotkeyManager@@AEAAXXZ
 *     ?find_first_of@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KQEBG_K@Z
 *     ?GetTargetAppExtensionDetails@CopilotHotkeyManager@@AEAA?AUTargetAppExtensionDetails@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ?HandlePenButtonAction@CopilotHotkeyManager@@AEAAXW4CopilotInvocationType@@AEBUPropertyDetails@@@Z
 *     ?InvokeSearch@CopilotHotkeyManager@@QEAAXXZ
 *     ?reset@?$com_ptr_t@UIImmersiveAppCrusher@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     ?UpdateTargetAppDetailsCacheIfNecessary@CopilotHotkeyManager@@AEAAXXZ
 *     ?value@?$optional@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@QEGBAAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     wcscmp_0
 */

// Hidden C++ exception states: #wind=6
void __fastcall CopilotHotkeyManager::OnPenButtonCopilotAction(
        CopilotHotkeyManager *this,
        const struct PenButtonActionData *a2)
{
  __int64 *v4; // rax
  __int64 v5; // rdi
  int (__fastcall *v6)(__int64, GUID *, GUID *, __int64 *); // rbx
  bool v7; // bl
  int v8; // eax
  int v9; // edi
  __int64 v10; // rax
  __int64 v11; // r8
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // r8
  unsigned __int64 first_of; // r15
  void **v18; // rdx
  __int128 *v19; // rdx
  _QWORD *v20; // rcx
  char **v21; // rax
  volatile signed __int32 *TargetAppExtensionDetails; // rax
  __int64 v23; // r8
  char v24; // cl
  char *v25; // rbx
  char *v26; // rbx
  char v27; // cl
  __int64 v28; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v29; // [rsp+38h] [rbp-C8h] BYREF
  __int128 v30; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v31; // [rsp+50h] [rbp-B0h]
  __int64 v32; // [rsp+58h] [rbp-A8h]
  __int64 v33; // [rsp+60h] [rbp-A0h]
  void *v34[2]; // [rsp+68h] [rbp-98h] BYREF
  unsigned __int64 v35; // [rsp+78h] [rbp-88h]
  unsigned __int64 v36; // [rsp+80h] [rbp-80h]
  _OWORD v37[2]; // [rsp+88h] [rbp-78h] BYREF
  char v38; // [rsp+A8h] [rbp-58h]
  __int128 v39; // [rsp+B0h] [rbp-50h] BYREF
  __m128i si128; // [rsp+C0h] [rbp-40h]
  void *v41[38]; // [rsp+D0h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+238h] [rbp+138h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_PenButtonSettingsModernization>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_PenButtonSettingsModernization>::GetImpl'::`2'::impl);
  *((_QWORD *)this + 84) = GetTickCount();
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_PenButtonLaunchForeground>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_PenButtonLaunchForeground>::GetImpl'::`2'::impl) )
  {
    v28 = 0LL;
    v4 = winrt::immersive_shell_component::get_site<IServiceProvider>((RTL_SRWLOCK *)this + 2, &v29);
    v5 = *v4;
    v6 = *(int (__fastcall **)(__int64, GUID *, GUID *, __int64 *))(*(_QWORD *)*v4 + 24LL);
    wil::com_ptr_t<IImmersiveAppCrusher,wil::err_exception_policy>::reset(&v28);
    v7 = v6(v5, &GUID_c3bafd5f_1336_4556_b89f_7f96bba71aa6, &GUID_c3bafd5f_1336_4556_b89f_7f96bba71aa6, &v28) >= 0;
    if ( v29 )
    {
      winrt::com_ptr<ISnapComponent>::unconditional_release_ref(&v29);
    }
    if ( v7 )
    {
      v8 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v28 + 24LL))(v28);
      if ( v8 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1126LL,
          (__int64)"pcshell\\twinui\\copilothotkeymanager\\lib\\copilothotkeymanager.cpp",
          (const char *)(unsigned int)v8);
      }
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v28);
  }
  switch ( *(_DWORD *)a2 )
  {
    case 1:
      v9 = 5;
      break;
    case 2:
      v9 = 6;
      break;
    case 3:
      v9 = 7;
      break;
    default:
      return;
  }
  v30 = 0LL;
  v31 = 0LL;
  v32 = 7LL;
  LOWORD(v30) = 0;
  v33 = 0LL;
  if ( !*((_DWORD *)a2 + 1) )
  {
    wil::reg::try_get_value<std::wstring>(
      (__int64)v37,
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\Shell\\BrandedKey",
      L"BrandedKeyChoiceType");
    if ( v38 )
    {
      v10 = std::optional<std::wstring>::value((__int64)v37);
      if ( *(_QWORD *)(v10 + 24) > 7uLL )
      {
        v10 = *(_QWORD *)v10;
      }
      if ( !wcscmp_0((const wchar_t *)v10, L"Search") )
      {
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID57832725>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID57832725>::GetImpl'::`2'::impl) )
        {
          CoCreateGuid((GUID *)((char *)this + 180));
          *((_DWORD *)this + 167) = v9;
        }
        CopilotHotkeyManager::InvokeSearch(this);
        std::_Optional_destruct_base<std::wstring,0>::~_Optional_destruct_base<std::wstring,0>((__int64)v37);
        goto LABEL_58;
      }
    }
    CopilotHotkeyManager::UpdateTargetAppDetailsCacheIfNecessary(this);
    std::_Optional_destruct_base<std::wstring,0>::~_Optional_destruct_base<std::wstring,0>((__int64)v37);
LABEL_44:
    if ( *(_DWORD *)a2 == 1 )
    {
      v26 = (char *)this + 392;
    }
    else
    {
      if ( *(_DWORD *)a2 != 2 )
      {
        if ( *(_DWORD *)a2 == 3 )
        {
          std::wstring::operator=((char *)&v30, (char *)this + 472, v11);
          v24 = *((_BYTE *)this + 504);
          LOBYTE(v33) = v24;
          HIDWORD(v33) = *((_DWORD *)this + 127);
          if ( !v31 && !v24 )
          {
            v25 = (char *)this + 312;
LABEL_55:
            std::wstring::operator=((char *)&v30, v25, v23);
            LOBYTE(v33) = v25[32];
            HIDWORD(v33) = *((_DWORD *)v25 + 9);
            goto LABEL_56;
          }
        }
        goto LABEL_56;
      }
      v26 = (char *)this + 432;
    }
    std::wstring::operator=((char *)&v30, v26, v11);
    v27 = v26[32];
    HIDWORD(v33) = *((_DWORD *)v26 + 9);
    LOBYTE(v33) = v27;
    if ( !v31 && !v27 )
    {
      v25 = (char *)this + 272;
      goto LABEL_55;
    }
LABEL_56:
    if ( *((_QWORD *)this + 28) )
    {
      CopilotHotkeyManager::HandlePenButtonAction((__int64)this, v9, (__int64)&v30);
    }
    goto LABEL_58;
  }
  if ( *((_DWORD *)a2 + 1) == 1 && a2 != (const struct PenButtonActionData *)-8LL )
  {
    v12 = -1LL;
    do
    {
      ++v12;
    }
    while ( *((_WORD *)a2 + v12 + 4) );
    if ( v12 )
    {
      std::wstring::wstring((char **)v34, (_WORD *)a2 + 4);
      v39 = 0LL;
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      LOWORD(v39) = 0;
      first_of = std::wstring::find_first_of((__int64 **)v34, v13, v14, v15);
      if ( first_of == -1LL )
      {
        std::wstring::operator=((char *)&v39, (char *)v34, v16);
      }
      else
      {
        memset(v37, 0, sizeof(v37));
        std::_String_val<std::_Simple_types<unsigned short>>::_Check_offset((__int64)v34, 0LL);
        if ( v35 < first_of )
        {
          first_of = v35;
        }
        v18 = v34;
        if ( v36 > 7 )
        {
          v18 = (void **)v34[0];
        }
        std::wstring::_Construct<1,unsigned short const *>(v37, v18, first_of);
        std::wstring::operator=((__int64)&v39, (__int64)v37);
        std::wstring::_Tidy_deallocate((void **)v37);
      }
      if ( !*((_QWORD *)this + 28) || !*((_QWORD *)this + 32) )
      {
        goto LABEL_42;
      }
      v19 = &v39;
      if ( si128.m128i_i64[1] > 7uLL )
      {
        v19 = (__int128 *)v39;
      }
      v20 = (_QWORD *)((char *)this + 240);
      if ( *((_QWORD *)this + 33) > 7uLL )
      {
        v20 = (_QWORD *)*v20;
      }
      if ( (unsigned int)_o__wcsicmp((__int64)v20, (__int64)v19) )
      {
LABEL_42:
        CopilotHotkeyManager::ClearFastpathRegistrationProperties((RTL_SRWLOCK *)this);
        v21 = std::wstring::wstring((char **)v37, (_WORD *)a2 + 4);
        TargetAppExtensionDetails = CopilotHotkeyManager::GetTargetAppExtensionDetails(
                                      (volatile signed __int32 **)this,
                                      (volatile signed __int32 *)v41,
                                      (__int64)v21);
        TargetAppExtensionDetails::operator=((__int64)this + 208, (__int64)TargetAppExtensionDetails);
        TargetAppExtensionDetails::~TargetAppExtensionDetails(v41);
      }
      std::wstring::_Tidy_deallocate((void **)&v39);
      std::wstring::_Tidy_deallocate(v34);
      goto LABEL_44;
    }
  }
LABEL_58:
  std::wstring::_Tidy_deallocate((void **)&v30);
}
