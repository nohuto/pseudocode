/*
 * XREFs of ?GetTriggerSettingsContainerFromName@Internal@TargetedContent@Services@Windows@@YA?AV?$shared_ptr@VISettingsContainer@CommonHelper@CreativeFramework@@@std@@PEAUHSTRING__@@0@Z
 * Callers:
 *     _lambda_0f325790d88d3e0e1d8faff7704602cc_::operator()
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z
 *     ??0?$shared_ptr@VCorrelationVectorWrapper@Background@ContentDeliveryManager@@@std@@QEAA@$$QEAV01@@Z
 *     ??0?$shared_ptr@VISettingsContainer@CommonHelper@CreativeFramework@@@std@@QEAA@$$T@Z
 *     ??1?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VISettingsContainer@CommonHelper@CreativeFramework@@@2@Uless@Details@CommonHelper@CreativeFramework@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VISettingsContainer@CommonHelper@CreativeFramework@@@2@@std@@@2@$0A@@std@@@std@@QEAA@XZ
 *     ??4?$shared_ptr@VISettingsContainer@CommonHelper@CreativeFramework@@@std@@QEAAAEAV01@AEBV01@@Z
 *     ??A?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VISettingsContainer@CommonHelper@CreativeFramework@@@2@Uless@Details@CommonHelper@CreativeFramework@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VISettingsContainer@CommonHelper@CreativeFramework@@@2@@std@@@2@@std@@QEAAAEAV?$shared_ptr@VISettingsContainer@CommonHelper@CreativeFramework@@@1@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Destroy@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@IEAAXPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@0@Z
 *     ?_Tidy@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_N_K@Z
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@PEB_W@Z
 *     ?find@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VISettingsContainer@CommonHelper@CreativeFramework@@@2@Uless@Details@CommonHelper@CreativeFramework@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VISettingsContainer@CommonHelper@CreativeFramework@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VISettingsContainer@CommonHelper@CreativeFramework@@@2@@std@@@std@@@std@@@2@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@@Z
 *     ?GetRootRegistrationSettingsForTriggerContainer@Internal@TargetedContent@Services@Windows@@YA?AV?$shared_ptr@VISettingsContainer@CommonHelper@CreativeFramework@@@std@@W4TargetedContentKnownTrigger@1234@@Z
 *     ?RemoveSubstring@StringUtils@CommonHelper@CreativeFramework@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEB_W0@Z
 *     ?ResolveTriggerFromName@Internal@TargetedContent@Services@Windows@@YA?AW4TargetedContentKnownTrigger@1234@PEB_W@Z
 *     ?ResolveTriggerRegistrationOption@Internal@TargetedContent@Services@Windows@@YA?AW4TriggerRegistrationOption@1234@W4TargetedContentKnownTrigger@1234@@Z
 *     ?SplitString@StringUtils@CommonHelper@CreativeFramework@@YA?AV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@PEB_W@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=12
void **__fastcall Windows::Services::TargetedContent::Internal::GetTriggerSettingsContainerFromName(
        void **a1,
        HSTRING a2,
        HSTRING a3)
{
  WCHAR *StringRawBuffer; // r14
  const WCHAR *v6; // rcx
  int v7; // ebx
  _QWORD *v8; // rax
  void ***v9; // rax
  std::_Ref_count_base *v10; // rcx
  __int64 *v11; // rax
  WCHAR *v12; // rax
  __int64 v13; // rcx
  void **i; // rbx
  void **v15; // rdi
  void ***v16; // rax
  __int64 *v17; // rax
  __int64 v18; // rcx
  void **v20[2]; // [rsp+20h] [rbp-79h] BYREF
  __int64 v21; // [rsp+30h] [rbp-69h] BYREF
  std::_Ref_count_base *v22; // [rsp+38h] [rbp-61h]
  _QWORD *v23[3]; // [rsp+40h] [rbp-59h] BYREF
  void **v24[2]; // [rsp+58h] [rbp-41h] BYREF
  __int128 v25; // [rsp+68h] [rbp-31h] BYREF
  __int64 v26; // [rsp+78h] [rbp-21h]
  void *v27[4]; // [rsp+88h] [rbp-11h] BYREF
  const void *v28[4]; // [rsp+A8h] [rbp+Fh] BYREF

  v24[0] = a1;
  StringRawBuffer = (WCHAR *)WindowsGetStringRawBuffer(a2, 0LL);
  std::wstring::wstring((__int64)v27, StringRawBuffer);
  CreativeFramework::CommonHelper::StringUtils::SplitString(v23, v27, L":");
  std::wstring::_Tidy((const void **)v27, 1, 0LL);
  v6 = (const WCHAR *)v23[0];
  if ( v23[0][3] >= 8uLL )
  {
    v6 = (const WCHAR *)*v23[0];
  }
  v7 = Windows::Services::TargetedContent::Internal::ResolveTriggerFromName(v6);
  Windows::Services::TargetedContent::Internal::GetRootRegistrationSettingsForTriggerContainer((__int64)&v21, v7);
  if ( (Windows::Services::TargetedContent::Internal::ResolveTriggerRegistrationOption(v7) & 0x80u) != 0LL )
  {
    v8 = std::wstring::append(v23[0], L":");
    if ( v8[3] >= 8uLL )
    {
      v8 = (_QWORD *)*v8;
    }
    CreativeFramework::CommonHelper::StringUtils::RemoveSubstring(&v25, StringRawBuffer, v8);
    (*(void (__fastcall **)(__int64, void ***))(*(_QWORD *)v21 + 16LL))(v21, v20);
    v9 = std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<CreativeFramework::CommonHelper::ISettingsContainer>,CreativeFramework::CommonHelper::Details::less,std::allocator<std::pair<std::wstring const,std::shared_ptr<CreativeFramework::CommonHelper::ISettingsContainer>>>,0>>::find(
           v20,
           v24,
           (void **)&v25);
    if ( *v9 == v20[0] )
    {
      std::shared_ptr<CreativeFramework::CommonHelper::ISettingsContainer>::shared_ptr<CreativeFramework::CommonHelper::ISettingsContainer>(a1);
      std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<CreativeFramework::CommonHelper::ISettingsContainer>,CreativeFramework::CommonHelper::Details::less,std::allocator<std::pair<std::wstring const,std::shared_ptr<CreativeFramework::CommonHelper::ISettingsContainer>>>,0>>::~_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<CreativeFramework::CommonHelper::ISettingsContainer>,CreativeFramework::CommonHelper::Details::less,std::allocator<std::pair<std::wstring const,std::shared_ptr<CreativeFramework::CommonHelper::ISettingsContainer>>>,0>>((__int64 *)v20);
      std::wstring::_Tidy((const void **)&v25, 1, 0LL);
      v10 = v22;
      if ( v22 )
      {
        std::_Ref_count_base::_Decref(v22);
      }
      goto LABEL_25;
    }
    v11 = (__int64 *)std::map<std::wstring,std::shared_ptr<CreativeFramework::CommonHelper::ISettingsContainer>,CreativeFramework::CommonHelper::Details::less,std::allocator<std::pair<std::wstring const,std::shared_ptr<CreativeFramework::CommonHelper::ISettingsContainer>>>>::operator[](
                       v20,
                       (void **)&v25);
    std::shared_ptr<CreativeFramework::CommonHelper::ISettingsContainer>::operator=(&v21, v11);
    std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<CreativeFramework::CommonHelper::ISettingsContainer>,CreativeFramework::CommonHelper::Details::less,std::allocator<std::pair<std::wstring const,std::shared_ptr<CreativeFramework::CommonHelper::ISettingsContainer>>>,0>>::~_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<CreativeFramework::CommonHelper::ISettingsContainer>,CreativeFramework::CommonHelper::Details::less,std::allocator<std::pair<std::wstring const,std::shared_ptr<CreativeFramework::CommonHelper::ISettingsContainer>>>,0>>((__int64 *)v20);
    std::wstring::_Tidy((const void **)&v25, 1, 0LL);
  }
  if ( !WindowsIsStringEmpty(a3) )
  {
    v12 = (WCHAR *)WindowsGetStringRawBuffer(a3, 0LL);
    std::wstring::wstring((__int64)v28, v12);
    CreativeFramework::CommonHelper::StringUtils::SplitString(&v25, v28, L"&");
    std::wstring::_Tidy(v28, 1, 0LL);
    v15 = (void **)*((_QWORD *)&v25 + 1);
    for ( i = (void **)v25; i != v15; i += 4 )
    {
      std::wstring::wstring((__int64)v27, i);
      (*(void (__fastcall **)(__int64, void ***))(*(_QWORD *)v21 + 16LL))(v21, v20);
      v16 = std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<CreativeFramework::CommonHelper::ISettingsContainer>,CreativeFramework::CommonHelper::Details::less,std::allocator<std::pair<std::wstring const,std::shared_ptr<CreativeFramework::CommonHelper::ISettingsContainer>>>,0>>::find(
              v20,
              v24,
              v27);
      if ( *v16 == v20[0] )
      {
        std::shared_ptr<CreativeFramework::CommonHelper::ISettingsContainer>::shared_ptr<CreativeFramework::CommonHelper::ISettingsContainer>(a1);
        std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<CreativeFramework::CommonHelper::ISettingsContainer>,CreativeFramework::CommonHelper::Details::less,std::allocator<std::pair<std::wstring const,std::shared_ptr<CreativeFramework::CommonHelper::ISettingsContainer>>>,0>>::~_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<CreativeFramework::CommonHelper::ISettingsContainer>,CreativeFramework::CommonHelper::Details::less,std::allocator<std::pair<std::wstring const,std::shared_ptr<CreativeFramework::CommonHelper::ISettingsContainer>>>,0>>((__int64 *)v20);
        std::wstring::_Tidy((const void **)v27, 1, 0LL);
        if ( (_QWORD)v25 )
        {
          std::vector<std::wstring>::_Destroy(v18, (const void **)v25, *((const void ***)&v25 + 1));
          operator delete(v25);
          v25 = 0LL;
          v26 = 0LL;
        }
        v10 = v22;
        if ( v22 )
        {
          std::_Ref_count_base::_Decref(v22);
        }
        goto LABEL_25;
      }
      v17 = (__int64 *)std::map<std::wstring,std::shared_ptr<CreativeFramework::CommonHelper::ISettingsContainer>,CreativeFramework::CommonHelper::Details::less,std::allocator<std::pair<std::wstring const,std::shared_ptr<CreativeFramework::CommonHelper::ISettingsContainer>>>>::operator[](
                         v20,
                         v27);
      std::shared_ptr<CreativeFramework::CommonHelper::ISettingsContainer>::operator=(&v21, v17);
      std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<CreativeFramework::CommonHelper::ISettingsContainer>,CreativeFramework::CommonHelper::Details::less,std::allocator<std::pair<std::wstring const,std::shared_ptr<CreativeFramework::CommonHelper::ISettingsContainer>>>,0>>::~_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<CreativeFramework::CommonHelper::ISettingsContainer>,CreativeFramework::CommonHelper::Details::less,std::allocator<std::pair<std::wstring const,std::shared_ptr<CreativeFramework::CommonHelper::ISettingsContainer>>>,0>>((__int64 *)v20);
      std::wstring::_Tidy((const void **)v27, 1, 0LL);
    }
    if ( (_QWORD)v25 )
    {
      std::vector<std::wstring>::_Destroy(v13, (const void **)v25, *((const void ***)&v25 + 1));
      operator delete(v25);
    }
  }
  std::shared_ptr<ContentDeliveryManager::Background::CorrelationVectorWrapper>::shared_ptr<ContentDeliveryManager::Background::CorrelationVectorWrapper>(
    (__int64 *)a1,
    &v21);
  v10 = v22;
  if ( v22 )
  {
    std::_Ref_count_base::_Decref(v22);
  }
LABEL_25:
  if ( v23[0] )
  {
    std::vector<std::wstring>::_Destroy((__int64)v10, (const void **)v23[0], (const void **)v23[1]);
    operator delete((__int64)v23[0]);
  }
  return a1;
}
