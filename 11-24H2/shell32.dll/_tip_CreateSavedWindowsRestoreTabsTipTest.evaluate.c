/*
 * XREFs of ?evaluate@_tip_CreateSavedWindowsRestoreTabsTipTest@@QEAAXXZ
 * Callers:
 *     ?evaluate@?$merged_data@U_tip_CreateSavedWindowsRestoreTabsTipTest@@U1@@details@tip2@@EEAAXXZ
 * Callees:
 *     ?ProcessShutdownInProgress@wil@@YA_NXZ
 *     ?reason_string@details@tip2@@YAPEBDPEBD@Z
 */

void __fastcall _tip_CreateSavedWindowsRestoreTabsTipTest::evaluate(_tip_CreateSavedWindowsRestoreTabsTipTest *this)
{
  const char *v2; // rdx
  const char *v3; // rax
  __int64 v4; // rcx
  char v5; // r11
  __int64 v6; // r9
  const char *v7; // rax
  __int64 v8; // r9
  char v9; // r11
  char v10; // r11
  char v11; // r11
  char v12; // r11
  char v13; // r11
  char v14; // r11

  if ( !wil::ProcessShutdownInProgress(this) )
  {
    v6 = *((_QWORD *)this + 1);
    if ( *(_QWORD *)(v6 + 80) )
    {
      if ( *(_BYTE *)(v6 + 152) )
      {
        return;
      }
      *(_BYTE *)(v6 + 152) = 3;
      *(_WORD *)(v6 + 154) = 0x4000;
LABEL_32:
      *(_QWORD *)(v6 + 160) = 0LL;
      return;
    }
    if ( *((_BYTE *)this + 20) )
    {
      v7 = tip2::details::reason_string((tip2::details *)"Reason::success_noRestartTabsKey", v2);
      if ( *(_BYTE *)(v8 + 152) != v9 )
      {
        return;
      }
      *(_WORD *)(v8 + 154) = 6;
    }
    else
    {
      if ( !*((_BYTE *)this + 21) )
      {
        if ( *((_BYTE *)this + 16) )
        {
          if ( *((_BYTE *)this + 17) )
          {
            if ( *((_BYTE *)this + 18) )
            {
              if ( *((_BYTE *)this + 19) )
              {
                if ( (*(_DWORD *)(v6 + 56) & 0x200) != 0 )
                {
                  if ( *(_BYTE *)(v6 + 152) )
                  {
                    return;
                  }
                  *(_BYTE *)(v6 + 152) = 1;
                  *(_WORD *)(v6 + 154) = 0x8000;
                }
                else
                {
                  if ( *(_BYTE *)(v6 + 152) )
                  {
                    return;
                  }
                  *(_BYTE *)(v6 + 152) = 3;
                  *(_WORD *)(v6 + 154) = 16385;
                }
                goto LABEL_32;
              }
              v7 = tip2::details::reason_string((tip2::details *)"Reason::failed_showWindowWithTabs", v2);
              if ( *(_BYTE *)(v8 + 152) != v14 )
              {
                return;
              }
              *(_BYTE *)(v8 + 152) = 2;
              *(_WORD *)(v8 + 154) = 4;
            }
            else
            {
              v7 = tip2::details::reason_string((tip2::details *)"Reason::failed_improperlyFormattedWindowSkipped", v2);
              if ( *(_BYTE *)(v8 + 152) != v13 )
              {
                return;
              }
              *(_BYTE *)(v8 + 152) = 2;
              *(_WORD *)(v8 + 154) = 3;
            }
          }
          else
          {
            v7 = tip2::details::reason_string((tip2::details *)"Reason::failed_improperlyFormattedTabSkipped", v2);
            if ( *(_BYTE *)(v8 + 152) != v12 )
            {
              return;
            }
            *(_BYTE *)(v8 + 152) = 2;
            *(_WORD *)(v8 + 154) = 2;
          }
        }
        else
        {
          v7 = tip2::details::reason_string((tip2::details *)"Reason::failed_registryValueEnumeration", v2);
          if ( *(_BYTE *)(v8 + 152) != v11 )
          {
            return;
          }
          *(_BYTE *)(v8 + 152) = 2;
          *(_WORD *)(v8 + 154) = 1;
        }
LABEL_11:
        *(_QWORD *)(v8 + 160) = v7;
        return;
      }
      v7 = tip2::details::reason_string((tip2::details *)"Reason::success_noPersistOrRestart", v2);
      if ( *(_BYTE *)(v8 + 152) != v10 )
      {
        return;
      }
      *(_WORD *)(v8 + 154) = 7;
    }
    *(_BYTE *)(v8 + 152) = 1;
    goto LABEL_11;
  }
  v3 = tip2::details::reason_string((tip2::details *)"Reason::shutdown", v2);
  v4 = *((_QWORD *)this + 1);
  if ( *(_BYTE *)(v4 + 152) == v5 )
  {
    *(_BYTE *)(v4 + 152) = 4;
    *(_WORD *)(v4 + 154) = 5;
    *(_QWORD *)(v4 + 160) = v3;
  }
}
