/*
 * XREFs of ?evaluate@_tip_ShareSheetViewCreationTest@@QEAAXXZ @ 0x180200378
 * Callers:
 *     ?evaluate@?$merged_data@U_tip_ShareSheetViewCreationTest@@U1@@details@tip2@@EEAAXXZ @ 0x1802001C0 (-evaluate@-$merged_data@U_tip_ShareSheetViewCreationTest@@U1@@details@tip2@@EEAAXXZ.c)
 * Callees:
 *     ?reason_string@details@tip2@@YAPEBDPEBD@Z @ 0x18014467C (-reason_string@details@tip2@@YAPEBDPEBD@Z.c)
 */

void __fastcall _tip_ShareSheetViewCreationTest::evaluate(_tip_ShareSheetViewCreationTest *this, const char *a2)
{
  const char *v3; // rax
  __int64 v4; // r9
  __int64 v5; // rdx
  __int64 v6; // r9
  __int64 v7; // r9
  __int64 v8; // r9
  __int64 v9; // r9
  __int64 v10; // r9
  __int64 v11; // r9
  __int64 v12; // r9
  _BYTE *v13; // rax
  char v14; // cl
  __int64 v15; // r9
  __int64 v16; // r9
  __int64 v17; // r10
  const char *v18; // rax
  __int64 v19; // r10
  char v20; // r11

  if ( !*((_BYTE *)this + 16) )
  {
    v3 = tip2::details::reason_string((tip2::details *)"reason::failure_previous_sharesheet_not_dismissed", a2);
    v5 = *(_QWORD *)(v4 + 8);
    if ( *(_BYTE *)(v5 + 152) )
      return;
    *(_WORD *)(v5 + 154) = 1;
    goto LABEL_4;
  }
  if ( *((_BYTE *)this + 19) )
  {
    if ( *((_BYTE *)this + 20) )
    {
      if ( *((_BYTE *)this + 21) )
      {
        if ( *((_BYTE *)this + 23) )
        {
          if ( *((_BYTE *)this + 24) )
          {
            if ( *((_BYTE *)this + 25) )
            {
              if ( *((_BYTE *)this + 26) )
              {
                v13 = (char *)this + 29;
                if ( *((_BYTE *)this + 27) || (v14 = 1, *v13) )
                  v14 = 0;
                if ( v14 )
                {
                  v3 = tip2::details::reason_string((tip2::details *)"reason::failure_view_created_not_called", a2);
                  v5 = *(_QWORD *)(v15 + 8);
                  if ( !*(_BYTE *)(v5 + 152) )
                  {
                    *(_WORD *)(v5 + 154) = 9;
                    goto LABEL_4;
                  }
                }
                else if ( *((_BYTE *)this + 28) )
                {
                  v3 = tip2::details::reason_string((tip2::details *)"reason::failure_frame_wrapper_is_null", a2);
                  v5 = *(_QWORD *)(v16 + 8);
                  if ( !*(_BYTE *)(v5 + 152) )
                  {
                    *(_WORD *)(v5 + 154) = 10;
                    goto LABEL_4;
                  }
                }
                else
                {
                  v17 = *((_QWORD *)this + 1);
                  if ( (*(_DWORD *)(v17 + 56) & 0x200) != 0 )
                  {
                    if ( *v13 )
                    {
                      v18 = tip2::details::reason_string((tip2::details *)"reason::success_sharesheet_shown", a2);
                      if ( !*(_BYTE *)(v19 + 152) )
                      {
                        *(_BYTE *)(v19 + 152) = v20;
                        *(_WORD *)(v19 + 154) = 11;
                        *(_QWORD *)(v19 + 160) = v18;
                      }
                    }
                  }
                  else if ( !*(_BYTE *)(v17 + 152) )
                  {
                    *(_BYTE *)(v17 + 152) = 3;
                    *(_WORD *)(v17 + 154) = 16385;
                    *(_QWORD *)(v17 + 160) = 0LL;
                  }
                }
              }
              else
              {
                v3 = tip2::details::reason_string((tip2::details *)"reason::failure_args_init_not_called", a2);
                v5 = *(_QWORD *)(v12 + 8);
                if ( !*(_BYTE *)(v5 + 152) )
                {
                  *(_WORD *)(v5 + 154) = 8;
                  goto LABEL_4;
                }
              }
            }
            else
            {
              v3 = tip2::details::reason_string((tip2::details *)"reason::failure_start_modal_unsuccessful", a2);
              v5 = *(_QWORD *)(v11 + 8);
              if ( !*(_BYTE *)(v5 + 152) )
              {
                *(_WORD *)(v5 + 154) = 7;
                goto LABEL_4;
              }
            }
          }
          else
          {
            v3 = tip2::details::reason_string((tip2::details *)"reason::failure_get_toplevelhost_unsuccessful", a2);
            v5 = *(_QWORD *)(v10 + 8);
            if ( !*(_BYTE *)(v5 + 152) )
            {
              *(_WORD *)(v5 + 154) = 6;
              goto LABEL_4;
            }
          }
        }
        else
        {
          v3 = tip2::details::reason_string((tip2::details *)"reason::failure_set_position_unsuccessful", a2);
          v5 = *(_QWORD *)(v9 + 8);
          if ( !*(_BYTE *)(v5 + 152) )
          {
            *(_WORD *)(v5 + 154) = 5;
            goto LABEL_4;
          }
        }
      }
      else
      {
        v3 = tip2::details::reason_string((tip2::details *)"reason::failure_get_FrameWindow_unsuccessful", a2);
        v5 = *(_QWORD *)(v8 + 8);
        if ( !*(_BYTE *)(v5 + 152) )
        {
          *(_WORD *)(v5 + 154) = 4;
          goto LABEL_4;
        }
      }
    }
    else
    {
      v3 = tip2::details::reason_string((tip2::details *)"reason::failure_get_title_bar_unsuccessful", a2);
      v5 = *(_QWORD *)(v7 + 8);
      if ( !*(_BYTE *)(v5 + 152) )
      {
        *(_BYTE *)(v5 + 152) = 3;
        *(_WORD *)(v5 + 154) = 3;
        goto LABEL_5;
      }
    }
  }
  else
  {
    v3 = tip2::details::reason_string((tip2::details *)"reason::failure_get_frame_unsuccessful", a2);
    v5 = *(_QWORD *)(v6 + 8);
    if ( !*(_BYTE *)(v5 + 152) )
    {
      *(_WORD *)(v5 + 154) = 2;
LABEL_4:
      *(_BYTE *)(v5 + 152) = 3;
LABEL_5:
      *(_QWORD *)(v5 + 160) = v3;
    }
  }
}
