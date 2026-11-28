/*
 * XREFs of ?evaluate@_tip_LockScreenSettingsListReloadTest@@QEAAXXZ @ 0x1801CBB48
 * Callers:
 *     ?evaluate@?$merged_data@U_tip_LockScreenSettingsListReloadTest@@U1@@details@tip2@@EEAAXXZ @ 0x1801CB4D0 (-evaluate@-$merged_data@U_tip_LockScreenSettingsListReloadTest@@U1@@details@tip2@@EEAAXXZ.c)
 * Callees:
 *     ?reason_string@details@tip2@@YAPEBDPEBD@Z @ 0x1800ECF60 (-reason_string@details@tip2@@YAPEBDPEBD@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_64517893@@@details@wil@@QEAA_NXZ @ 0x1801CA2C0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_64517893@@@details@wil@@QEAA_NXZ.c)
 */

void __fastcall _tip_LockScreenSettingsListReloadTest::evaluate(
        _tip_LockScreenSettingsListReloadTest *this,
        const char *a2)
{
  __int64 v2; // r9
  const char *v4; // rax
  __int64 v5; // r9
  const char *v6; // rdx
  const char *v7; // rax
  __int64 v8; // rdx
  const char *v9; // rax
  __int64 v10; // rcx
  int v11; // ecx
  const char *v12; // rax
  __int64 v13; // rcx
  int v14; // eax

  v2 = *((_QWORD *)this + 1);
  if ( (*(_DWORD *)(v2 + 56) & 0x200) == 0 )
  {
    if ( !*(_BYTE *)(v2 + 152) )
    {
      *(_BYTE *)(v2 + 152) = 3;
      *(_WORD *)(v2 + 154) = 16385;
      *(_QWORD *)(v2 + 160) = 0LL;
    }
    return;
  }
  if ( *((int *)this + 18) < 0 )
  {
    v4 = tip2::details::reason_string((tip2::details *)"reason::exception", a2);
    if ( *(_BYTE *)(v5 + 152) )
      return;
    *(_WORD *)(v5 + 154) = 5;
LABEL_7:
    *(_BYTE *)(v5 + 152) = 3;
    goto LABEL_8;
  }
  if ( *((_BYTE *)this + 36) )
  {
    v4 = tip2::details::reason_string((tip2::details *)"reason::factory_creation_failed", a2);
    if ( *(_BYTE *)(v5 + 152) )
      return;
    *(_WORD *)(v5 + 154) = 1;
    goto LABEL_7;
  }
  if ( *((_BYTE *)this + 37) )
  {
    v4 = tip2::details::reason_string((tip2::details *)"reason::strong_ref_failed", a2);
    if ( *(_BYTE *)(v5 + 152) )
      return;
    *(_BYTE *)(v5 + 152) = 4;
    *(_WORD *)(v5 + 154) = 8;
LABEL_8:
    *(_QWORD *)(v5 + 160) = v4;
    return;
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_64517893>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_64517893>::GetImpl'::`2'::impl)
    && *((_BYTE *)this + 39) )
  {
    v7 = tip2::details::reason_string((tip2::details *)"reason::setting_list_not_created", v6);
    v8 = *((_QWORD *)this + 1);
    if ( *(_BYTE *)(v8 + 152) )
      return;
    *(_BYTE *)(v8 + 152) = 4;
    *(_WORD *)(v8 + 154) = 9;
LABEL_35:
    *(_QWORD *)(v8 + 160) = v7;
    return;
  }
  if ( *((_BYTE *)this + 38) )
  {
    v9 = tip2::details::reason_string((tip2::details *)"reason::widget_creation_failed", v6);
    v10 = *((_QWORD *)this + 1);
    if ( !*(_BYTE *)(v10 + 152) )
    {
      *(_BYTE *)(v10 + 152) = 3;
      *(_WORD *)(v10 + 154) = 2;
      *(_QWORD *)(v10 + 160) = v9;
    }
  }
  else
  {
    v11 = *((_DWORD *)this + 5);
    if ( v11 == *((_DWORD *)this + 6) + *((_DWORD *)this + 7) )
    {
      v14 = *((_DWORD *)this + 4);
      if ( v14 < v11 || *((_DWORD *)this + 8) == v14 - v11 )
      {
        if ( v11 )
        {
          v7 = tip2::details::reason_string((tip2::details *)"reason::widget_list_reloaded", v6);
          v8 = *((_QWORD *)this + 1);
          if ( *(_BYTE *)(v8 + 152) )
            return;
          *(_WORD *)(v8 + 154) = 7;
        }
        else
        {
          v7 = tip2::details::reason_string((tip2::details *)"reason::widget_list_cleared", v6);
          v8 = *((_QWORD *)this + 1);
          if ( *(_BYTE *)(v8 + 152) )
            return;
          *(_WORD *)(v8 + 154) = 6;
        }
        *(_BYTE *)(v8 + 152) = 1;
      }
      else
      {
        v7 = tip2::details::reason_string((tip2::details *)"reason::removed_count_mismatch", v6);
        v8 = *((_QWORD *)this + 1);
        if ( *(_BYTE *)(v8 + 152) )
          return;
        *(_BYTE *)(v8 + 152) = 3;
        *(_WORD *)(v8 + 154) = 4;
      }
      goto LABEL_35;
    }
    v12 = tip2::details::reason_string((tip2::details *)"reason::new_count_mismatch", v6);
    v13 = *((_QWORD *)this + 1);
    if ( !*(_BYTE *)(v13 + 152) )
    {
      *(_QWORD *)(v13 + 160) = v12;
      *(_BYTE *)(v13 + 152) = 3;
      *(_WORD *)(v13 + 154) = 3;
    }
  }
}
