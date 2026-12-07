/*
 * XREFs of ?EnumerateTriggerStateTransitions@Internal@TargetedContent@Services@Windows@@YAXPEB_WV?$function@$$A6A_NPEAUHSTRING__@@W4TargetedContentTriggerState@Internal@TargetedContent@Services@Windows@@1@Z@std@@@Z
 * Callers:
 *     ?GetTriggerStateTransitionsFromSetting@Internal@TargetedContent@Services@Windows@@YAJAEAVPropertySetHelper@Triggers@CreativeFramework@@PEAUITargetedContentTriggerInternal@1234@@Z
 *     _lambda_06e77e5296b311cd39e114a3c1771c51_::operator()
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z
 *     ??1?$function@$$A6AXPEAUITargetedContentTriggerInternal@Internal@TargetedContent@Services@Windows@@V?$shared_ptr@VCorrelationVectorWrapper@Background@ContentDeliveryManager@@@std@@@Z@std@@QEAA@XZ
 *     ?_Destroy@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@IEAAXPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@0@Z
 *     ?_Tidy@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_N_K@Z
 *     ?_Xbad_function_call@std@@YAXXZ
 *     ?DecodeBase64String@Internal@TargetedContent@Services@Windows@@YA?AVHString@Wrappers@WRL@Microsoft@@PEAUHSTRING__@@@Z
 *     ?ResolveTriggerStateFromName@Internal@TargetedContent@Services@Windows@@YA?AW4TargetedContentTriggerState@1234@PEB_W@Z
 *     ?SplitString@StringUtils@CommonHelper@CreativeFramework@@YA?AV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@PEB_W@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall Windows::Services::TargetedContent::Internal::EnumerateTriggerStateTransitions(
        _WORD *a1,
        __int64 a2)
{
  __int64 v3; // rcx
  void **v4; // rbx
  const void **v5; // rdi
  const WCHAR *v6; // rax
  HSTRING_HEADER *v7; // rax
  const WCHAR *v8; // rcx
  int v9; // r14d
  const WCHAR *v10; // rcx
  int v11; // eax
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rcx
  const void **v15; // rdx
  HSTRING string; // [rsp+30h] [rbp-79h] BYREF
  int v18; // [rsp+38h] [rbp-71h] BYREF
  const WCHAR *v19; // [rsp+40h] [rbp-69h] BYREF
  __int128 v20; // [rsp+48h] [rbp-61h] BYREF
  __int64 v21; // [rsp+58h] [rbp-51h]
  HSTRING v22; // [rsp+60h] [rbp-49h] BYREF
  void **v23; // [rsp+68h] [rbp-41h] BYREF
  const void **v24; // [rsp+70h] [rbp-39h]
  __int64 v25; // [rsp+80h] [rbp-29h]
  const void *v26[4]; // [rsp+88h] [rbp-21h] BYREF
  const void *v27[4]; // [rsp+A8h] [rbp-1h] BYREF
  HSTRING_HEADER v28; // [rsp+C8h] [rbp+1Fh] BYREF
  __int64 v29; // [rsp+E0h] [rbp+37h]

  v25 = a2;
  std::wstring::wstring((__int64)v27, a1);
  CreativeFramework::CommonHelper::StringUtils::SplitString(&v23, v27, L"|");
  std::wstring::_Tidy(v27, 1, 0LL);
  v4 = v23;
  v5 = v24;
  while ( v4 != (void **)v5 )
  {
    std::wstring::wstring((__int64)v26, v4);
    CreativeFramework::CommonHelper::StringUtils::SplitString(&v20, v26, L";");
    v6 = (const WCHAR *)v20;
    if ( *(_QWORD *)(v20 + 24) >= 8uLL )
    {
      v6 = *(const WCHAR **)v20;
    }
    v19 = v6;
    v7 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v28, &v19);
    Windows::Services::TargetedContent::Internal::DecodeBase64String(&string, (__int64)v7[1].Reserved.Reserved1);
    v29 = 0LL;
    v8 = (const WCHAR *)(v20 + 32);
    if ( *(_QWORD *)(v20 + 56) >= 8uLL )
    {
      v8 = *(const WCHAR **)v8;
    }
    v9 = Windows::Services::TargetedContent::Internal::ResolveTriggerStateFromName(v8);
    v10 = (const WCHAR *)(v20 + 64);
    if ( *(_QWORD *)(v20 + 88) >= 8uLL )
    {
      v10 = *(const WCHAR **)v10;
    }
    v11 = Windows::Services::TargetedContent::Internal::ResolveTriggerStateFromName(v10);
    v22 = string;
    v18 = v11;
    LODWORD(v19) = v9;
    v12 = *(_QWORD *)(a2 + 24);
    if ( !v12 )
    {
      std::_Xbad_function_call();
    }
    if ( !(*(unsigned __int8 (__fastcall **)(__int64, HSTRING *, const WCHAR **, int *))(*(_QWORD *)v12 + 16LL))(
            v12,
            &v22,
            &v19,
            &v18) )
    {
      WindowsDeleteString(string);
      string = 0LL;
      if ( (_QWORD)v20 )
      {
        std::vector<std::wstring>::_Destroy(v14, (const void **)v20, *((const void ***)&v20 + 1));
        operator delete(v20);
        v20 = 0LL;
        v21 = 0LL;
      }
      std::wstring::_Tidy(v26, 1, 0LL);
      break;
    }
    WindowsDeleteString(string);
    string = 0LL;
    if ( (_QWORD)v20 )
    {
      std::vector<std::wstring>::_Destroy(v13, (const void **)v20, *((const void ***)&v20 + 1));
      operator delete(v20);
    }
    std::wstring::_Tidy(v26, 1, 0LL);
    v4 += 4;
  }
  v15 = (const void **)v23;
  if ( v23 )
  {
    std::vector<std::wstring>::_Destroy(v3, (const void **)v23, v24);
    operator delete((__int64)v23);
  }
  return std::function<void (Windows::Services::TargetedContent::Internal::ITargetedContentTriggerInternal *,std::shared_ptr<ContentDeliveryManager::Background::CorrelationVectorWrapper>)>::~function<void (Windows::Services::TargetedContent::Internal::ITargetedContentTriggerInternal *,std::shared_ptr<ContentDeliveryManager::Background::CorrelationVectorWrapper>)>(
           a2,
           (__int64)v15);
}
