/*
 * XREFs of ?evaluate@_tip_TabSvcServiceMainBeginTipTest@@QEAAXXZ @ 0x18002C1E8
 * Callers:
 *     ?evaluate@?$merged_data@U_tip_TabSvcServiceMainBeginTipTest@@U1@@details@tip2@@EEAAXXZ @ 0x18002BFC0 (-evaluate@-$merged_data@U_tip_TabSvcServiceMainBeginTipTest@@U1@@details@tip2@@EEAAXXZ.c)
 * Callees:
 *     ?reason_string@details@tip2@@YAPEBDPEBD@Z @ 0x180014A0C (-reason_string@details@tip2@@YAPEBDPEBD@Z.c)
 */

void __fastcall _tip_TabSvcServiceMainBeginTipTest::evaluate(_tip_TabSvcServiceMainBeginTipTest *this, const char *a2)
{
  tip2::details *v2; // rax
  __int16 v3; // r9
  __int64 v4; // r8
  __int64 v5; // rdx
  __int64 v6; // r8
  char v7; // r9
  __int64 v8; // r8
  char v9; // r9
  __int64 v10; // r8
  char v11; // r9
  __int64 v12; // r8
  char v13; // r9
  __int64 v14; // r8
  char v15; // r9
  __int64 v16; // r8
  char v17; // r9
  __int64 v18; // rax
  char v19; // cl

  if ( *((_DWORD *)this + 5) )
  {
    v2 = tip2::details::reason_string((tip2::details *)"reason::register_svc_ctrl_handler_failed", a2);
    v5 = *(_QWORD *)(v4 + 8);
    if ( *(_BYTE *)(v5 + 152) != (_BYTE)v3 )
      return;
    *(_WORD *)(v5 + 154) = v3;
    goto LABEL_4;
  }
  if ( *((_BYTE *)this + 32) )
  {
    v2 = tip2::details::reason_string((tip2::details *)"reason::session_event_creation_failed", a2);
    v5 = *(_QWORD *)(v6 + 8);
    if ( *(_BYTE *)(v5 + 152) == v7 )
    {
      *(_WORD *)(v5 + 154) = 1;
LABEL_4:
      *(_BYTE *)(v5 + 152) = 3;
LABEL_5:
      *(_QWORD *)(v5 + 160) = v2;
    }
  }
  else if ( *((_DWORD *)this + 6) )
  {
    v2 = tip2::details::reason_string((tip2::details *)"reason::register_stop_callback_failed", a2);
    v5 = *(_QWORD *)(v8 + 8);
    if ( *(_BYTE *)(v5 + 152) == v9 )
    {
      *(_WORD *)(v5 + 154) = 2;
      goto LABEL_4;
    }
  }
  else if ( *((_DWORD *)this + 7) )
  {
    v2 = tip2::details::reason_string((tip2::details *)"reason::register_device_notification_failed", a2);
    v5 = *(_QWORD *)(v10 + 8);
    if ( *(_BYTE *)(v5 + 152) == v11 )
    {
      *(_WORD *)(v5 + 154) = 5;
      goto LABEL_4;
    }
  }
  else if ( *((_BYTE *)this + 33) )
  {
    if ( *((_BYTE *)this + 34) )
    {
      if ( *((int *)this + 4) >= 0 )
      {
        v18 = *((_QWORD *)this + 1);
        v19 = *(_BYTE *)(v18 + 152);
        if ( (*(_DWORD *)(v18 + 56) & 0x200) != 0 )
        {
          if ( v19 )
            return;
          *(_BYTE *)(v18 + 152) = 1;
          *(_WORD *)(v18 + 154) = 0x8000;
        }
        else
        {
          if ( v19 )
            return;
          *(_BYTE *)(v18 + 152) = 3;
          *(_WORD *)(v18 + 154) = 16385;
        }
        *(_QWORD *)(v18 + 160) = 0LL;
      }
      else
      {
        v2 = tip2::details::reason_string((tip2::details *)"reason::init_failed", a2);
        v5 = *(_QWORD *)(v16 + 8);
        if ( *(_BYTE *)(v5 + 152) == v17 )
        {
          *(_WORD *)(v5 + 154) = 6;
          goto LABEL_4;
        }
      }
    }
    else
    {
      v2 = tip2::details::reason_string((tip2::details *)"reason::monitor_thread_not_started", a2);
      v5 = *(_QWORD *)(v14 + 8);
      if ( *(_BYTE *)(v5 + 152) == v15 )
      {
        *(_WORD *)(v5 + 154) = 4;
        goto LABEL_4;
      }
    }
  }
  else
  {
    v2 = tip2::details::reason_string((tip2::details *)"reason::svc_globals_not_registered", a2);
    v5 = *(_QWORD *)(v12 + 8);
    if ( *(_BYTE *)(v5 + 152) == v13 )
    {
      *(_BYTE *)(v5 + 152) = 3;
      *(_WORD *)(v5 + 154) = 3;
      goto LABEL_5;
    }
  }
}
