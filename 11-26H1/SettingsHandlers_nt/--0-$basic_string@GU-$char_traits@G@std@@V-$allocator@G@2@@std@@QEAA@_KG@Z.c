/*
 * XREFs of ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@_KG@Z @ 0x180152DA8
 * Callers:
 *     ?IsFileSystemSupported@LockScreenWidgetPackageHelperBase@@IEAA_NUPackageVolume@Deployment@Management@Windows@winrt@@@Z @ 0x180165004 (-IsFileSystemSupported@LockScreenWidgetPackageHelperBase@@IEAA_NUPackageVolume@Deployment@Manage.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x18001ED28 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$01@std@@YA_K_K@Z @ 0x18001F010 (--$_Get_size_of_n@$01@std@@YA_K_K@Z.c)
 *     ?_Calculate_growth@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@CA_K_K00@Z @ 0x180023B28 (-_Calculate_growth@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@CA_K_K00@Z.c)
 *     wmemset @ 0x1800A8F00 (wmemset.c)
 */

__int64 __fastcall std::wstring::wstring(__int64 a1)
{
  unsigned __int64 v2; // rbx
  size_t size_of; // rax
  wchar_t *v4; // rax
  __int64 result; // rax
  __int64 v6; // r10

  *(_OWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  v2 = std::wstring::_Calculate_growth(260LL, 7uLL, 0x7FFFFFFFFFFFFFFEuLL);
  size_of = std::_Get_size_of_n<2>(v2 + 1);
  v4 = (wchar_t *)std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  *(_QWORD *)a1 = v4;
  *(_QWORD *)(a1 + 16) = 260LL;
  *(_QWORD *)(a1 + 24) = v2;
  wmemset(v4, 0, 0x104uLL);
  result = a1;
  *(_WORD *)(v6 + 520) = 0;
  return result;
}
