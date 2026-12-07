/*
 * XREFs of ?evaluate@_tip_LogDesktopBackgroundInfoTIP@@QEAAXXZ
 * Callers:
 *     ?evaluate@?$merged_data@U_tip_LogDesktopBackgroundInfoTIP@@U1@@details@tip2@@EEAAXXZ
 * Callees:
 *     ?reason_string@details@tip2@@YAPEBDPEBD@Z
 */

void __fastcall _tip_LogDesktopBackgroundInfoTIP::evaluate(_tip_LogDesktopBackgroundInfoTIP *this, const char *a2)
{
  __int64 v2; // r10
  int v4; // ecx
  const char *v5; // rax
  __int64 v6; // r10
  __int16 v7; // r11
  char v8; // r11
  char v9; // r11
  char v10; // r11
  char v11; // r11
  const char *v12; // rax
  char v13; // r11
  __int64 v14; // r9
  __int64 v15; // rcx
  char *v16; // rcx
  __int16 v17; // r10
  char v18; // r11
  __int64 v19; // r9
  __int64 v20; // r9
  __int64 v21; // r9
  __int64 v22; // r9
  __int64 v23; // r9
  __int64 v24; // r9
  __int64 v25; // rax

  v2 = *((_QWORD *)this + 1);
  if ( *(_QWORD *)(v2 + 80) )
  {
    if ( *(_BYTE *)(v2 + 152) )
    {
      return;
    }
    *(_WORD *)(v2 + 154) = 0x4000;
    goto LABEL_4;
  }
  if ( (*(_DWORD *)(v2 + 56) & 0x200) != 0 )
  {
    v4 = *((_DWORD *)this + 4);
    if ( !v4 && *((_BYTE *)this + 20) )
    {
      v5 = tip2::details::reason_string((tip2::details *)"status::Image_Not_Found_with_Spotlight", a2);
      if ( *(_BYTE *)(v6 + 152) )
      {
        return;
      }
      *(_BYTE *)(v6 + 152) = 1;
      *(_WORD *)(v6 + 154) = 0;
      goto LABEL_12;
    }
    if ( v4 )
    {
      if ( v4 == 1 )
      {
        if ( *((_BYTE *)this + 20) )
        {
          v5 = tip2::details::reason_string((tip2::details *)"status::Default_Inbox_With_Spotlight", a2);
          if ( *(_BYTE *)(v6 + 152) )
          {
            return;
          }
          *(_BYTE *)(v6 + 152) = v8;
          *(_WORD *)(v6 + 154) = 2;
        }
        else
        {
          v5 = tip2::details::reason_string((tip2::details *)"status::Default_Inbox_Without_Spotlight", a2);
          if ( *(_BYTE *)(v6 + 152) )
          {
            return;
          }
          *(_BYTE *)(v6 + 152) = v9;
          *(_WORD *)(v6 + 154) = 3;
        }
        goto LABEL_12;
      }
      if ( (unsigned int)(v4 - 2) <= 4 && *((_BYTE *)this + 20) )
      {
        v5 = tip2::details::reason_string((tip2::details *)"status::Default_Windows_With_Spotlight", a2);
        if ( *(_BYTE *)(v6 + 152) )
        {
          return;
        }
        *(_BYTE *)(v6 + 152) = v10;
        *(_WORD *)(v6 + 154) = 4;
        goto LABEL_12;
      }
    }
    else if ( !*((_BYTE *)this + 20) )
    {
      v5 = tip2::details::reason_string((tip2::details *)"status::Image_Not_Found_without_Spotlight", a2);
      if ( *(_BYTE *)(v6 + 152) )
      {
        return;
      }
      *(_BYTE *)(v6 + 152) = v7;
      *(_WORD *)(v6 + 154) = v7;
      goto LABEL_12;
    }
    if ( (unsigned int)(v4 - 2) <= 4 && !*((_BYTE *)this + 20) )
    {
      v5 = tip2::details::reason_string((tip2::details *)"status::Default_Windows_Without_Spotlight", a2);
      if ( *(_BYTE *)(v6 + 152) )
      {
        return;
      }
      *(_BYTE *)(v6 + 152) = v11;
      *(_WORD *)(v6 + 154) = 5;
LABEL_12:
      *(_QWORD *)(v6 + 160) = v5;
      return;
    }
    if ( v4 == 7 )
    {
      if ( *((_BYTE *)this + 20) )
      {
        v12 = tip2::details::reason_string((tip2::details *)"status::Default_Spotlight_With_Spotlight", a2);
        v15 = *(_QWORD *)(v14 + 8);
        if ( *(_BYTE *)(v15 + 152) )
        {
          return;
        }
        *(_WORD *)(v15 + 154) = 6;
LABEL_35:
        *(_BYTE *)(v15 + 152) = v13;
        goto LABEL_36;
      }
      v16 = "status::Default_Spotlight_Without_Spotlight";
    }
    else
    {
      if ( v4 != 8 )
      {
        if ( v4 == 9 )
        {
          if ( *((_BYTE *)this + 20) )
          {
            v12 = tip2::details::reason_string(
                    (tip2::details *)"status::Panther_Folder_With_Spotlight",
                    (const char *)9);
            v15 = *(_QWORD *)(v21 + 8);
            if ( *(_BYTE *)(v15 + 152) )
            {
              return;
            }
            *(_WORD *)(v15 + 154) = 10;
          }
          else
          {
            v12 = tip2::details::reason_string(
                    (tip2::details *)"status::Panther_Folder_Without_Spotlight",
                    (const char *)9);
            v15 = *(_QWORD *)(v22 + 8);
            if ( *(_BYTE *)(v15 + 152) )
            {
              return;
            }
            *(_WORD *)(v15 + 154) = 11;
          }
        }
        else
        {
          if ( v4 != 100 )
          {
            v25 = *((_QWORD *)this + 1);
            if ( !*(_BYTE *)(v25 + 152) )
            {
              *(_BYTE *)(v25 + 152) = 1;
              *(_WORD *)(v25 + 154) = 0x8000;
              *(_QWORD *)(v25 + 160) = 0LL;
            }
            return;
          }
          if ( *((_BYTE *)this + 20) )
          {
            v12 = tip2::details::reason_string((tip2::details *)"status::Personalized_With_Spotlight", (const char *)9);
            v15 = *(_QWORD *)(v23 + 8);
            if ( *(_BYTE *)(v15 + 152) )
            {
              return;
            }
            *(_WORD *)(v15 + 154) = 12;
          }
          else
          {
            v12 = tip2::details::reason_string(
                    (tip2::details *)"status::Personalized_Without_Spotlight",
                    (const char *)9);
            v15 = *(_QWORD *)(v24 + 8);
            if ( *(_BYTE *)(v15 + 152) )
            {
              return;
            }
            *(_WORD *)(v15 + 154) = 13;
          }
        }
        goto LABEL_35;
      }
      if ( !*((_BYTE *)this + 20) )
      {
        v12 = tip2::details::reason_string((tip2::details *)"status::Spotlight_Downloaded_Without_Spotlight", a2);
        v15 = *(_QWORD *)(v20 + 8);
        if ( *(_BYTE *)(v15 + 152) )
        {
          return;
        }
        *(_WORD *)(v15 + 154) = 9;
        goto LABEL_35;
      }
      v16 = "status::Spotlight_Downloaded_With_Spotlight";
    }
    v12 = tip2::details::reason_string((tip2::details *)v16, a2);
    v15 = *(_QWORD *)(v19 + 8);
    if ( *(_BYTE *)(v15 + 152) )
    {
      return;
    }
    *(_BYTE *)(v15 + 152) = v18;
    *(_WORD *)(v15 + 154) = v17;
LABEL_36:
    *(_QWORD *)(v15 + 160) = v12;
    return;
  }
  if ( !*(_BYTE *)(v2 + 152) )
  {
    *(_WORD *)(v2 + 154) = 16385;
LABEL_4:
    *(_BYTE *)(v2 + 152) = 3;
    *(_QWORD *)(v2 + 160) = 0LL;
  }
}
