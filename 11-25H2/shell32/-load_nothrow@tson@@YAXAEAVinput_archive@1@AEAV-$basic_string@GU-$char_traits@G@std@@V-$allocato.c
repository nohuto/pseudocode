/*
 * XREFs of ?load_nothrow@tson@@YAXAEAVinput_archive@1@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1802BD1E0
 * Callers:
 *     ??$process@V?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@tson@@V?$nvp@AEAJ@2@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@$$QEAV?$nvp@AEAJ@1@@Z @ 0x1802B3240 (--$process@V-$nvp@AEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@tson@@V-$nvp.c)
 *     ??$process@V?$nvp@AEA_N@tson@@V12@V?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@0$$QEAV?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@@Z @ 0x1802D94B0 (--$process@V-$nvp@AEA_N@tson@@V12@V-$nvp@AEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@.c)
 *     ??$process@V?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@tson@@V12@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@0@Z @ 0x18035CA2C (--$process@V-$nvp@AEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@tson@@V12@@i.c)
 * Callees:
 *     ?resize@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_KG@Z @ 0x1801B8524 (-resize@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_KG@Z.c)
 *     ??$read_string_two_phase@Ustring_tag@tson@@@input_archive@tson@@AEAAXW4archive_marker@details@1@AEAUstring_tag@1@@Z @ 0x1802B37C0 (--$read_string_two_phase@Ustring_tag@tson@@@input_archive@tson@@AEAAXW4archive_marker@details@1@.c)
 */

char __fastcall tson::load_nothrow(tson::input_archive *this, _QWORD *a2)
{
  _QWORD *v2; // rbx
  _WORD *v4; // rax
  unsigned __int8 v5; // dl
  _QWORD *v7; // [rsp+20h] [rbp-28h] BYREF
  __int64 v8; // [rsp+28h] [rbp-20h]
  char v9; // [rsp+30h] [rbp-18h]
  int v10; // [rsp+31h] [rbp-17h]
  __int16 v11; // [rsp+35h] [rbp-13h]
  char v12; // [rsp+37h] [rbp-11h]

  v2 = a2;
  v7 = 0LL;
  v8 = 0LL;
  v9 = 0;
  v10 = 0;
  v11 = 0;
  v12 = 0;
  tson::input_archive::read_string_two_phase<tson::string_tag>(this, (unsigned __int8)a2, (__int64)&v7);
  if ( v8 )
  {
    try
    {
      std::wstring::resize(v2, v8 - 1);
      if ( v2[3] > 7uLL )
        v2 = (_QWORD *)*v2;
      v7 = v2;
      LOBYTE(v4) = tson::input_archive::read_string_two_phase<tson::string_tag>(this, v5, (__int64)&v7);
    }
    catch ( ... )
    {
      LOBYTE(v4) = (_BYTE)this;
      if ( *((int *)this + 2) >= 0 )
        *((_DWORD *)this + 2) = -2147024882;
    }
  }
  else
  {
    v4 = v2;
    if ( v2[3] > 7uLL )
      v4 = (_WORD *)*v2;
    v2[2] = 0LL;
    *v4 = 0;
  }
  return (char)v4;
}
