/*
 * XREFs of ?EnumAppWindowProc@RadialControllerSettings@SystemSettings@@YAHPEAUHWND__@@_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Try_emplace@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$V@?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@@2@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@PEAX@std@@_N@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z
 *     ??1?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??1validated_data_reference@cloud_store@wil@@QEAA@XZ
 *     ??4RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAAAEAU012@$$QEAU012@@Z
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z
 *     ?find@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@2@@std@@@2@$0A@@std@@@std@@QEBA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@2@@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z
 *     ?GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsBlockedAumid@PenSettings@SystemSettings@@YA_NPEBG@Z
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z
 *     ?ShouldIncludeDesktopWindow@RadialControllerSettings@SystemSettings@@YA_NQEAUHWND__@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::RadialControllerSettings::EnumAppWindowProc(CallerIdentity *a1, HWND a2)
{
  unsigned __int16 **v4; // r8
  unsigned int ImmersiveAppIdFromWindow; // eax
  __int64 v6; // r8
  const unsigned __int16 *v7; // r9
  __int64 v8; // rdx
  HRESULT Instance; // eax
  __int64 v10; // r15
  __int64 (__fastcall *v11)(__int64, CallerIdentity *, PCWSTR *, _QWORD, _QWORD, _QWORD); // rbx
  int v12; // eax
  HANDLE v13; // rax
  const char *v14; // r9
  void *v15; // rbx
  const WCHAR *v16; // rdi
  __int64 v17; // r8
  WCHAR *v18; // rbx
  int StringOrdinal; // eax
  const char *v20; // r9
  __int64 v21; // rax
  _QWORD *v22; // rax
  PCWSTR pszItem; // [rsp+40h] [rbp-2D8h] BYREF
  DWORD dwProcessId; // [rsp+48h] [rbp-2D0h] BYREF
  __int64 v26; // [rsp+50h] [rbp-2C8h] BYREF
  void *v27[2]; // [rsp+58h] [rbp-2C0h] BYREF
  void *v28; // [rsp+68h] [rbp-2B0h] BYREF
  __int128 v29; // [rsp+70h] [rbp-2A8h] BYREF
  __m128i si128; // [rsp+80h] [rbp-298h]
  _OWORD v31[2]; // [rsp+90h] [rbp-288h] BYREF
  _OWORD v32[2]; // [rsp+B0h] [rbp-268h] BYREF
  DWORD v33; // [rsp+D0h] [rbp-248h]
  char v34; // [rsp+D4h] [rbp-244h]
  __int16 v35; // [rsp+D5h] [rbp-243h]
  char v36; // [rsp+D7h] [rbp-241h]
  WCHAR Filename[264]; // [rsp+E0h] [rbp-238h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+318h] [rbp+0h]

  pszItem = 0LL;
  if ( !a2 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      94LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\applicationhelpers.cpp",
      (const char *)0x8000FFFFLL);
  }
  if ( SystemSettings::RadialControllerSettings::ShouldIncludeDesktopWindow((HWND)a1, a2) && a2 )
  {
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)&pszItem,
      0LL);
    ImmersiveAppIdFromWindow = CallerIdentity::GetImmersiveAppIdFromWindow(a1, &pszItem, v4);
    v8 = 0x80000000LL;
    if ( (int)(ImmersiveAppIdFromWindow + 0x80000000) >= 0 && ImmersiveAppIdFromWindow != -2147023728 )
    {
      wil::details::in1diag3::Log_Hr(
        retaddr,
        105LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\applicationhelpers.cpp",
        (const char *)ImmersiveAppIdFromWindow);
    }
    if ( !pszItem )
    {
      if ( !*(_QWORD *)a2 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)a2);
        Instance = CoCreateInstance(
                     &CLSID_StartMenuCacheAndAppResolver,
                     0LL,
                     3u,
                     &GUID_de25675a_72de_44b4_9373_05170450c140,
                     (LPVOID *)a2);
        if ( Instance < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            112LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\applicationhelpers.cpp",
            (const char *)(unsigned int)Instance);
        }
      }
      v10 = *(_QWORD *)a2;
      if ( *(_QWORD *)a2 )
      {
        v11 = *(__int64 (__fastcall **)(__int64, CallerIdentity *, PCWSTR *, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v10 + 40LL);
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
          (void **)&pszItem,
          0LL);
        v12 = v11(v10, a1, &pszItem, 0LL, 0LL, 0LL);
        if ( v12 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            117LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\applicationhelpers.cpp",
            (const char *)(unsigned int)v12);
        }
      }
    }
    dwProcessId = 0;
    if ( pszItem
      && !SystemSettings::PenSettings::IsBlockedAumid(pszItem, (const unsigned __int16 *)v8, v6, v7)
      && GetWindowThreadProcessId((HWND)a1, &dwProcessId) )
    {
      v13 = OpenProcess(0x1000u, 0, dwProcessId);
      v15 = v13;
      v28 = v13;
      if ( v13 == (HANDLE)-1LL )
      {
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          (void *)0x7F,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\applicationhelpers.cpp",
          v14);
      }
      else if ( v13 )
      {
        v26 = 0LL;
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
          (void **)&v26,
          0LL);
        v16 = pszItem;
        v26 = 0LL;
        v27[0] = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v27);
        if ( SHCreateItemInKnownFolder(
               &FOLDERID_AppsFolder,
               0x4100u,
               v16,
               &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
               v27) >= 0 )
        {
          (*(void (__fastcall **)(void *, _QWORD, __int64 *))(*(_QWORD *)v27[0] + 40LL))(v27[0], 0LL, &v26);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v27);
        v29 = 0LL;
        si128 = _mm_load_si128((const __m128i *)&_xmm);
        LOWORD(v29) = 0;
        v31[0] = 0LL;
        v31[1] = si128;
        LOWORD(v31[0]) = 0;
        v32[0] = 0LL;
        v32[1] = si128;
        LOWORD(v32[0]) = 0;
        v34 = 0;
        v35 = 0;
        v36 = 0;
        v33 = dwProcessId;
        try
        {
          std::wstring::assign((__int64)&v29, (__int64)pszItem);
          memset_0(Filename, 0, 0x208uLL);
          if ( K32GetModuleFileNameExW(v15, 0LL, Filename, 0x103u) )
          {
            std::wstring::assign((__int64)v31, (__int64)Filename);
            v17 = -1LL;
            do
            {
              ++v17;
            }
            while ( Filename[v17] );
            v18 = &Filename[v17];
            if ( v17 && *(v18 - 1) == 92 )
            {
              LODWORD(v17) = v17 - 1;
            }
            StringOrdinal = FindStringOrdinal(0x800000u, Filename, v17, L"\\", 1, 1);
            if ( StringOrdinal != -1 )
            {
              v18 = &Filename[StringOrdinal + 1];
            }
            std::wstring::assign((__int64)v32, (__int64)v18);
          }
          std::_Tree<std::_Tmap_traits<std::wstring,std::vector<std::pair<std::wstring,std::wstring>>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::vector<std::pair<std::wstring,std::wstring>>>>,0>>::find(
            *((__int64 **)a2 + 1),
            (__int64 *)v27,
            (__int64)&v29);
          if ( v27[0] == **((void ***)a2 + 1) )
          {
            if ( v26 )
            {
              std::wstring::assign((__int64)v32, v26);
            }
            v21 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v32);
            InputDial::InputDialTraceProvider::Info(
              (const wchar_t *)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\applicationhelpers.cpp",
              (const wchar_t *)"na",
              160,
              "EnumAppWindowProc: aumid=%ws, friendlyName=%ws",
              pszItem,
              v21);
            v22 = (_QWORD *)std::map<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>::_Try_emplace<std::wstring const &,>(
                              *((__int64 **)a2 + 1),
                              (__int64)v27,
                              (__int64)&v29);
            SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::operator=(*v22 + 64LL, (__int64)&v29);
          }
        }
        catch ( ... )
        {
          wil::details::in1diag3::Log_CaughtException(
            retaddr,
            (void *)0xA5,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\applicationhelpers.cpp",
            v20);
        }
        wil::cloud_store::validated_data_reference::~validated_data_reference((wil::cloud_store::validated_data_reference *)&v29);
        wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)&v26);
      }
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v28);
    }
  }
  wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)&pszItem);
  return 1LL;
}
