/*
 * XREFs of ??$?4U?$pair@Uhstring@winrt@@U12@@std@@$0A@@?$optional@U?$pair@Uhstring@winrt@@U12@@std@@@std@@QEAAAEAV01@$$QEAU?$pair@Uhstring@winrt@@U12@@1@@Z
 * Callers:
 *     ?GetAppThatWasUpdatedOrInstalled@AppBackupListener@implementation@Shell@Internal@Windows@winrt@@AEAA?AV?$optional@U?$pair@Uhstring@winrt@@U12@@std@@@std@@PEAUHKEY__@@PEBG@Z
 * Callees:
 *     ?attach@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXPEAUhstring_header@impl@2@@Z
 */

__int64 __fastcall std::optional<std::pair<winrt::hstring,winrt::hstring>>::operator=<std::pair<winrt::hstring,winrt::hstring>,0>(
        __int64 a1,
        volatile signed __int32 **a2)
{
  volatile signed __int32 *v4; // rdx
  volatile signed __int32 **v5; // rdi
  volatile signed __int32 *v6; // rdx
  volatile signed __int32 *v7; // rax
  volatile signed __int32 *v8; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    if ( (volatile signed __int32 **)a1 != a2 )
    {
      v4 = *a2;
      *a2 = 0LL;
      winrt::handle_type<winrt::impl::hstring_traits>::attach((volatile signed __int32 **)a1, v4);
    }
    v5 = a2 + 1;
    if ( (volatile signed __int32 **)(a1 + 8) != v5 )
    {
      v6 = *v5;
      *v5 = 0LL;
      winrt::handle_type<winrt::impl::hstring_traits>::attach((volatile signed __int32 **)(a1 + 8), v6);
    }
  }
  else
  {
    v7 = *a2;
    *a2 = 0LL;
    *(_QWORD *)a1 = v7;
    v8 = a2[1];
    a2[1] = 0LL;
    *(_QWORD *)(a1 + 8) = v8;
    *(_BYTE *)(a1 + 16) = 1;
  }
  return a1;
}
