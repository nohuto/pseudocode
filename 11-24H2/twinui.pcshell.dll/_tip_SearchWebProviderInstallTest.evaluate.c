/*
 * XREFs of ?evaluate@_tip_SearchWebProviderInstallTest@@QEAAXXZ
 * Callers:
 *     ?evaluate@?$merged_data@U_tip_SearchWebProviderInstallTest@@U1@@details@tip2@@EEAAXXZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_54865932@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?reason_string@details@tip2@@YAPEBDPEBD@Z
 */

void __fastcall _tip_SearchWebProviderInstallTest::evaluate(_tip_SearchWebProviderInstallTest *this)
{
  const char *v2; // rdx
  const char *v3; // rax
  __int64 v4; // rdx
  char v5; // r10
  char v6; // r10
  char v7; // r10
  char v8; // r10
  char v9; // r10
  __int64 v10; // r9
  const char *v11; // rax
  __int64 v12; // r9
  char v13; // r10

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_54865932>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_54865932>::GetImpl'::`2'::impl);
  if ( *((_BYTE *)this + 20) )
  {
    v3 = tip2::details::reason_string((tip2::details *)"Reason::install_package_regkeys_not_set", v2);
    v4 = *((_QWORD *)this + 1);
    if ( *(_BYTE *)(v4 + 152) != v5 )
    {
      return;
    }
    *(_WORD *)(v4 + 154) = 1;
    goto LABEL_4;
  }
  if ( *((_BYTE *)this + 169) )
  {
    v3 = tip2::details::reason_string((tip2::details *)"Reason::app_uninstalled_by_user", v2);
    v4 = *((_QWORD *)this + 1);
    if ( *(_BYTE *)(v4 + 152) == v6 )
    {
      *(_WORD *)(v4 + 154) = 6;
LABEL_4:
      *(_BYTE *)(v4 + 152) = 4;
LABEL_5:
      *(_QWORD *)(v4 + 160) = v3;
    }
  }
  else if ( !*((_BYTE *)this + 56) || *((_BYTE *)this + 168) )
  {
    if ( *((_BYTE *)this + 57) )
    {
      v10 = *((_QWORD *)this + 1);
      if ( (*(_DWORD *)(v10 + 56) & 0x200) != 0 )
      {
        if ( *((int *)this + 24) < 0 )
        {
          v11 = tip2::details::reason_string((tip2::details *)"Reason::app_installed_regkey_set_failed", v2);
          if ( *(_BYTE *)(v12 + 152) == v13 )
          {
            *(_BYTE *)(v12 + 152) = 2;
            *(_WORD *)(v12 + 154) = 4;
            *(_QWORD *)(v12 + 160) = v11;
          }
          return;
        }
        if ( *(_BYTE *)(v10 + 152) )
        {
          return;
        }
        *(_BYTE *)(v10 + 152) = 1;
        *(_WORD *)(v10 + 154) = 0x8000;
      }
      else
      {
        if ( *(_BYTE *)(v10 + 152) )
        {
          return;
        }
        *(_BYTE *)(v10 + 152) = 3;
        *(_WORD *)(v10 + 154) = 16385;
      }
      *(_QWORD *)(v10 + 160) = 0LL;
      return;
    }
    if ( *((_BYTE *)this + 168) )
    {
      v3 = tip2::details::reason_string((tip2::details *)"Reason::app_update_not_registered", v2);
      v4 = *((_QWORD *)this + 1);
      if ( *(_BYTE *)(v4 + 152) == v9 )
      {
        *(_BYTE *)(v4 + 152) = 3;
        *(_WORD *)(v4 + 154) = 5;
        goto LABEL_5;
      }
    }
    else
    {
      v3 = tip2::details::reason_string((tip2::details *)"Reason::app_not_registered", v2);
      v4 = *((_QWORD *)this + 1);
      if ( *(_BYTE *)(v4 + 152) == v8 )
      {
        *(_BYTE *)(v4 + 152) = 3;
        *(_WORD *)(v4 + 154) = 3;
        goto LABEL_5;
      }
    }
  }
  else
  {
    v3 = tip2::details::reason_string((tip2::details *)"Reason::app_already_installed", v2);
    v4 = *((_QWORD *)this + 1);
    if ( *(_BYTE *)(v4 + 152) == v7 )
    {
      *(_WORD *)(v4 + 154) = 2;
      goto LABEL_4;
    }
  }
}
