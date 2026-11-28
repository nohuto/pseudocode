/*
 * XREFs of ??$copy_n@PEAU?$delegate@_N@winrt@@IPEAU12@@std@@YAPEAU?$delegate@_N@winrt@@PEAU12@I0@Z @ 0x18014EA70
 * Callers:
 *     ?add_agile@?$event@U?$delegate@_N@winrt@@@winrt@@AEAA?AUevent_token@2@U?$delegate@_N@2@@Z @ 0x18016F704 (-add_agile@-$event@U-$delegate@_N@winrt@@@winrt@@AEAA-AUevent_token@2@U-$delegate@_N@2@@Z.c)
 * Callees:
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@AEBU0123@@Z @ 0x1801568DC (--4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@AEBU0123@@Z.c)
 */

__int64 __fastcall std::copy_n<winrt::delegate<bool> *,unsigned int,winrt::delegate<bool> *>(
        __int64 a1,
        int a2,
        __int64 a3)
{
  __int64 v3; // rbx
  __int64 v5; // rdi
  int i; // esi

  v3 = a3;
  v5 = a1;
  if ( a2 )
  {
    winrt::Windows::Foundation::IUnknown::operator=(a3, a1);
    v3 += 8LL;
    for ( i = a2 - 1; i; --i )
    {
      v5 += 8LL;
      winrt::Windows::Foundation::IUnknown::operator=(v3, v5);
      v3 += 8LL;
    }
  }
  return v3;
}
