/*
 * XREFs of ?at@?$unordered_map@_KUguid@winrt@@U?$hash@_K@std@@U?$equal_to@_K@4@V?$allocator@U?$pair@$$CB_KUguid@winrt@@@std@@@4@@std@@QEBAAEBUguid@winrt@@AEB_K@Z
 * Callers:
 *     ?RemoveTabsFromWindowOrder@WindowTabHost@implementation@Shell@Internal@Windows@winrt@@AEAAXAEBV?$vector@Uguid@winrt@@V?$allocator@Uguid@winrt@@@std@@@std@@AEBV?$unordered_map@_KUguid@winrt@@U?$hash@_K@std@@U?$equal_to@_K@4@V?$allocator@U?$pair@$$CB_KUguid@winrt@@@std@@@4@@8@@Z
 * Callees:
 *     ??$?RPEAUHWND__@@@?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@std@@QEBA_KAEBQEAUHWND__@@@Z
 */

__int64 __fastcall std::unordered_map<unsigned __int64,winrt::guid>::at(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  __int64 *v3; // rdx
  _QWORD *v4; // r10
  __int64 v5; // rcx
  __int64 v6; // r11
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rdx

  v2 = std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>::operator()<HWND__ *>(a1, a2);
  v5 = v4[3];
  v6 = 2 * (v4[6] & v2);
  v7 = *(_QWORD *)(v5 + 16 * (v4[6] & v2) + 8);
  if ( v7 == v4[1] )
  {
    goto LABEL_8;
  }
  v8 = *(_QWORD *)(v5 + 8 * v6);
  v9 = *v3;
  while ( v9 != *(_QWORD *)(v7 + 16) )
  {
    if ( v7 == v8 )
    {
      goto LABEL_8;
    }
    v7 = *(_QWORD *)(v7 + 8);
  }
  if ( !v7 )
  {
LABEL_8:
    std::_Xout_of_range((__int64)"invalid unordered_map<K, T> key");
    __debugbreak();
    JUMPOUT(0x180167C90LL);
  }
  return v7 + 24;
}
