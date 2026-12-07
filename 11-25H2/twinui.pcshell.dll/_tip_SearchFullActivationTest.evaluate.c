/*
 * XREFs of ?evaluate@_tip_SearchFullActivationTest@@QEAAXXZ
 * Callers:
 *     ?evaluate@?$merged_data@U_tip_SearchFullActivationTest@@U1@@details@tip2@@EEAAXXZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61159592@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61480011@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62269594@@@details@wil@@QEAA_NXZ
 *     ?reason_string@details@tip2@@YAPEBDPEBD@Z
 */

void __fastcall _tip_SearchFullActivationTest::evaluate(_tip_SearchFullActivationTest *this, const char *a2)
{
  int v2; // eax
  const char *v4; // rax
  __int64 v5; // rdx
  const char *v6; // rdx
  const char *v7; // rax
  __int64 v8; // rcx
  char IsEnabled; // al
  const char *v10; // rdx
  int v11; // ecx
  const char *v12; // rdx
  bool v13; // al
  int v14; // ecx
  int v15; // eax
  __int64 v16; // r9
  const char *v17; // rax
  __int64 v18; // r9

  v2 = *((_DWORD *)this + 19);
  if ( v2 < 0 )
  {
    if ( v2 == -2144927148 || v2 == -2147009295 )
    {
      v4 = tip2::details::reason_string((tip2::details *)"Reason::activation_failure_package_not_registered", a2);
      v5 = *((_QWORD *)this + 1);
      if ( *(_BYTE *)(v5 + 152) )
      {
        return;
      }
      *(_WORD *)(v5 + 154) = 19;
    }
    else if ( (v2 & 0x1FFF0000) == 0x70000 && (unsigned int)(unsigned __int16)v2 - 15600 <= 0x63 )
    {
      v4 = tip2::details::reason_string((tip2::details *)"Reason::activation_failure_package_error", a2);
      v5 = *((_QWORD *)this + 1);
      if ( *(_BYTE *)(v5 + 152) )
      {
        return;
      }
      *(_WORD *)(v5 + 154) = 11;
    }
    else
    {
      v4 = tip2::details::reason_string((tip2::details *)"Reason::activation_failure", a2);
      v5 = *((_QWORD *)this + 1);
      if ( *(_BYTE *)(v5 + 152) )
      {
        return;
      }
      *(_WORD *)(v5 + 154) = 10;
    }
    goto LABEL_12;
  }
  if ( *((_BYTE *)this + 83) )
  {
    v4 = tip2::details::reason_string((tip2::details *)"Reason::view_destroyed_when_search_activates", a2);
    v5 = *((_QWORD *)this + 1);
    if ( !*(_BYTE *)(v5 + 152) )
    {
      *(_WORD *)(v5 + 154) = 18;
LABEL_12:
      *(_BYTE *)(v5 + 152) = 3;
LABEL_13:
      *(_QWORD *)(v5 + 160) = v4;
      return;
    }
    return;
  }
  if ( !*((_BYTE *)this + 26) || *((_DWORD *)this + 4) != 2 )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61480011>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61480011>::GetImpl'::`2'::impl)
      && *((_BYTE *)this + 24) )
    {
LABEL_23:
      v4 = tip2::details::reason_string((tip2::details *)"Reason::activation_test_timeout", v6);
      v5 = *((_QWORD *)this + 1);
      if ( !*(_BYTE *)(v5 + 152) )
      {
        *(_BYTE *)(v5 + 152) = 3;
        *(_WORD *)(v5 + 154) = 8;
        goto LABEL_13;
      }
      return;
    }
    if ( *((_BYTE *)this + 26) )
    {
      v7 = tip2::details::reason_string((tip2::details *)"Reason::hidden", v6);
      v8 = *((_QWORD *)this + 1);
      if ( *(_BYTE *)(v8 + 152) )
      {
        return;
      }
      *(_WORD *)(v8 + 154) = 2;
LABEL_28:
      *(_BYTE *)(v8 + 152) = 4;
      goto LABEL_29;
    }
    if ( *((_BYTE *)this + 27) )
    {
      v4 = tip2::details::reason_string((tip2::details *)"Reason::consolidated", v6);
      v5 = *((_QWORD *)this + 1);
      if ( !*(_BYTE *)(v5 + 152) )
      {
        *(_BYTE *)(v5 + 152) = 4;
        *(_WORD *)(v5 + 154) = 3;
        goto LABEL_13;
      }
      return;
    }
    if ( *((_BYTE *)this + 28) )
    {
      v7 = tip2::details::reason_string((tip2::details *)"Reason::dismissed", v6);
      v8 = *((_QWORD *)this + 1);
      if ( *(_BYTE *)(v8 + 152) )
      {
        return;
      }
      *(_WORD *)(v8 + 154) = 7;
      goto LABEL_28;
    }
    if ( *((_DWORD *)this + 4) == 4 )
    {
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61159592>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61159592>::GetImpl'::`2'::impl)
        && *((_BYTE *)this + 32) )
      {
        goto LABEL_39;
      }
      if ( *((_DWORD *)this + 5) == *((_DWORD *)this + 4) )
      {
        v4 = tip2::details::reason_string((tip2::details *)"Reason::activated_again_same_source", v6);
        v5 = *((_QWORD *)this + 1);
        if ( *(_BYTE *)(v5 + 152) )
        {
          return;
        }
        *(_BYTE *)(v5 + 152) = 3;
        goto LABEL_44;
      }
      IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_62269594>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_62269594>::GetImpl'::`2'::impl);
      v11 = *((_DWORD *)this + 5);
      if ( IsEnabled )
      {
        if ( v11 )
        {
          v7 = tip2::details::reason_string((tip2::details *)"Reason::activated_again", v10);
          v8 = *((_QWORD *)this + 1);
          if ( *(_BYTE *)(v8 + 152) )
          {
            return;
          }
          *(_BYTE *)(v8 + 152) = 2;
LABEL_49:
          *(_WORD *)(v8 + 154) = 1;
          goto LABEL_29;
        }
      }
      else if ( v11 )
      {
        v4 = tip2::details::reason_string((tip2::details *)"Reason::activated_again", v10);
        v5 = *((_QWORD *)this + 1);
        if ( !*(_BYTE *)(v5 + 152) )
        {
          *(_WORD *)(v5 + 154) = 1;
          goto LABEL_12;
        }
        return;
      }
      if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_61159592>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61159592>::GetImpl'::`2'::impl)
        && *((_BYTE *)this + 33) )
      {
LABEL_39:
        v7 = tip2::details::reason_string((tip2::details *)"Reason::prelaunch_skipped", v6);
        v8 = *((_QWORD *)this + 1);
        if ( *(_BYTE *)(v8 + 152) )
        {
          return;
        }
        *(_BYTE *)(v8 + 152) = 4;
        *(_WORD *)(v8 + 154) = 17;
LABEL_29:
        *(_QWORD *)(v8 + 160) = v7;
        return;
      }
      if ( !*((_BYTE *)this + 81) )
      {
        v4 = tip2::details::reason_string((tip2::details *)"Reason::unexpected_navigation_state_during_prelaunch", v6);
        v5 = *((_QWORD *)this + 1);
        if ( !*(_BYTE *)(v5 + 152) )
        {
          *(_WORD *)(v5 + 154) = 15;
          goto LABEL_12;
        }
        return;
      }
      if ( *((_BYTE *)this + 80) )
      {
        v4 = tip2::details::reason_string((tip2::details *)"Reason::view_visible_during_prelaunch", v6);
        v5 = *((_QWORD *)this + 1);
        if ( !*(_BYTE *)(v5 + 152) )
        {
          *(_WORD *)(v5 + 154) = 14;
          goto LABEL_12;
        }
        return;
      }
      if ( *((_BYTE *)this + 82) )
      {
        v4 = tip2::details::reason_string((tip2::details *)"Reason::prelaunch_deferral_timeout", v6);
        v5 = *((_QWORD *)this + 1);
        if ( !*(_BYTE *)(v5 + 152) )
        {
          *(_WORD *)(v5 + 154) = 9;
          goto LABEL_12;
        }
        return;
      }
