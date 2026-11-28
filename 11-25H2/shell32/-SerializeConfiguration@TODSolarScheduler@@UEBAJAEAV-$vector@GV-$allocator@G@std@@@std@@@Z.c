/*
 * XREFs of ?SerializeConfiguration@TODSolarScheduler@@UEBAJAEAV?$vector@GV?$allocator@G@std@@@std@@@Z @ 0x18059C760
 * Callers:
 *     <none>
 * Callees:
 *     ??B?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV?$basic_string_view@GU?$char_traits@G@std@@@1@XZ @ 0x18022DEB0 (--B-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV-$basic_string_view@GU-$c.c)
 *     ??$_Emplace_reallocate@G@?$vector@GV?$allocator@G@std@@@std@@AEAAPEAGQEAG$$QEAG@Z @ 0x18059AF2C (--$_Emplace_reallocate@G@-$vector@GV-$allocator@G@std@@@std@@AEAAPEAGQEAG$$QEAG@Z.c)
 *     AppendConfigurationField @ 0x18059BCC0 (AppendConfigurationField.c)
 *     BeginConfigurationSerialization @ 0x18059BD14 (BeginConfigurationSerialization.c)
 */

__int64 __fastcall TODSolarScheduler::SerializeConfiguration(__int64 a1, const void **a2)
{
  const char *v4; // r9
  _BYTE *v5; // rdx
  __int64 result; // rax
  __int128 v7; // [rsp+20h] [rbp-28h] BYREF
  _QWORD v8[3]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int v10; // [rsp+60h] [rbp+18h] BYREF

  *(_QWORD *)&v7 = L"Solar";
  *((_QWORD *)&v7 + 1) = 5LL;
  try
  {
    BeginConfigurationSerialization(&v7, a2);
    v7 = *(_OWORD *)std::wstring::operator std::basic_string_view<unsigned short>((_QWORD *)(a1 + 8), v8);
    AppendConfigurationField((__int64)a2, (__int64)&v7);
    v7 = *(_OWORD *)std::wstring::operator std::basic_string_view<unsigned short>((_QWORD *)(a1 + 40), v8);
    AppendConfigurationField((__int64)a2, (__int64)&v7);
    LOWORD(v10) = 0;
    v5 = a2[1];
    if ( v5 == a2[2] )
    {
      std::vector<unsigned short>::_Emplace_reallocate<unsigned short>(a2, v5, &v10);
    }
    else
    {
      *(_WORD *)v5 = 0;
      a2[1] = (char *)a2[1] + 2;
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x103,
                           (int)"shell\\lib\\timeawarewallpaper\\lib\\timeawarewallpaper.cpp",
                           v4);
  }
  return result;
}
