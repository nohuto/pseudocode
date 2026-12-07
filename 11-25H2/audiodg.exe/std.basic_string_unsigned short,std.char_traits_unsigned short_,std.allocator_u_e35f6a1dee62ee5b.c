/*
 * XREFs of ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@_K1AEBV?$allocator@G@1@@Z
 * Callers:
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z
 * Callees:
 *     ??$_Construct@$00PEBG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXQEBG_K@Z
 */

__int64 __fastcall std::wstring::wstring(__int64 a1, _QWORD *a2, unsigned __int64 a3)
{
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // r8

  *(_OWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  v5 = a2[2];
  if ( v5 < a3 )
  {
    std::_Xout_of_range((__int64)"invalid string position");
    __debugbreak();
    JUMPOUT(0x140024BECLL);
  }
  v6 = v5 - a3;
  v7 = -1LL;
  if ( v6 != -1LL )
  {
    v7 = v6;
  }
  if ( a2[3] > 7uLL )
  {
    a2 = (_QWORD *)*a2;
  }
  std::wstring::_Construct<1,unsigned short const *>((char **)a1, (char *)a2 + 2 * a3, v7);
  return a1;
}
