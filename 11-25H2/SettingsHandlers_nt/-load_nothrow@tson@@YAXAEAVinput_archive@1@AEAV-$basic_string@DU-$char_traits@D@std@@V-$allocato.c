/*
 * XREFs of ?load_nothrow@tson@@YAXAEAVinput_archive@1@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1802007DC
 * Callers:
 *     ??$process@V?$nvp@AEA_N@tson@@V12@V?$nvp@AEAI@2@V?$nvp@AEAH@2@V42@V42@V42@V42@V42@V?$nvp@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V52@V?$nvp@AEAJ@2@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@0$$QEAV?$nvp@AEAI@1@$$QEAV?$nvp@AEAH@1@22222$$QEAV?$nvp@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@1@3$$QEAV?$nvp@AEAJ@1@@Z @ 0x1801FE6FC (--$process@V-$nvp@AEA_N@tson@@V12@V-$nvp@AEAI@2@V-$nvp@AEAH@2@V42@V42@V42@V42@V42@V-$nvp@AEAV-$b.c)
 * Callees:
 *     ??$read_string_two_phase@Uansistring_tag@tson@@@input_archive@tson@@AEAAXW4archive_marker@details@1@AEAUansistring_tag@1@@Z @ 0x180119364 (--$read_string_two_phase@Uansistring_tag@tson@@@input_archive@tson@@AEAAXW4archive_marker@detail.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_KD@Z @ 0x1802004DC (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@_KD@Z.c)
 */

char __fastcall tson::load_nothrow(tson::input_archive *this, void **Src)
{
  void **v2; // rbx
  __int64 v4; // r8
  _BYTE *v5; // rax
  _BYTE *v6; // rdx
  void *v7; // rax
  void **v9; // [rsp+20h] [rbp-28h] BYREF
  __int64 v10; // [rsp+28h] [rbp-20h]
  char v11; // [rsp+30h] [rbp-18h]
  int v12; // [rsp+31h] [rbp-17h]
  __int16 v13; // [rsp+35h] [rbp-13h]
  char v14; // [rsp+37h] [rbp-11h]

  v2 = Src;
  v9 = 0LL;
  v10 = 0LL;
  v11 = 0;
  v12 = 0;
  v13 = 0;
  v14 = 0;
  tson::input_archive::read_string_two_phase<tson::ansistring_tag>(this, (unsigned __int8)Src, (__int64)&v9);
  if ( v10 )
  {
    try
    {
      v6 = (_BYTE *)(v10 - 1);
      if ( v10 - 1 > (unsigned __int64)v2[2] )
      {
        std::string::append(v2, v6 - (_BYTE *)v2[2], v4);
      }
      else
      {
        v7 = v2;
        if ( (unsigned __int64)v2[3] > 0xF )
          v7 = *v2;
        v2[2] = v6;
        v6[(_QWORD)v7] = 0;
      }
      if ( (unsigned __int64)v2[3] > 0xF )
        v2 = (void **)*v2;
      v9 = v2;
      LOBYTE(v5) = tson::input_archive::read_string_two_phase<tson::ansistring_tag>(
                     this,
                     (unsigned __int8)v6,
                     (__int64)&v9);
    }
    catch ( ... )
    {
      LOBYTE(v5) = (_BYTE)this;
      if ( *((int *)this + 2) >= 0 )
        *((_DWORD *)this + 2) = -2147024882;
    }
  }
  else
  {
    v5 = v2;
    if ( (unsigned __int64)v2[3] > 0xF )
      v5 = *v2;
    v2[2] = 0LL;
    *v5 = 0;
  }
  return (char)v5;
}
