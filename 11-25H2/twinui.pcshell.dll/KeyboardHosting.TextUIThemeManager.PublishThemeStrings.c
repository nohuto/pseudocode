/*
 * XREFs of ?PublishThemeStrings@TextUIThemeManager@KeyboardHosting@@AEAAXPEBGAEBUStringPair@Snapshot@12@1@Z
 * Callers:
 *     ?RefreshFromRegistryAndPublish@TextUIThemeManager@KeyboardHosting@@QEAA?AUTextUIThemeRefreshResult@2@XZ
 * Callees:
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@QEBG$$QEAV10@@Z
 *     ??$_Traits_equal@U?$char_traits@G@std@@@std@@YA_NQEBG_K01@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
void __fastcall KeyboardHosting::TextUIThemeManager::PublishThemeStrings(
        KeyboardHosting::TextUIThemeManager *this,
        unsigned __int16 *a2,
        const struct KeyboardHosting::TextUIThemeManager::Snapshot::StringPair *a3,
        const struct KeyboardHosting::TextUIThemeManager::Snapshot::StringPair *a4)
{
  const struct KeyboardHosting::TextUIThemeManager::Snapshot::StringPair *v7; // r8
  const struct KeyboardHosting::TextUIThemeManager::Snapshot::StringPair *v8; // rcx
  __int64 v9; // r10
  _WORD *v10; // r8
  _QWORD *v11; // rcx
  char **v12; // rax
  __int64 v13; // r9
  char **v14; // rax
  __int64 v15; // r9
  void **v16; // rdx
  int v17; // eax
  void **v18; // rdx
  int v19; // eax
  void *v20[4]; // [rsp+20h] [rbp-59h] BYREF
  void *v21[4]; // [rsp+40h] [rbp-39h] BYREF
  void *v22[4]; // [rsp+60h] [rbp-19h] BYREF
  void *v23[4]; // [rsp+80h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v7 = a4;
  if ( *((_QWORD *)a4 + 3) > 7uLL )
  {
    v7 = *(const struct KeyboardHosting::TextUIThemeManager::Snapshot::StringPair **)a4;
  }
  v8 = a3;
  if ( *((_QWORD *)a3 + 3) > 7uLL )
  {
    v8 = *(const struct KeyboardHosting::TextUIThemeManager::Snapshot::StringPair **)a3;
  }
  if ( !std::_Traits_equal<std::char_traits<unsigned short>>((__int64)v8, *((_QWORD *)a3 + 2), v7, *((_QWORD *)a4 + 2)) )
  {
    goto LABEL_11;
  }
  v10 = (_WORD *)(v9 + 32);
  v11 = (_QWORD *)((char *)a3 + 32);
  if ( *(_QWORD *)(v9 + 56) > 7uLL )
  {
    v10 = *(_WORD **)v10;
  }
  if ( *((_QWORD *)a3 + 7) > 7uLL )
  {
    v11 = (_QWORD *)*v11;
  }
  if ( !std::_Traits_equal<std::char_traits<unsigned short>>(
          (__int64)v11,
          *((_QWORD *)a3 + 6),
          v10,
          *(_QWORD *)(v9 + 48)) )
  {
LABEL_11:
    v12 = std::wstring::wstring((char **)v22, a2);
    std::operator+<unsigned short>((__int64)v21, (char *)L"KeyboardTheme_Dark_", (__int64)v12, v13);
    std::wstring::_Tidy_deallocate(v22);
    v14 = std::wstring::wstring((char **)v23, a2);
    std::operator+<unsigned short>((__int64)v20, (char *)L"KeyboardTheme_Light_", (__int64)v14, v15);
    std::wstring::_Tidy_deallocate(v23);
    v16 = v20;
    if ( v20[3] > (void *)7 )
    {
      v16 = (void **)v20[0];
    }
    v17 = (*(__int64 (__fastcall **)(_QWORD, void **))(**(_QWORD **)this + 8LL))(*(_QWORD *)this, v16);
    if ( v17 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        381LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuithememanager.cpp",
        (const char *)(unsigned int)v17);
    }
    if ( *((_QWORD *)a3 + 3) > 7uLL )
    {
      a3 = *(const struct KeyboardHosting::TextUIThemeManager::Snapshot::StringPair **)a3;
    }
    v18 = v21;
    if ( v21[3] > (void *)7 )
    {
      v18 = (void **)v21[0];
    }
    v19 = (*(__int64 (__fastcall **)(_QWORD, void **, const struct KeyboardHosting::TextUIThemeManager::Snapshot::StringPair *))(**(_QWORD **)this + 8LL))(
            *(_QWORD *)this,
            v18,
            a3);
    if ( v19 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        382LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuithememanager.cpp",
        (const char *)(unsigned int)v19);
    }
    std::wstring::_Tidy_deallocate(v20);
    std::wstring::_Tidy_deallocate(v21);
  }
}
