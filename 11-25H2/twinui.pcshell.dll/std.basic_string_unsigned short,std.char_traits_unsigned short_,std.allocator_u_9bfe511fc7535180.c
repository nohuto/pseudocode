/*
 * XREFs of ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@_KG@Z
 * Callers:
 *     ?copy_name@reg_iterator_details@reg@wil@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV45@_K@Z
 *     ?GetDisplayNameFromWindow@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAUHWND__@@@Z
 *     ?InitUserConfig@Theming@@YAXXZ
 *     ?IsFileSystemSupported@LockScreenWidgetPackageHelperBase@@IEAA_NUPackageVolume@Deployment@Management@Windows@winrt@@@Z
 *     ?make@?$string_maker@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@details@wil@@QEAAJPEBG_K@Z
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@N@Z
 *     _anonymous_namespace_::GetPackageFamilyNameForProcess
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Get_size_of_n@$01@std@@YA_K_K@Z
 *     ?_Xlen_string@std@@YAXXZ
 */

__int64 __fastcall std::wstring::wstring(__int64 a1, unsigned __int64 a2, __int16 a3)
{
  __int64 v4; // rdi
  __int64 size_of; // rax
  _WORD *v8; // rdx
  _WORD *v9; // rdi
  unsigned __int64 j; // rcx
  _WORD *v12; // rdi
  unsigned __int64 i; // rcx

  v4 = 0x7FFFFFFFFFFFFFFELL;
  *(_OWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  if ( a2 > 0x7FFFFFFFFFFFFFFELL )
  {
    std::_Xlen_string();
  }
  *(_QWORD *)(a1 + 24) = 7LL;
  if ( a2 <= 7 )
  {
    *(_QWORD *)(a1 + 16) = a2;
    if ( a2 )
    {
      v12 = (_WORD *)a1;
      for ( i = a2; i; --i )
      {
        *v12++ = a3;
      }
    }
    *(_WORD *)(a1 + 2 * a2) = 0;
  }
  else
  {
    if ( (a2 | 7) <= 0x7FFFFFFFFFFFFFFELL )
    {
      v4 = a2 | 7;
      if ( (a2 | 7) < 0xA )
      {
        v4 = 10LL;
      }
    }
    size_of = std::_Get_size_of_n<2>(v4 + 1);
    v8 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
    *(_QWORD *)a1 = v8;
    *(_QWORD *)(a1 + 24) = v4;
    *(_QWORD *)(a1 + 16) = a2;
    v9 = v8;
    for ( j = a2; j; --j )
    {
      *v9++ = a3;
    }
    v8[a2] = 0;
  }
  return a1;
}
