/*
 * XREFs of std::any_of_std::_List_const_iterator_std::_List_val_std::_List_simple_types_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short___________lambda_6aba93a345cc9fbc3c3daa6aa7ab90cd___ @ 0x1800CE51C
 * Callers:
 *     ?IsCurrentVoiceNeural@CMagnifierVoicesSingleton@DataModel@SystemSettings@@QEAA_NXZ @ 0x1800D7E88 (-IsCurrentVoiceNeural@CMagnifierVoicesSingleton@DataModel@SystemSettings@@QEAA_NXZ.c)
 * Callees:
 *     ??B?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV?$basic_string_view@GU?$char_traits@G@std@@@1@XZ @ 0x1800D051C (--B-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV-$basic_string_view@GU-$c.c)
 *     ?VoiceNamesEqual@MagnifierSpeech@@YA_NV?$basic_string_view@GU?$char_traits@G@std@@@std@@0@Z @ 0x1800DB714 (-VoiceNamesEqual@MagnifierSpeech@@YA_NV-$basic_string_view@GU-$char_traits@G@std@@@std@@0@Z.c)
 */

char __fastcall std::any_of_std::_List_const_iterator_std::_List_val_std::_List_simple_types_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short___________lambda_6aba93a345cc9fbc3c3daa6aa7ab90cd___(
        _QWORD *a1,
        _QWORD *a2,
        _QWORD *a3)
{
  __int64 v6; // rax
  __int128 v8; // [rsp+20h] [rbp-48h]
  __int128 v9; // [rsp+30h] [rbp-38h] BYREF
  __int128 v10; // [rsp+40h] [rbp-28h] BYREF
  _BYTE v11[24]; // [rsp+50h] [rbp-18h] BYREF

  while ( a1 != a2 )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( *(_WORD *)(*a3 + 2 * v6) );
    *((_QWORD *)&v8 + 1) = v6;
    *(_QWORD *)&v8 = *a3;
    v9 = v8;
    v10 = *(_OWORD *)std::wstring::operator std::basic_string_view<unsigned short>(a1 + 2, v11);
    if ( (unsigned __int8)MagnifierSpeech::VoiceNamesEqual(&v10, &v9) )
      return 1;
    a1 = (_QWORD *)*a1;
  }
  return 0;
}
