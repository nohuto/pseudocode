/*
 * XREFs of ?AddTab@WindowData@implementation@Shell@Internal@Windows@winrt@@AEAAXAEBUWindowTabView@3UI@456@@Z
 * Callers:
 *     ?SyncWindowTabDataModel@WindowData@implementation@Shell@Internal@Windows@winrt@@QEAA_KW4AltTabFilterScope@MultiTasking@SystemSettings@@_K@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$emplace@Uguid@winrt@@AEBUWindowTabView@Shell@UI@Internal@Windows@2@@?$_Hash@V?$_Umap_traits@Uguid@winrt@@UWindowTabView@Shell@UI@Internal@Windows@2@V?$_Uhash_compare@Uguid@winrt@@U?$hash@Uguid@winrt@@@std@@U?$equal_to@Uguid@winrt@@@4@@std@@V?$allocator@U?$pair@$$CBUguid@winrt@@UWindowTabView@Shell@UI@Internal@Windows@2@@std@@@9@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUguid@winrt@@UWindowTabView@Shell@UI@Internal@Windows@2@@std@@@std@@@std@@@std@@_N@1@$$QEAUguid@winrt@@AEBUWindowTabView@Shell@UI@Internal@Windows@4@@Z
 *     ?_Growmap@?$deque@Uguid@winrt@@V?$allocator@Uguid@winrt@@@std@@@std@@AEAAX_K@Z
 *     ?AddTabProxyWindow@WindowData@implementation@Shell@Internal@Windows@winrt@@AEAA_NAEBUWindowTabView@3UI@456@@Z
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall winrt::Windows::Internal::Shell::implementation::WindowData::AddTab(
        winrt::Windows::Internal::Shell::implementation::WindowData *this,
        __int64 **a2)
{
  __int64 *v4; // rcx
  __int64 v5; // rax
  signed int v6; // eax
  __int64 v7; // r8
  __int64 v8; // rax
  __int64 v9; // r14
  __int64 v10; // r14
  __int64 v11; // r15
  __int64 v12; // rax
  __int64 *v13; // rcx
  signed int v14; // eax
  __int64 v15; // r8
  unsigned int v16; // [rsp+20h] [rbp-30h] BYREF
  __int128 v17; // [rsp+28h] [rbp-28h]
  __int128 v18; // [rsp+38h] [rbp-18h] BYREF

  if ( winrt::Windows::Internal::Shell::implementation::WindowData::AddTabProxyWindow(
         this,
         (const struct winrt::Windows::Internal::UI::Shell::WindowTabView *)a2) )
  {
    v4 = *a2;
    v16 = 0;
    v18 = 0LL;
    v5 = *v4;
    v17 = 0LL;
    v6 = (*(__int64 (__fastcall **)(__int64 *, __int128 *))(v5 + 48))(v4, &v18);
    if ( v6 < 0 )
    {
      winrt::throw_hresult(v6, &v16, v7);
    }
    if ( *((_QWORD *)this + 21) <= (unsigned __int64)(*((_QWORD *)this + 23) + 1LL) )
    {
      std::deque<winrt::guid>::_Growmap((_QWORD *)this + 19);
    }
    v8 = *((_QWORD *)this + 21);
    v9 = *((_QWORD *)this + 22) & (v8 - 1);
    *((_QWORD *)this + 22) = v9;
    if ( !v9 )
    {
      v9 = v8;
    }
    v10 = v9 - 1;
    v11 = v10 & (v8 - 1);
    if ( !*(_QWORD *)(*((_QWORD *)this + 20) + 8 * v11) )
    {
      *(_QWORD *)(*((_QWORD *)this + 20) + 8 * v11) = std::_Allocate<16,std::_Default_allocate_traits,0>(16LL);
    }
    v12 = *((_QWORD *)this + 20);
    v16 = 0;
    *(_OWORD *)*(_QWORD *)(v12 + 8 * v11) = v18;
    *((_QWORD *)this + 22) = v10;
    ++*((_QWORD *)this + 23);
    v13 = *a2;
    v18 = 0LL;
    v17 = 0LL;
    v14 = (*(__int64 (__fastcall **)(__int64 *, __int128 *))(*v13 + 48))(v13, &v18);
    if ( v14 < 0 )
    {
      winrt::throw_hresult(v14, &v16, v15);
    }
    std::_Hash<std::_Umap_traits<winrt::guid,winrt::Windows::Internal::UI::Shell::WindowTabView,std::_Uhash_compare<winrt::guid,std::hash<winrt::guid>,std::equal_to<winrt::guid>>,std::allocator<std::pair<winrt::guid const,winrt::Windows::Internal::UI::Shell::WindowTabView>>,0>>::emplace<winrt::guid,winrt::Windows::Internal::UI::Shell::WindowTabView const &>(
      (float *)this + 22,
      (__int64)&v16,
      (__int64)&v18,
      a2);
  }
}
