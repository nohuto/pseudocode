/*
 * XREFs of ?TileId@TabProxyWindow@implementation@Shell@Internal@Windows@winrt@@AEAAXAEBUhstring@6@@Z
 * Callers:
 *     ?CreateWindow@TabProxyWindow@implementation@Shell@Internal@Windows@winrt@@QEAAJXZ
 *     ?OnTabChanged@TabProxyWindow@implementation@Shell@Internal@Windows@winrt@@AEAAXAEBUWindowTabView@3UI@456@AEBUWindowTabViewPropertyChangedEventArgs@38456@@Z
 * Callees:
 *     ??$_Construct@$00PEBG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXQEBG_K@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??0hstring@winrt@@QEAA@PEBGI@Z
 *     ?_Check_offset@?$_String_val@U?$_Simple_types@G@std@@@std@@QEBAX_K@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?compare@?$_WChar_traits@G@std@@SAHQEBG0_K@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=3
void __fastcall winrt::Windows::Internal::Shell::implementation::TabProxyWindow::TileId(
        winrt::Windows::Internal::Shell::implementation::TabProxyWindow *this,
        const struct winrt::hstring *a2)
{
  unsigned __int16 *v3; // rax
  void **v4; // r10
  unsigned __int64 v5; // rdi
  char *i; // rcx
  __int64 v7; // rcx
  _OWORD *v8; // rax
  char v9; // di
  __int64 v10; // rbx
  void **v11; // rax
  const unsigned __int16 *v12; // rdx
  volatile signed __int32 **v13; // rsi
  volatile signed __int32 *v14; // rbx
  volatile signed __int32 *v15; // [rsp+28h] [rbp-31h] BYREF
  void *v16[2]; // [rsp+30h] [rbp-29h] BYREF
  __int64 v17; // [rsp+40h] [rbp-19h]
  unsigned __int64 v18; // [rsp+48h] [rbp-11h]
  _OWORD v19[2]; // [rsp+50h] [rbp-9h] BYREF
  void *v20[4]; // [rsp+70h] [rbp+17h] BYREF

  v3 = (unsigned __int16 *)winrt::hstring::c_str(a2);
  std::wstring::wstring((char **)v16, v3);
  v4 = v16;
  if ( v18 > 7 )
  {
    v4 = (void **)v16[0];
  }
  v5 = -1LL;
  if ( v17 )
  {
    for ( i = (char *)v4 + 2 * v17 - 2;
          *(_WORD *)i != 58 || (unsigned int)std::_WChar_traits<unsigned short>::compare((__int64)i, L":", 1LL);
          i -= 2 )
    {
      if ( i == (char *)v4 )
      {
        goto LABEL_10;
      }
    }
    v7 = (i - (char *)v4) >> 1;
  }
  else
  {
LABEL_10:
    v7 = -1LL;
  }
  if ( v7 == -1 )
  {
    v8 = (_OWORD *)std::wstring::wstring((__int64)v20, (__int64)v16);
    v9 = 1;
  }
  else
  {
    v10 = v7 + 1;
    memset(v19, 0, sizeof(v19));
    std::_String_val<std::_Simple_types<unsigned short>>::_Check_offset((__int64)v16, v7 + 1);
    if ( v17 - v10 != -1 )
    {
      v5 = v17 - v10;
    }
    v11 = v16;
    if ( v18 > 7 )
    {
      v11 = (void **)v16[0];
    }
    std::wstring::_Construct<1,unsigned short const *>(v19, (char *)v11 + 2 * v10, v5);
    v8 = v19;
    v9 = 6;
  }
  v12 = (const unsigned __int16 *)v8;
  if ( *((_QWORD *)v8 + 3) > 7uLL )
  {
    v12 = *(const unsigned __int16 **)v8;
  }
  v13 = (volatile signed __int32 **)((char *)this + 64);
  winrt::hstring::hstring((winrt::hstring *)&v15, v12, *((_DWORD *)v8 + 4));
  if ( v13 != &v15 )
  {
    v14 = v15;
    v15 = 0LL;
    winrt::handle_type<winrt::impl::hstring_traits>::close(v13);
    winrt::handle_type<winrt::impl::hstring_traits>::close(v13);
    *v13 = v14;
  }
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v15);
  if ( (v9 & 2) != 0 )
  {
    v9 &= ~2u;
    std::wstring::_Tidy_deallocate((void **)v19);
  }
  if ( (v9 & 1) != 0 )
  {
    std::wstring::_Tidy_deallocate(v20);
  }
  std::wstring::_Tidy_deallocate(v16);
}
