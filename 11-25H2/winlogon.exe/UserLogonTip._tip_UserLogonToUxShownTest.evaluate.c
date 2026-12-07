/*
 * XREFs of ?evaluate@_tip_UserLogonToUxShownTest@UserLogonTip@@QEAAXXZ
 * Callers:
 *     ?evaluate@?$merged_data@U_tip_UserLogonToUxShownTest@UserLogonTip@@U12@@details@tip2@@EEAAXXZ
 * Callees:
 *     ?reason_string@details@tip2@@YAPEBDPEBD@Z
 */

void __fastcall UserLogonTip::_tip_UserLogonToUxShownTest::evaluate(
        UserLogonTip::_tip_UserLogonToUxShownTest *this,
        __int64 a2)
{
  const char *v2; // rax
  __int64 v3; // r10
  __int64 v4; // rdx
  char v5; // r11
  __int64 v6; // r10
  char v7; // r11
  int v8; // eax
  const char *v9; // rax
  __int64 v10; // r10
  __int64 v11; // rcx
  char v12; // r11
  __int64 v13; // r10
  char v14; // r11
  __int64 v15; // r10
  char v16; // r11
  __int64 v17; // r10
  char v18; // r11
  __int64 v19; // r10
  char v20; // r11
  __int64 v21; // r10
  char v22; // r11
  __int64 v23; // r9
  char v24; // al
  const char *v25; // rax
  __int64 v26; // r9
  char v27; // r11
  char v28; // r11
  char v29; // r11
  char v30; // r11

  if ( *((_BYTE *)this + 17) )
  {
    v2 = tip2::details::reason_string((tip2::details *)"reason::registry_write_failure", (const char *)a2);
    v4 = *(_QWORD *)(v3 + 8);
    if ( *(_BYTE *)(v4 + 152) != v5 )
    {
      return;
    }
    *(_WORD *)(v4 + 154) = 7;
    goto LABEL_4;
  }
  if ( !*((_BYTE *)this + 18) )
  {
    if ( *((_BYTE *)this + 16) )
    {
      v8 = *((_DWORD *)this + 6);
      switch ( v8 )
      {
        case 0:
          v9 = tip2::details::reason_string(
                 (tip2::details *)"reason::next_logon_incomplete_interval_UserLogonStart",
                 (const char *)a2);
          v11 = *(_QWORD *)(v10 + 8);
          if ( *(_BYTE *)(v11 + 152) != v12 )
          {
            return;
          }
          *(_WORD *)(v11 + 154) = 1;
          goto LABEL_13;
        case 1:
          v9 = tip2::details::reason_string(
                 (tip2::details *)"reason::next_logon_incomplete_interval_UserBlockingLogonTasksStart",
                 (const char *)a2);
          v11 = *(_QWORD *)(v13 + 8);
          if ( *(_BYTE *)(v11 + 152) != v14 )
          {
            return;
          }
          *(_WORD *)(v11 + 154) = 2;
          goto LABEL_13;
        case 2:
          v9 = tip2::details::reason_string(
                 (tip2::details *)"reason::next_logon_incomplete_interval_UserHostAppUxFlowStart",
                 (const char *)a2);
          v11 = *(_QWORD *)(v15 + 8);
          if ( *(_BYTE *)(v11 + 152) != v16 )
          {
            return;
          }
          *(_WORD *)(v11 + 154) = 3;
          goto LABEL_13;
        case 3:
          v2 = tip2::details::reason_string(
                 (tip2::details *)"reason::next_logon_incomplete_interval_UserHostAppUxFlowStop",
                 (const char *)a2);
          v4 = *(_QWORD *)(v17 + 8);
          if ( *(_BYTE *)(v4 + 152) == v18 )
          {
            *(_BYTE *)(v4 + 152) = 3;
            *(_WORD *)(v4 + 154) = 4;
            goto LABEL_5;
          }
          return;
        case 4:
          v9 = tip2::details::reason_string(
                 (tip2::details *)"reason::next_logon_incomplete_interval_UserBlockingLogonTasksStop",
                 (const char *)a2);
          v11 = *(_QWORD *)(v19 + 8);
          if ( *(_BYTE *)(v11 + 152) != v20 )
          {
            return;
          }
          *(_WORD *)(v11 + 154) = 5;
          goto LABEL_13;
      }
      a2 = 5LL;
      if ( v8 == 5 )
      {
        v9 = tip2::details::reason_string(
               (tip2::details *)"reason::next_logon_incomplete_interval_UserLogonStop",
               (const char *)5);
        v11 = *(_QWORD *)(v21 + 8);
        if ( *(_BYTE *)(v11 + 152) != v22 )
        {
          return;
        }
        *(_WORD *)(v11 + 154) = 6;
LABEL_13:
        *(_BYTE *)(v11 + 152) = 3;
        *(_QWORD *)(v11 + 160) = v9;
        return;
      }
    }
    v23 = *((_QWORD *)this + 1);
    if ( (*(_DWORD *)(v23 + 56) & 0x200) == 0 )
    {
      if ( !*(_BYTE *)(v23 + 152) )
      {
        *(_BYTE *)(v23 + 152) = 3;
        *(_WORD *)(v23 + 154) = 16385;
        *(_QWORD *)(v23 + 160) = 0LL;
      }
      return;
    }
    v24 = *((_BYTE *)this + 19);
    if ( *((_BYTE *)this + 20) )
    {
      if ( !v24 )
      {
        v25 = tip2::details::reason_string(
                (tip2::details *)"reason::notify_logon_failure_HostAppUxFlowStarted",
                (const char *)a2);
        if ( *(_BYTE *)(v26 + 152) != v27 )
        {
          return;
        }
        *(_BYTE *)(v26 + 152) = 2;
        *(_WORD *)(v26 + 154) = 8;
        goto LABEL_44;
      }
      v25 = tip2::details::reason_string((tip2::details *)"reason::success_HostAppUxFlowStarted", (const char *)a2);
      if ( *(_BYTE *)(v26 + 152) != v28 )
      {
        return;
      }
      *(_WORD *)(v26 + 154) = 10;
    }
    else
    {
      if ( !v24 )
      {
        v25 = tip2::details::reason_string(
                (tip2::details *)"reason::notify_logon_failure_HostAppUxFlowNotStarted",
                (const char *)a2);
        if ( *(_BYTE *)(v26 + 152) != v29 )
        {
          return;
        }
        *(_BYTE *)(v26 + 152) = 2;
        *(_WORD *)(v26 + 154) = 9;
        goto LABEL_44;
      }
      v25 = tip2::details::reason_string((tip2::details *)"reason::success_HostAppUxFlowNotStarted", (const char *)a2);
      if ( *(_BYTE *)(v26 + 152) != v30 )
      {
        return;
      }
      *(_WORD *)(v26 + 154) = 11;
    }
    *(_BYTE *)(v26 + 152) = 1;
LABEL_44:
    *(_QWORD *)(v26 + 160) = v25;
    return;
  }
  v2 = tip2::details::reason_string((tip2::details *)"reason::special_case_logon", (const char *)a2);
  v4 = *(_QWORD *)(v6 + 8);
  if ( *(_BYTE *)(v4 + 152) == v7 )
  {
    *(_WORD *)(v4 + 154) = 12;
LABEL_4:
    *(_BYTE *)(v4 + 152) = 4;
LABEL_5:
    *(_QWORD *)(v4 + 160) = v2;
  }
}
