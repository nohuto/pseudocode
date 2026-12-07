/*
 * XREFs of ?evaluate@_tip_LogDesktopBackgroundInfoTIP@@QEAAXXZ
 * Callers:
 *     ?evaluate@?$merged_data@U_tip_LogDesktopBackgroundInfoTIP@@U1@@details@tip2@@EEAAXXZ
 * Callees:
 *     ?reason_string@details@tip2@@YAPEBDPEBD@Z
 */

void __fastcall _tip_LogDesktopBackgroundInfoTIP::evaluate(_tip_LogDesktopBackgroundInfoTIP *this, __int64 a2)
{
  __int64 v2; // r9
  int v3; // eax
  tip2::details *v4; // rax
  __int64 v5; // r9
  __int16 v6; // r11
  __int16 v7; // r10
  char v8; // r11
  char v9; // r10
  char v10; // r11
  char v11; // r10
  char v12; // r11
  char *v13; // rcx
  tip2::details *v14; // rax
  __int16 v15; // r9
  char v16; // r10
  __int64 v17; // r8
  __int64 v18; // rcx
  char v19; // r11
  int v20; // r9d
  char v21; // r10
  __int64 v22; // r8
  char v23; // r11
  char v24; // r10
  __int64 v25; // r8
  char v26; // r11
  char v27; // r10
  __int64 v28; // r8
  char v29; // r11
  char v30; // r10
  __int64 v31; // r8
  char v32; // r11
  char v33; // r10
  __int64 v34; // r8
  char v35; // r11
  char v36; // r10
  __int64 v37; // r8
  char v38; // r11
  char v39; // r10
  __int64 v40; // r8
  char v41; // r11
  char v42; // r10
  __int64 v43; // r8
  char v44; // r11
  __int64 v45; // rax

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
    v3 = *((_DWORD *)this + 4);
    if ( !v3 && *((_BYTE *)this + 20) )
    {
      v4 = tip2::details::reason_string((tip2::details *)"status::Image_Not_Found_with_Spotlight", (const char *)a2);
      if ( *(_BYTE *)(v5 + 152) != (_BYTE)v6 )
      {
        return;
      }
      *(_BYTE *)(v5 + 152) = 1;
      *(_WORD *)(v5 + 154) = v6;
      goto LABEL_12;
    }
    if ( v3 )
    {
      if ( v3 != 1 )
      {
        goto LABEL_25;
      }
      if ( *((_BYTE *)this + 20) )
      {
        v4 = tip2::details::reason_string((tip2::details *)"status::Default_Inbox_With_Spotlight", (const char *)a2);
        if ( *(_BYTE *)(v5 + 152) != v10 )
        {
          return;
        }
        *(_BYTE *)(v5 + 152) = v9;
        *(_WORD *)(v5 + 154) = 2;
        goto LABEL_12;
      }
    }
    else if ( !*((_BYTE *)this + 20) )
    {
      v4 = tip2::details::reason_string((tip2::details *)"status::Image_Not_Found_without_Spotlight", (const char *)a2);
      if ( *(_BYTE *)(v5 + 152) != v8 )
      {
        return;
      }
      *(_BYTE *)(v5 + 152) = v7;
      *(_WORD *)(v5 + 154) = v7;
      goto LABEL_12;
    }
    if ( v3 == 1 )
    {
      if ( !*((_BYTE *)this + 20) )
      {
        v4 = tip2::details::reason_string((tip2::details *)"status::Default_Inbox_Without_Spotlight", (const char *)a2);
        if ( *(_BYTE *)(v5 + 152) != v12 )
        {
          return;
        }
        *(_BYTE *)(v5 + 152) = v11;
        *(_WORD *)(v5 + 154) = 3;
LABEL_12:
        *(_QWORD *)(v5 + 160) = v4;
        return;
      }
      goto LABEL_31;
    }
LABEL_25:
    if ( (unsigned int)(v3 - 2) <= 4 && *((_BYTE *)this + 20) )
    {
      v13 = "status::Default_Windows_With_Spotlight";
      goto LABEL_28;
    }
LABEL_31:
    v20 = *((_DWORD *)this + 4);
    a2 = 2LL;
    if ( (v20 == 2 || (unsigned int)(v20 - 3) <= 3) && !*((_BYTE *)this + 20) )
    {
      v14 = tip2::details::reason_string((tip2::details *)"status::Default_Windows_Without_Spotlight", (const char *)2);
      v18 = *(_QWORD *)(v22 + 8);
      if ( *(_BYTE *)(v18 + 152) != v23 )
      {
        return;
      }
      *(_BYTE *)(v18 + 152) = v21;
      *(_WORD *)(v18 + 154) = 5;
      goto LABEL_30;
    }
    if ( v20 == 7 && *((_BYTE *)this + 20) )
    {
      v14 = tip2::details::reason_string((tip2::details *)"status::Default_Spotlight_With_Spotlight", (const char *)2);
      v18 = *(_QWORD *)(v25 + 8);
      if ( *(_BYTE *)(v18 + 152) != v26 )
      {
        return;
      }
      *(_BYTE *)(v18 + 152) = v24;
      *(_WORD *)(v18 + 154) = 6;
      goto LABEL_30;
    }
    if ( v20 == 7 )
    {
      if ( !*((_BYTE *)this + 20) )
      {
        v14 = tip2::details::reason_string(
                (tip2::details *)"status::Default_Spotlight_Without_Spotlight",
                (const char *)2);
        v18 = *(_QWORD *)(v28 + 8);
        if ( *(_BYTE *)(v18 + 152) != v29 )
        {
          return;
        }
        *(_BYTE *)(v18 + 152) = v27;
        *(_WORD *)(v18 + 154) = 7;
        goto LABEL_30;
      }
      goto LABEL_49;
    }
    if ( v20 != 8 )
    {
LABEL_49:
      if ( v20 == 9 )
      {
        if ( *((_BYTE *)this + 20) )
        {
          v14 = tip2::details::reason_string((tip2::details *)"status::Panther_Folder_With_Spotlight", (const char *)9);
          v18 = *(_QWORD *)(v34 + 8);
          if ( *(_BYTE *)(v18 + 152) != v35 )
          {
            return;
          }
          *(_BYTE *)(v18 + 152) = v33;
          *(_WORD *)(v18 + 154) = 10;
        }
        else
        {
          v14 = tip2::details::reason_string(
                  (tip2::details *)"status::Panther_Folder_Without_Spotlight",
                  (const char *)9);
          v18 = *(_QWORD *)(v37 + 8);
          if ( *(_BYTE *)(v18 + 152) != v38 )
          {
            return;
          }
          *(_BYTE *)(v18 + 152) = v36;
          *(_WORD *)(v18 + 154) = 11;
        }
      }
      else
      {
        if ( v20 != 100 )
        {
          v45 = *((_QWORD *)this + 1);
          if ( !*(_BYTE *)(v45 + 152) )
          {
            *(_BYTE *)(v45 + 152) = 1;
            *(_WORD *)(v45 + 154) = 0x8000;
            *(_QWORD *)(v45 + 160) = 0LL;
          }
          return;
        }
        if ( *((_BYTE *)this + 20) )
        {
          v14 = tip2::details::reason_string((tip2::details *)"status::Personalized_With_Spotlight", (const char *)9);
          v18 = *(_QWORD *)(v40 + 8);
          if ( *(_BYTE *)(v18 + 152) != v41 )
          {
            return;
          }
          *(_BYTE *)(v18 + 152) = v39;
          *(_WORD *)(v18 + 154) = 12;
        }
        else
        {
          v14 = tip2::details::reason_string((tip2::details *)"status::Personalized_Without_Spotlight", (const char *)9);
          v18 = *(_QWORD *)(v43 + 8);
          if ( *(_BYTE *)(v18 + 152) != v44 )
          {
            return;
          }
          *(_BYTE *)(v18 + 152) = v42;
          *(_WORD *)(v18 + 154) = 13;
        }
      }
LABEL_30:
      *(_QWORD *)(v18 + 160) = v14;
      return;
    }
    if ( !*((_BYTE *)this + 20) )
    {
      v14 = tip2::details::reason_string(
              (tip2::details *)"status::Spotlight_Downloaded_Without_Spotlight",
              (const char *)2);
      v18 = *(_QWORD *)(v31 + 8);
      if ( *(_BYTE *)(v18 + 152) != v32 )
      {
        return;
      }
      *(_BYTE *)(v18 + 152) = v30;
      *(_WORD *)(v18 + 154) = 9;
      goto LABEL_30;
    }
    v13 = "status::Spotlight_Downloaded_With_Spotlight";
LABEL_28:
    v14 = tip2::details::reason_string((tip2::details *)v13, (const char *)a2);
    v18 = *(_QWORD *)(v17 + 8);
    if ( *(_BYTE *)(v18 + 152) != v19 )
    {
      return;
    }
    *(_BYTE *)(v18 + 152) = v16;
    *(_WORD *)(v18 + 154) = v15;
    goto LABEL_30;
  }
  if ( !*(_BYTE *)(v2 + 152) )
  {
    *(_WORD *)(v2 + 154) = 16385;
LABEL_4:
    *(_BYTE *)(v2 + 152) = 3;
    *(_QWORD *)(v2 + 160) = 0LL;
  }
}
