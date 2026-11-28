/*
 * XREFs of ?evaluate@_tip_ContextMenuE2ELoadTest@@QEAAXXZ @ 0x1802FB244
 * Callers:
 *     ?evaluate@?$merged_data@U_tip_ContextMenuE2ELoadTest@@U1@@details@tip2@@EEAAXXZ @ 0x1802FAA00 (-evaluate@-$merged_data@U_tip_ContextMenuE2ELoadTest@@U1@@details@tip2@@EEAAXXZ.c)
 * Callees:
 *     ?reason_string@details@tip2@@YAPEBDPEBD@Z @ 0x180127AA4 (-reason_string@details@tip2@@YAPEBDPEBD@Z.c)
 *     ??$is_flag_set@G@test_state@tip2@@QEBA_NG@Z @ 0x180220C88 (--$is_flag_set@G@test_state@tip2@@QEBA_NG@Z.c)
 */

void __fastcall _tip_ContextMenuE2ELoadTest::evaluate(_tip_ContextMenuE2ELoadTest *this)
{
  __int64 v1; // r9
  __int16 v2; // bx
  const char *v3; // rdx
  __int64 v4; // rcx
  char *v5; // rcx
  const char *v6; // rax
  __int64 v7; // r9
  char v8; // r10
  const char *v9; // rdx
  __int64 v10; // rcx
  char v11; // r10
  const char *v12; // rdx
  __int64 v13; // rcx
  __int16 v14; // r11
  char v15; // r10
  __int16 v16; // si
  const char *v17; // rdx
  __int64 v18; // rcx
  char *v19; // rcx
  char v20; // r10
  __int64 v21; // rcx
  const char *v22; // rdx
  __int64 v23; // rcx
  char *v24; // rcx
  char v25; // r10
  __int64 v26; // rcx
  char v27; // r11
  char v28; // r10

  v1 = *((_QWORD *)this + 1);
  if ( (*(_DWORD *)(v1 + 56) & 0x200) != 0 )
  {
    v2 = 1;
    if ( tip2::test_state::is_flag_set<unsigned short>(*((_QWORD *)this + 1), 1) )
    {
      v5 = "reason::xaml_menu_fully_loaded";
LABEL_6:
      v6 = tip2::details::reason_string((tip2::details *)v5, v3);
      if ( *(_BYTE *)(v7 + 152) != v8 )
        return;
      *(_BYTE *)(v7 + 152) = v2;
LABEL_8:
      *(_WORD *)(v7 + 154) = v2;
LABEL_31:
      *(_QWORD *)(v7 + 160) = v6;
      return;
    }
    if ( tip2::test_state::is_flag_set<unsigned short>(v4, 2) )
    {
      v6 = tip2::details::reason_string((tip2::details *)"reason::no_deferred_extensions", v9);
      if ( *(_BYTE *)(v7 + 152) != v11 )
        return;
      *(_BYTE *)(v7 + 152) = 1;
      *(_WORD *)(v7 + 154) = 2;
      goto LABEL_31;
    }
    if ( tip2::test_state::is_flag_set<unsigned short>(v10, 3) )
    {
      v6 = tip2::details::reason_string((tip2::details *)"reason::classic_menu_shown", v12);
      if ( *(_BYTE *)(v7 + 152) != v15 )
        return;
      *(_BYTE *)(v7 + 152) = 1;
      *(_WORD *)(v7 + 154) = v14;
      goto LABEL_31;
    }
    v16 = 6;
    if ( tip2::test_state::is_flag_set<unsigned short>(v13, 6) )
    {
      v19 = "reason::classic_do_not_show_xaml";
    }
    else
    {
      v16 = 7;
      if ( !tip2::test_state::is_flag_set<unsigned short>(v18, 7) )
      {
        v2 = 8;
        if ( tip2::test_state::is_flag_set<unsigned short>(v21, 8) )
        {
          v24 = "reason::classic_extension_unavailable";
        }
        else
        {
          v2 = 9;
          if ( !tip2::test_state::is_flag_set<unsigned short>(v23, 9) )
          {
            v2 = 4;
            if ( !tip2::test_state::is_flag_set<unsigned short>(v26, 4) )
            {
              v6 = tip2::details::reason_string((tip2::details *)"reason::unknown_failure", v3);
              if ( *(_BYTE *)(v7 + 152) != v28 )
                return;
              *(_BYTE *)(v7 + 152) = v27;
              *(_WORD *)(v7 + 154) = 5;
              goto LABEL_31;
            }
            v5 = "reason::reset_before_completion";
            goto LABEL_6;
          }
          v24 = "reason::classic_xaml_not_available";
        }
        v6 = tip2::details::reason_string((tip2::details *)v24, v22);
        if ( *(_BYTE *)(v7 + 152) != v25 )
          return;
        *(_BYTE *)(v7 + 152) = 2;
        goto LABEL_8;
      }
      v19 = "reason::classic_xaml_not_allowed";
    }
    v6 = tip2::details::reason_string((tip2::details *)v19, v17);
    if ( *(_BYTE *)(v7 + 152) != v20 )
      return;
    *(_BYTE *)(v7 + 152) = 1;
    *(_WORD *)(v7 + 154) = v16;
    goto LABEL_31;
  }
  if ( !*(_BYTE *)(v1 + 152) )
  {
    *(_BYTE *)(v1 + 152) = 3;
    *(_WORD *)(v1 + 154) = 16385;
    *(_QWORD *)(v1 + 160) = 0LL;
  }
}
