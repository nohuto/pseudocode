/*
 * XREFs of ?evaluate@_tip_InputAppViewCoordinatorShowRequestTest2@KeyboardHostingTipTests@@QEAAXXZ
 * Callers:
 *     ?evaluate@?$merged_data@U_tip_InputAppViewCoordinatorShowRequestTest2@KeyboardHostingTipTests@@U12@@details@tip2@@EEAAXXZ
 * Callees:
 *     ?reason_string@details@tip2@@YAPEBDPEBD@Z
 */

void __fastcall KeyboardHostingTipTests::_tip_InputAppViewCoordinatorShowRequestTest2::evaluate(
        KeyboardHostingTipTests::_tip_InputAppViewCoordinatorShowRequestTest2 *this,
        const char *a2)
{
  const char *v2; // rax
  __int64 *v3; // r10
  __int64 v4; // rcx
  __int64 *v5; // r10
  const char *v6; // rax
  __int64 *v7; // r10
  __int64 v8; // rdx
  __int64 *v9; // r10
  __int64 *v10; // r10
  __int64 *v11; // r10
  __int64 v12; // r9
  __int64 v13; // r9
  __int64 v14; // r10
  const char *v15; // rax
  __int64 v16; // r10
  int v17; // eax
  const char *v18; // rax
  __int64 v19; // r10
  __int16 v20; // r11

  if ( *((_BYTE *)this + 16) )
  {
    *(_DWORD *)(*((_QWORD *)this + 1) + 172LL) = 56561732;
  }
  if ( *((_BYTE *)this + 35) )
  {
    v2 = tip2::details::reason_string((tip2::details *)"reason::shutdown_services", a2);
    v4 = *v3;
    if ( *(_BYTE *)(*v3 + 152) )
    {
      return;
    }
    *(_WORD *)(v4 + 154) = 29;
    goto LABEL_6;
  }
  if ( *((_BYTE *)this + 29) )
  {
    if ( *((_BYTE *)this + 30) )
    {
      v2 = tip2::details::reason_string((tip2::details *)"reason::mdm_policy_rejected_show", a2);
      v4 = *v5;
      if ( !*(_BYTE *)(*v5 + 152) )
      {
        *(_WORD *)(v4 + 154) = 26;
LABEL_6:
        *(_BYTE *)(v4 + 152) = 4;
        *(_QWORD *)(v4 + 160) = v2;
        return;
      }
      return;
    }
    if ( *((_BYTE *)this + 31) )
    {
      v6 = tip2::details::reason_string((tip2::details *)"reason::osk_launched", a2);
      v8 = *v7;
      if ( *(_BYTE *)(*v7 + 152) )
      {
        return;
      }
      *(_WORD *)(v8 + 154) = 27;
LABEL_14:
      *(_BYTE *)(v8 + 152) = 1;
      goto LABEL_15;
    }
    v6 = tip2::details::reason_string((tip2::details *)"reason::refused_by_tabtipadapter", a2);
    v8 = *v9;
    if ( *(_BYTE *)(*v9 + 152) )
    {
      return;
    }
    *(_BYTE *)(v8 + 152) = 3;
    *(_WORD *)(v8 + 154) = 25;
    goto LABEL_15;
  }
  if ( !*((_BYTE *)this + 28) )
  {
    if ( *((_BYTE *)this + 20) && *((_BYTE *)this + 19) )
    {
      v6 = tip2::details::reason_string((tip2::details *)"reason::view_hidden", a2);
      v8 = *v11;
      if ( *(_BYTE *)(*v11 + 152) )
      {
        return;
      }
      *(_WORD *)(v8 + 154) = 23;
      goto LABEL_14;
    }
    if ( !*((_BYTE *)this + 18) || *((_BYTE *)this + 17) )
    {
      if ( !*((_BYTE *)this + 34) || *((_BYTE *)this + 33) )
      {
        v14 = *((_QWORD *)this + 1);
        if ( (*(_DWORD *)(v14 + 56) & 0x200) == 0 )
        {
          if ( !*(_BYTE *)(v14 + 152) )
          {
            *(_BYTE *)(v14 + 152) = 3;
            *(_WORD *)(v14 + 154) = 16385;
            *(_QWORD *)(v14 + 160) = 0LL;
          }
          return;
        }
        if ( *((_BYTE *)this + 32) )
        {
          v15 = tip2::details::reason_string((tip2::details *)"reason::view_win8keyboard", a2);
          if ( *(_BYTE *)(v16 + 152) )
          {
            return;
          }
          *(_WORD *)(v16 + 154) = 5;
        }
        else
        {
          v17 = *((_DWORD *)this + 6);
          switch ( v17 )
          {
            case 0:
              v18 = tip2::details::reason_string((tip2::details *)"reason::view_touchkeyboard", a2);
              if ( !*(_BYTE *)(v19 + 152) )
              {
                *(_QWORD *)(v19 + 160) = v18;
                *(_BYTE *)(v19 + 152) = 1;
                *(_WORD *)(v19 + 154) = 1;
              }
              return;
            case 4:
              v15 = tip2::details::reason_string((tip2::details *)"reason::view_voicetyping", a2);
              if ( *(_BYTE *)(v16 + 152) )
              {
                return;
              }
              *(_WORD *)(v16 + 154) = 2;
              break;
            case 2:
              v15 = tip2::details::reason_string((tip2::details *)"reason::view_emoji", a2);
              if ( *(_BYTE *)(v16 + 152) )
              {
                return;
              }
              *(_WORD *)(v16 + 154) = 3;
              break;
            case 13:
              v15 = tip2::details::reason_string((tip2::details *)"reason::view_smartactions", a2);
              if ( *(_BYTE *)(v16 + 152) )
              {
                return;
              }
              *(_WORD *)(v16 + 154) = v20;
              break;
            default:
              v15 = tip2::details::reason_string((tip2::details *)"reason::view_unknown", a2);
              if ( *(_BYTE *)(v16 + 152) )
              {
                return;
              }
              *(_WORD *)(v16 + 154) = 0;
              break;
          }
        }
        *(_QWORD *)(v16 + 160) = v15;
        *(_BYTE *)(v16 + 152) = 1;
        return;
      }
      v6 = tip2::details::reason_string((tip2::details *)"reason::inputapp_not_active", a2);
      v8 = *(_QWORD *)(v13 + 8);
      if ( *(_BYTE *)(v8 + 152) )
      {
        return;
      }
      *(_BYTE *)(v8 + 152) = 3;
      *(_WORD *)(v8 + 154) = 28;
    }
    else
    {
      v6 = tip2::details::reason_string((tip2::details *)"reason::still_cloaked", a2);
      v8 = *(_QWORD *)(v12 + 8);
      if ( *(_BYTE *)(v8 + 152) )
      {
        return;
      }
      *(_BYTE *)(v8 + 152) = 3;
      *(_WORD *)(v8 + 154) = 21;
    }
LABEL_15:
    *(_QWORD *)(v8 + 160) = v6;
    return;
  }
  v2 = tip2::details::reason_string((tip2::details *)"reason::another_show_request", a2);
  v4 = *v10;
  if ( !*(_BYTE *)(*v10 + 152) )
  {
    *(_WORD *)(v4 + 154) = 24;
    goto LABEL_6;
  }
}
