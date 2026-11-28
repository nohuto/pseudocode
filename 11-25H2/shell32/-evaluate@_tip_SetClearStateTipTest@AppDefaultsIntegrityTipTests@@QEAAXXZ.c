/*
 * XREFs of ?evaluate@_tip_SetClearStateTipTest@AppDefaultsIntegrityTipTests@@QEAAXXZ @ 0x1805F3378
 * Callers:
 *     ?evaluate@?$merged_data@U_tip_SetClearStateTipTest@AppDefaultsIntegrityTipTests@@U12@@details@tip2@@EEAAXXZ @ 0x1805F3210 (-evaluate@-$merged_data@U_tip_SetClearStateTipTest@AppDefaultsIntegrityTipTests@@U12@@details@ti.c)
 * Callees:
 *     ?reason_string@details@tip2@@YAPEBDPEBD@Z @ 0x180127AA4 (-reason_string@details@tip2@@YAPEBDPEBD@Z.c)
 */

void __fastcall AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest::evaluate(
        AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest *this,
        const char *a2)
{
  __int64 v2; // r9
  __int64 v3; // r9
  const char *v4; // r10
  char v5; // r11
  int v6; // eax
  const char *v7; // rax
  __int64 v8; // r9
  __int16 v9; // r10
  char v10; // r11
  char v11; // r11
  const char *v12; // rax
  __int64 v13; // r9
  char v14; // r11
  char v15; // r11
  __int16 v16; // r11

  v2 = *((_QWORD *)this + 1);
  if ( *(_QWORD *)(v2 + 80) )
  {
    if ( *(_BYTE *)(v2 + 152) )
      return;
    *(_WORD *)(v2 + 154) = 0x4000;
    goto LABEL_4;
  }
  if ( (*(_DWORD *)(v2 + 56) & 0x200) != 0 )
  {
    if ( *((int *)this + 5) >= 0 )
    {
      if ( *((_DWORD *)this + 6) == 1 )
      {
        v7 = tip2::details::reason_string((tip2::details *)"reason::on_already_clear_active", a2);
        if ( *(_BYTE *)(v8 + 152) != (_BYTE)v16 )
          return;
        *(_WORD *)(v8 + 154) = v16;
      }
      else
      {
        v6 = *((_DWORD *)this + 9);
        if ( *((int *)this + 6) < 0 )
        {
          if ( v6 == 2 )
          {
            v12 = tip2::details::reason_string((tip2::details *)"reason::on_toast_retry_failed", a2);
            if ( *(_BYTE *)(v13 + 152) != v14 )
              return;
            *(_WORD *)(v13 + 154) = 5;
          }
          else
          {
            v12 = tip2::details::reason_string((tip2::details *)"reason::on_toast_failed", a2);
            if ( *(_BYTE *)(v13 + 152) != v15 )
              return;
            *(_WORD *)(v13 + 154) = 4;
          }
          *(_BYTE *)(v13 + 152) = 3;
          *(_QWORD *)(v13 + 160) = v12;
          return;
        }
        if ( v6 == 2 )
        {
          v7 = tip2::details::reason_string((tip2::details *)"reason::on_toast_retry_success", a2);
          if ( *(_BYTE *)(v8 + 152) != v10 )
            return;
          *(_WORD *)(v8 + 154) = v9;
        }
        else
        {
          v7 = tip2::details::reason_string((tip2::details *)"reason::on_toast_success", a2);
          if ( *(_BYTE *)(v8 + 152) != v11 )
            return;
          *(_WORD *)(v8 + 154) = 1;
        }
      }
      *(_QWORD *)(v8 + 160) = v7;
      *(_BYTE *)(v8 + 152) = 1;
    }
    else
    {
      v4 = tip2::details::reason_string((tip2::details *)"reason::on_set_state_failed", a2);
      if ( *(_BYTE *)(v3 + 152) == v5 )
      {
        *(_QWORD *)(v3 + 160) = v4;
        *(_BYTE *)(v3 + 152) = 3;
        *(_WORD *)(v3 + 154) = 3;
      }
    }
  }
  else if ( !*(_BYTE *)(v2 + 152) )
  {
    *(_WORD *)(v2 + 154) = 16385;
LABEL_4:
    *(_BYTE *)(v2 + 152) = 3;
    *(_QWORD *)(v2 + 160) = 0LL;
  }
}