LABEL_87:
      v16 = *((_QWORD *)this + 1);
      if ( (*(_DWORD *)(v16 + 56) & 0x200) != 0 )
      {
        if ( *((_BYTE *)this + 35) )
        {
          v17 = tip2::details::reason_string((tip2::details *)"Reason::invalid_hwnd", v6);
          if ( !*(_BYTE *)(v18 + 152) )
          {
            *(_BYTE *)(v18 + 152) = 2;
            *(_WORD *)(v18 + 154) = 6;
            *(_QWORD *)(v18 + 160) = v17;
          }
          return;
        }
        if ( *(_BYTE *)(v16 + 152) )
        {
          return;
        }
        *(_BYTE *)(v16 + 152) = 1;
        *(_WORD *)(v16 + 154) = 0x8000;
      }
      else
      {
        if ( *(_BYTE *)(v16 + 152) )
        {
          return;
        }
        *(_BYTE *)(v16 + 152) = 3;
        *(_WORD *)(v16 + 154) = 16385;
      }
      *(_QWORD *)(v16 + 160) = 0LL;
      return;
    }
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61480011>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61480011>::GetImpl'::`2'::impl) )
    {
      v13 = *((_BYTE *)this + 24) || *((_BYTE *)this + 32) && !*((_BYTE *)this + 29) && !*((_BYTE *)this + 34);
      v14 = *((_DWORD *)this + 5);
      if ( v14 == *((_DWORD *)this + 4) && !v13 )
      {
        goto LABEL_73;
      }
      if ( v14 && !v13 )
      {
        goto LABEL_77;
      }
    }
    else
    {
      v15 = *((_DWORD *)this + 5);
      if ( v15 == *((_DWORD *)this + 4) )
      {
LABEL_73:
        v4 = tip2::details::reason_string((tip2::details *)"Reason::activated_again_same_source", v12);
        v5 = *((_QWORD *)this + 1);
        if ( *(_BYTE *)(v5 + 152) )
        {
          return;
        }
        *(_BYTE *)(v5 + 152) = 4;
LABEL_44:
        *(_WORD *)(v5 + 154) = 5;
        goto LABEL_13;
      }
      if ( v15 )
      {
LABEL_77:
        v7 = tip2::details::reason_string((tip2::details *)"Reason::activated_again", v12);
        v8 = *((_QWORD *)this + 1);
        if ( *(_BYTE *)(v8 + 152) )
        {
          return;
        }
        *(_BYTE *)(v8 + 152) = 4;
        goto LABEL_49;
      }
    }
    if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_61480011>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61480011>::GetImpl'::`2'::impl)
      && *((_BYTE *)this + 24) )
    {
      goto LABEL_23;
    }
    if ( !*((_BYTE *)this + 29) && !*((_BYTE *)this + 34) )
    {
      v4 = tip2::details::reason_string((tip2::details *)"Reason::unexpected_navigation_state_during_launch", v6);
      v5 = *((_QWORD *)this + 1);
      if ( !*(_BYTE *)(v5 + 152) )
      {
        *(_WORD *)(v5 + 154) = 16;
        goto LABEL_12;
      }
      return;
    }
    goto LABEL_87;
  }
  v4 = tip2::details::reason_string((tip2::details *)"Reason::hidden_by_launcher_timeout", a2);
  v5 = *((_QWORD *)this + 1);
  if ( !*(_BYTE *)(v5 + 152) )
  {
    *(_WORD *)(v5 + 154) = 4;
    goto LABEL_12;
  }
}
