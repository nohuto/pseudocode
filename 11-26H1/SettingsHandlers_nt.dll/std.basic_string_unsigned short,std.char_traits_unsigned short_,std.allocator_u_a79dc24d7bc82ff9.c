/*
 * XREFs of ?rfind@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KQEBG_K@Z
 * Callers:
 *     ?DevicePathToInstanceId@MagnifierDisplayTech@DataModel@SystemSettings@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV45@@Z
 * Callees:
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ
 *     __std_find_end_2
 */

__int64 __fastcall std::wstring::rfind(__int64 a1, __int64 a2)
{
  __int64 v2; // r9
  __m128i *v3; // rax
  const __m128i *v4; // rdx
  __int64 v5; // r8
  unsigned __int64 v6; // r9
  __int64 v7; // r10
  __m128i *v8; // rdi
  const __m128i *v9; // rbx
  const __m128i *end_2; // rax

  v2 = -1LL;
  do
  {
    ++v2;
  }
  while ( *(_WORD *)(a2 + 2 * v2) );
  v3 = (__m128i *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1, a2, 0LL);
  v8 = v3;
  if ( v6 )
  {
    if ( v6 > *(_QWORD *)(v7 + 16) )
    {
      return -1LL;
    }
    v9 = (__m128i *)((char *)v3 + 2 * v6);
    end_2 = _std_find_end_2(v3, v9, v4, v6);
    if ( end_2 == v9 )
    {
      return -1LL;
    }
    else
    {
      return ((char *)end_2 - (char *)v8) >> 1;
    }
  }
  return v5;
}
