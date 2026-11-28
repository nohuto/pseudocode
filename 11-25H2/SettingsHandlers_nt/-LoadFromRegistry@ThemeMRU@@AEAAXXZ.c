/*
 * XREFs of ?LoadFromRegistry@ThemeMRU@@AEAAXXZ @ 0x1800248D0
 * Callers:
 *     ??$emplace@$$V@?$optional@V?$object_without_destructor_on_shutdown@VThemeHelper@Personalization@SystemSettings@@@wil@@@std@@QEAAAEAV?$object_without_destructor_on_shutdown@VThemeHelper@Personalization@SystemSettings@@@wil@@XZ @ 0x18004FC44 (--$emplace@$$V@-$optional@V-$object_without_destructor_on_shutdown@VThemeHelper@Personalization@.c)
 *     ??$emplace@$$V@?$optional@VThemeHelper@Personalization@SystemSettings@@@std@@QEAAAEAVThemeHelper@Personalization@SystemSettings@@XZ @ 0x1800513C8 (--$emplace@$$V@-$optional@VThemeHelper@Personalization@SystemSettings@@@std@@QEAAAEAVThemeHelper.c)
 * Callees:
 *     ?splitDelimitedString@@YA?AV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@G@Z @ 0x180024BC0 (-splitDelimitedString@@YA-AV-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@st.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800368C0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x1800383C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x180046014 (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x18004CC90 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ?pop_back@?$deque@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAXXZ @ 0x1800550B8 (-pop_back@-$deque@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$.c)
 *     ??$_Destroy_range@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@YAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@QEAV10@AEAV?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@0@@Z @ 0x180057F30 (--$_Destroy_range@V-$allocator@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@st.c)
 *     ?_Xlen_string@std@@YAXXZ @ 0x18005B674 (-_Xlen_string@std@@YAXXZ.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18005E58C (--2@YAPEAX_K@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006DC2C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?push_back@?$deque@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x1801F251C (-push_back@-$deque@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-.c)
 *     memcpy_0 @ 0x1802C7D78 (memcpy_0.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall ThemeMRU::LoadFromRegistry(ThemeMRU *this)
{
  __int64 v2; // rbx
  __int64 v3; // rcx
  int ValueW; // eax
  unsigned __int64 v5; // rbx
  __int64 v6; // r14
  size_t v7; // rbx
  size_t v8; // rcx
  void *v9; // rax
  __int64 v10; // rcx
  _QWORD *v11; // rsi
  size_t v12; // rbx
  const char *v13; // r9
  __int64 v14; // rbx
  __int64 i; // rsi
  int pdwType; // [rsp+20h] [rbp-CC8h]
  DWORD pcbData; // [rsp+40h] [rbp-CA8h] BYREF
  __int64 v18; // [rsp+48h] [rbp-CA0h] BYREF
  __int64 v19; // [rsp+50h] [rbp-C98h]
  __int64 v20; // [rsp+58h] [rbp-C90h]
  __int128 v21; // [rsp+60h] [rbp-C88h] BYREF
  unsigned __int64 v22; // [rsp+70h] [rbp-C78h]
  unsigned __int64 v23; // [rsp+78h] [rbp-C70h]
  _WORD Src[1568]; // [rsp+80h] [rbp-C68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+CE8h] [rbp+0h]

  while ( *((_QWORD *)this + 4) )
    std::deque<std::wstring>::pop_back(this);
  if ( *((_QWORD *)this + 1) )
  {
    v2 = *((_QWORD *)this + 2);
    while ( v2 )
    {
      --v2;
      v3 = *(_QWORD *)(*((_QWORD *)this + 1) + 8 * v2);
      if ( v3 )
        std::_Deallocate<16,0>(v3, 32LL);
    }
    std::_Deallocate<16,0>(*((_QWORD *)this + 1), 8LL * *((_QWORD *)this + 2));
  }
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  pcbData = 3132;
  ValueW = RegGetValueW(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Themes",
             L"ThemeMRU",
             2u,
             0LL,
             Src,
             &pcbData);
  if ( ValueW )
  {
    Src[0] = 0;
    if ( ValueW > 0 )
      ValueW = (unsigned __int16)ValueW | 0x80070000;
  }
  try
  {
    if ( ValueW < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x4F,
        (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\thememru.cpp",
        (const char *)(unsigned int)ValueW,
        pdwType);
    v21 = 0LL;
    v5 = -1LL;
    do
      ++v5;
    while ( Src[v5] );
    v6 = 0x7FFFFFFFFFFFFFFELL;
    if ( v5 > 0x7FFFFFFFFFFFFFFELL )
      std::_Xlen_string();
    if ( v5 <= 7 )
    {
      v22 = v5;
      v23 = 7LL;
      v7 = 2 * v5;
      memcpy_0(&v21, Src, v7);
      *(_WORD *)((char *)&v21 + v7) = 0;
LABEL_36:
      splitDelimitedString(&v18, &v21);
      if ( v23 > 7 )
        std::_Deallocate<16,0>(v21, 2 * v23 + 2);
      v14 = v18;
      for ( i = v18; i != v19; i += 32LL )
      {
        std::wstring::wstring(&v21, i);
        std::deque<std::wstring>::push_back(this, &v21);
        std::wstring::_Tidy_deallocate(&v21);
      }
      if ( v14 )
      {
        std::_Destroy_range<std::allocator<std::wstring>>(v14, v19);
        std::_Deallocate<16,0>(v14, (v20 - v14) & 0xFFFFFFFFFFFFFFE0uLL);
      }
      return;
    }
    if ( (v5 | 7) <= 0x7FFFFFFFFFFFFFFELL )
    {
      v6 = v5 | 7;
      if ( (v5 | 7) < 0xA )
        v6 = 10LL;
      if ( (unsigned __int64)(v6 + 1) > 0x7FFFFFFFFFFFFFFFLL )
        std::_Throw_bad_array_new_length();
      v8 = 2 * (v6 + 1);
      if ( v8 < 0x1000 )
        goto LABEL_32;
    }
    else
    {
      v8 = -2LL;
    }
    if ( v8 + 39 < v8 )
      std::_Throw_bad_array_new_length();
    v9 = operator new(v8 + 39);
    if ( v9 )
    {
      v11 = (_QWORD *)(((unsigned __int64)v9 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
      *(v11 - 1) = v9;
LABEL_35:
      *(_QWORD *)&v21 = v11;
      v22 = v5;
      v23 = v6;
      v12 = 2 * v5;
      memcpy_0(v11, Src, v12);
      *(_WORD *)((char *)v11 + v12) = 0;
      goto LABEL_36;
    }
    _o__invalid_parameter_noinfo_noreturn(v10);
    __debugbreak();
LABEL_32:
    if ( v8 )
      v11 = operator new(v8);
    else
      v11 = 0LL;
    goto LABEL_35;
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x57,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\thememru.cpp",
      v13);
  }
}
