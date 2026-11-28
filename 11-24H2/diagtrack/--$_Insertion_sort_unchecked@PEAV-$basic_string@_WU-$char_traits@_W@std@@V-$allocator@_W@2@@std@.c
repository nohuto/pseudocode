/*
 * XREFs of ??$_Insertion_sort_unchecked@PEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@X@2@@std@@YAPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@QEAV10@0U?$less@X@0@@Z @ 0x180188AE4
 * Callers:
 *     ??$_Sort_unchecked@PEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@X@2@@std@@YAXPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@0_JU?$less@X@0@@Z @ 0x180126794 (--$_Sort_unchecked@PEAV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@U-$less@X.c)
 * Callees:
 *     ??$?M_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA_NAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@0@Z @ 0x1800250C0 (--$-M_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA_NAEBV-$basic_string@_WU-$char_traits@_W.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180054D24 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 */

__int128 *__fastcall std::_Insertion_sort_unchecked<std::wstring *,std::less<void>>(__int64 a1, __int128 *a2)
{
  __int128 *v4; // rbx
  __int64 v5; // r14
  __int128 v6; // xmm0
  __int128 v7; // xmm1
  __int64 i; // rsi
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rsi
  __int64 j; // rdx
  _OWORD v14[2]; // [rsp+20h] [rbp-48h] BYREF

  if ( (__int128 *)a1 != a2 )
  {
    v4 = (__int128 *)(a1 + 32);
    if ( (__int128 *)(a1 + 32) != a2 )
    {
      v5 = a1;
      do
      {
        v6 = *v4;
        v7 = v4[1];
        *(_QWORD *)(v5 + 48) = 0LL;
        *(_QWORD *)(v5 + 56) = 7LL;
        v14[0] = v6;
        *(_WORD *)v4 = 0;
        v14[1] = v7;
        if ( (unsigned __int8)std::operator<<wchar_t>((__int64)v14, a1) )
        {
          for ( i = (__int64)v4; i != a1; std::wstring::operator=(v9, i) )
          {
            v9 = i;
            i -= 32LL;
          }
          v10 = a1;
        }
        else
        {
          v11 = v5;
          for ( j = v5; (unsigned __int8)std::operator<<wchar_t>((__int64)v14, j); j = v11 )
          {
            std::wstring::operator=(v10, v11);
            v11 -= 32LL;
          }
        }
        std::wstring::operator=(v10, (__int64)v14);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v14);
        v4 += 2;
        v5 += 32LL;
      }
      while ( v4 != a2 );
    }
  }
  return a2;
}
