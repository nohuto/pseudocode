/*
 * XREFs of ?EnforceSchemaAndValidate@ToastHelpers@NotificationManager@CreativeFramework@@AEAAXXZ
 * Callers:
 *     ??0ToastHelpers@NotificationManager@CreativeFramework@@QEAA@AEBV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@@std@@@Z
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z
 *     ??1?$_Hash@V?$_Uset_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$_Uhash_compare@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$hash@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@U?$equal_to@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@2@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@$0A@@std@@@std@@QEAA@XZ
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z
 *     ??A?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@@std@@QEAAAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@$$QEAV21@@Z
 *     ?_Tidy@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_N_K@Z
 *     ?EnsureMrtResourceMapInitialized@ToastHelpers@NotificationManager@CreativeFramework@@AEAAXXZ
 *     ?GetMacros@ToastHelpers@NotificationManager@CreativeFramework@@AEAA?AV?$unordered_set@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$hash@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@U?$equal_to@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@XZ
 *     ?IsPresentInMap@ToastHelpers@NotificationManager@CreativeFramework@@AEAA_NAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z
 *     ?ResolveAltRatings@ToastHelpers@NotificationManager@CreativeFramework@@AEAAXPEB_W@Z
 *     ?ResolveRatingImage@ToastHelpers@NotificationManager@CreativeFramework@@AEAAXPEB_W@Z
 *     ?Throw_HrIfMsg@in1diag3@details@wil@@YA_NPEAXIPEBDJ_N1ZZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=6
void __fastcall CreativeFramework::NotificationManager::ToastHelpers::EnforceSchemaAndValidate(
        CreativeFramework::NotificationManager::ToastHelpers *this)
{
  int v2; // ecx
  const void **v3; // rax
  const void **v4; // rax
  bool IsPresentInMap; // bl
  __int64 v6; // rax
  const wchar_t *v7; // rbx
  const void **v8; // rcx
  const void **v9; // rax
  const void **v10; // rax
  const void **v11; // rax
  const void **v12; // rax
  char v13; // bl
  __int64 *v14; // rsi
  __int64 v15; // rax
  char v16; // r14
  bool v17; // bl
  void **v18; // rbx
  void **v19; // rax
  bool v20; // bl
  void **v21; // rbx
  void **v22; // rax
  bool v23; // bl
  const void **v24; // rax
  bool v25; // bl
  const void **v26; // rax
  bool v27; // bl
  const void **v28; // rax
  bool v29; // bl
  const void **v30; // rax
  bool v31; // bl
  const void **v32; // rax
  bool v33; // bl
  const void **v34; // rax
  __int64 *v35; // rsi
  __int64 *i; // rbx
  const char **v37; // rdx
  const char *v38; // r14
  bool v39; // al
  __int64 *v40[8]; // [rsp+50h] [rbp-59h] BYREF
  const void *v41[4]; // [rsp+90h] [rbp-19h] BYREF
  const void *v42[2]; // [rsp+B0h] [rbp+7h] BYREF
  __int64 v43; // [rsp+C0h] [rbp+17h]
  __int64 v44; // [rsp+C8h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

  CreativeFramework::NotificationManager::ToastHelpers::GetMacros((__int64 *)this, v40);
  v2 = *((_DWORD *)this + 12);
  if ( v2 == 6 )
  {
    goto LABEL_40;
  }
  if ( (unsigned int)(v2 - 1) <= 1 )
  {
    v44 = 7LL;
    v43 = 0LL;
    LOWORD(v42[0]) = 0;
    std::wstring::wstring((__int64)v41, L"tile");
    v11 = (const void **)std::map<std::wstring,std::wstring>::operator[]((__int64 *)this + 4, v41);
    std::wstring::operator=(v11, v42);
    std::wstring::_Tidy(v41, 1, 0LL);
    std::wstring::_Tidy(v42, 1, 0LL);
    v44 = 7LL;
    v43 = 0LL;
    LOWORD(v42[0]) = 0;
    std::wstring::wstring((__int64)v41, L"inline");
    v12 = (const void **)std::map<std::wstring,std::wstring>::operator[]((__int64 *)this + 4, v41);
    std::wstring::operator=(v12, v42);
    std::wstring::_Tidy(v41, 1, 0LL);
    goto LABEL_11;
  }
  if ( (unsigned int)(v2 - 3) <= 1 )
  {
    v44 = 7LL;
    v43 = 0LL;
    LOWORD(v42[0]) = 0;
    std::wstring::wstring((__int64)v41, L"hero");
    v9 = (const void **)std::map<std::wstring,std::wstring>::operator[]((__int64 *)this + 4, v41);
    std::wstring::operator=(v9, v42);
    std::wstring::_Tidy(v41, 1, 0LL);
    std::wstring::_Tidy(v42, 1, 0LL);
    v44 = 7LL;
    v43 = 0LL;
    LOWORD(v42[0]) = 0;
    std::wstring::wstring((__int64)v41, L"inline");
    v10 = (const void **)std::map<std::wstring,std::wstring>::operator[]((__int64 *)this + 4, v41);
    std::wstring::operator=(v10, v42);
    std::wstring::_Tidy(v41, 1, 0LL);
LABEL_11:
    v8 = v42;
LABEL_12:
    std::wstring::_Tidy(v8, 1, 0LL);
    goto LABEL_13;
  }
  if ( v2 == 5 )
  {
    v44 = 7LL;
    v43 = 0LL;
    LOWORD(v42[0]) = 0;
    std::wstring::wstring((__int64)v41, L"hero");
    v3 = (const void **)std::map<std::wstring,std::wstring>::operator[]((__int64 *)this + 4, v41);
    std::wstring::operator=(v3, v42);
    std::wstring::_Tidy(v41, 1, 0LL);
    std::wstring::_Tidy(v42, 1, 0LL);
    v44 = 7LL;
    v43 = 0LL;
    LOWORD(v42[0]) = 0;
    std::wstring::wstring((__int64)v41, L"inline");
    v4 = (const void **)std::map<std::wstring,std::wstring>::operator[]((__int64 *)this + 4, v41);
    std::wstring::operator=(v4, v42);
    std::wstring::_Tidy(v41, 1, 0LL);
    std::wstring::_Tidy(v42, 1, 0LL);
    std::wstring::wstring((__int64)v41, L"rating");
    IsPresentInMap = CreativeFramework::NotificationManager::ToastHelpers::IsPresentInMap((__int64)this, (__int64)v41);
    std::wstring::_Tidy(v41, 1, 0LL);
    if ( IsPresentInMap )
    {
      std::wstring::wstring((__int64)v41, L"rating");
      v6 = std::map<std::wstring,std::wstring>::operator[]((__int64 *)this + 4, v41);
      v7 = (const wchar_t *)v6;
      if ( *(_QWORD *)(v6 + 24) >= 8uLL )
      {
        v7 = *(const wchar_t **)v6;
      }
      CreativeFramework::NotificationManager::ToastHelpers::EnsureMrtResourceMapInitialized(this);
      CreativeFramework::NotificationManager::ToastHelpers::ResolveAltRatings(this, v7);
      CreativeFramework::NotificationManager::ToastHelpers::ResolveRatingImage(this, v7);
      v8 = v41;
      goto LABEL_12;
    }
  }
LABEL_13:
  std::wstring::wstring((__int64)v42, L"useFallback");
  v13 = 1;
  if ( !CreativeFramework::NotificationManager::ToastHelpers::IsPresentInMap((__int64)this, (__int64)v42) )
  {
    goto LABEL_18;
  }
  v14 = (__int64 *)((char *)this + 32);
  std::wstring::wstring((__int64)v41, L"useFallback");
  v13 = 3;
  v15 = std::map<std::wstring,std::wstring>::operator[]((__int64 *)this + 4, v41);
  if ( *(_QWORD *)(v15 + 24) >= 8uLL )
  {
    v15 = *(_QWORD *)v15;
  }
  if ( CompareStringOrdinal((LPCWCH)v15, -1, L"true", -1, 1) == 2 )
  {
    v16 = 1;
  }
  else
  {
LABEL_18:
    v16 = 0;
    v14 = (__int64 *)((char *)this + 32);
  }
  if ( (v13 & 2) != 0 )
  {
    v13 &= ~2u;
    std::wstring::_Tidy(v41, 1, 0LL);
  }
  if ( (v13 & 1) != 0 )
  {
    std::wstring::_Tidy(v42, 1, 0LL);
  }
  if ( v16 )
  {
    std::wstring::wstring((__int64)v41, L"text1Fallback");
    v17 = CreativeFramework::NotificationManager::ToastHelpers::IsPresentInMap((__int64)this, (__int64)v41);
    std::wstring::_Tidy(v41, 1, 0LL);
    if ( v17 )
    {
      std::wstring::wstring((__int64)v42, L"text1Fallback");
      v18 = (void **)std::map<std::wstring,std::wstring>::operator[](v14, v42);
      std::wstring::wstring((__int64)v41, L"text1");
      v19 = (void **)std::map<std::wstring,std::wstring>::operator[](v14, v41);
      std::wstring::operator=(v19, v18);
      std::wstring::_Tidy(v41, 1, 0LL);
      std::wstring::_Tidy(v42, 1, 0LL);
    }
    std::wstring::wstring((__int64)v41, L"text2Fallback");
    v20 = CreativeFramework::NotificationManager::ToastHelpers::IsPresentInMap((__int64)this, (__int64)v41);
    std::wstring::_Tidy(v41, 1, 0LL);
    if ( v20 )
    {
      std::wstring::wstring((__int64)v42, L"text2Fallback");
      v21 = (void **)std::map<std::wstring,std::wstring>::operator[](v14, v42);
      std::wstring::wstring((__int64)v41, L"text2");
      v22 = (void **)std::map<std::wstring,std::wstring>::operator[](v14, v41);
      std::wstring::operator=(v22, v21);
      std::wstring::_Tidy(v41, 1, 0LL);
      std::wstring::_Tidy(v42, 1, 0LL);
    }
  }
  std::wstring::wstring((__int64)v41, L"text2");
  v23 = CreativeFramework::NotificationManager::ToastHelpers::IsPresentInMap((__int64)this, (__int64)v41);
  std::wstring::_Tidy(v41, 1, 0LL);
  if ( !v23 )
  {
    v44 = 7LL;
    v43 = 0LL;
    LOWORD(v42[0]) = 0;
    std::wstring::wstring((__int64)v41, L"text2");
    v24 = (const void **)std::map<std::wstring,std::wstring>::operator[](v14, v41);
    std::wstring::operator=(v24, v42);
    std::wstring::_Tidy(v41, 1, 0LL);
    std::wstring::_Tidy(v42, 1, 0LL);
  }
  std::wstring::wstring((__int64)v41, L"text3");
  v25 = CreativeFramework::NotificationManager::ToastHelpers::IsPresentInMap((__int64)this, (__int64)v41);
  std::wstring::_Tidy(v41, 1, 0LL);
  if ( !v25 )
  {
    v44 = 7LL;
    v43 = 0LL;
    LOWORD(v42[0]) = 0;
    std::wstring::wstring((__int64)v41, L"text3");
    v26 = (const void **)std::map<std::wstring,std::wstring>::operator[](v14, v41);
    std::wstring::operator=(v26, v42);
    std::wstring::_Tidy(v41, 1, 0LL);
    std::wstring::_Tidy(v42, 1, 0LL);
  }
  std::wstring::wstring((__int64)v41, L"attribution");
  v27 = CreativeFramework::NotificationManager::ToastHelpers::IsPresentInMap((__int64)this, (__int64)v41);
  std::wstring::_Tidy(v41, 1, 0LL);
  if ( !v27 )
  {
    v44 = 7LL;
    v43 = 0LL;
    LOWORD(v42[0]) = 0;
    std::wstring::wstring((__int64)v41, L"attribution");
    v28 = (const void **)std::map<std::wstring,std::wstring>::operator[](v14, v41);
    std::wstring::operator=(v28, v42);
    std::wstring::_Tidy(v41, 1, 0LL);
    std::wstring::_Tidy(v42, 1, 0LL);
  }
  std::wstring::wstring((__int64)v41, L"tile.alt");
  v29 = CreativeFramework::NotificationManager::ToastHelpers::IsPresentInMap((__int64)this, (__int64)v41);
  std::wstring::_Tidy(v41, 1, 0LL);
  if ( !v29 )
  {
    v44 = 7LL;
    v43 = 0LL;
    LOWORD(v42[0]) = 0;
    std::wstring::wstring((__int64)v41, L"tile.alt");
    v30 = (const void **)std::map<std::wstring,std::wstring>::operator[](v14, v41);
    std::wstring::operator=(v30, v42);
    std::wstring::_Tidy(v41, 1, 0LL);
    std::wstring::_Tidy(v42, 1, 0LL);
  }
  std::wstring::wstring((__int64)v41, L"inline.alt");
  v31 = CreativeFramework::NotificationManager::ToastHelpers::IsPresentInMap((__int64)this, (__int64)v41);
  std::wstring::_Tidy(v41, 1, 0LL);
  if ( !v31 )
  {
    v44 = 7LL;
    v43 = 0LL;
    LOWORD(v42[0]) = 0;
    std::wstring::wstring((__int64)v41, L"inline.alt");
    v32 = (const void **)std::map<std::wstring,std::wstring>::operator[](v14, v41);
    std::wstring::operator=(v32, v42);
    std::wstring::_Tidy(v41, 1, 0LL);
    std::wstring::_Tidy(v42, 1, 0LL);
  }
  std::wstring::wstring((__int64)v41, L"hero.alt");
  v33 = CreativeFramework::NotificationManager::ToastHelpers::IsPresentInMap((__int64)this, (__int64)v41);
  std::wstring::_Tidy(v41, 1, 0LL);
  if ( !v33 )
  {
    v44 = 7LL;
    v43 = 0LL;
    LOWORD(v42[0]) = 0;
    std::wstring::wstring((__int64)v41, L"hero.alt");
    v34 = (const void **)std::map<std::wstring,std::wstring>::operator[](v14, v41);
    std::wstring::operator=(v34, v42);
    std::wstring::_Tidy(v41, 1, 0LL);
    std::wstring::_Tidy(v42, 1, 0LL);
  }
LABEL_40:
  v35 = v40[0];
  for ( i = (__int64 *)*v40[0]; i != v35; i = (__int64 *)*i )
  {
    v37 = (const char **)(i + 2);
    if ( (unsigned __int64)i[5] < 8 )
    {
      v38 = (const char *)(i + 2);
    }
    else
    {
      v38 = *v37;
    }
    v39 = CreativeFramework::NotificationManager::ToastHelpers::IsPresentInMap((__int64)this, (__int64)v37);
    wil::details::in1diag3::Throw_HrIfMsg(
      retaddr,
      (void *)0x157,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\actionhelpers\\toasthelpers.cpp",
      (const char *)0x80070490LL,
      !v39,
      (__int64)"%ls",
      v38);
  }
  std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::~_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>((__int64 *)v40);
}
