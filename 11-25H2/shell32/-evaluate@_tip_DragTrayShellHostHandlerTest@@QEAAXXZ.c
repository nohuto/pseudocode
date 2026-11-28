/*
 * XREFs of ?evaluate@_tip_DragTrayShellHostHandlerTest@@QEAAXXZ @ 0x1804839F4
 * Callers:
 *     ?evaluate@?$merged_data@U_tip_DragTrayShellHostHandlerTest@@U1@@details@tip2@@EEAAXXZ @ 0x1804839E0 (-evaluate@-$merged_data@U_tip_DragTrayShellHostHandlerTest@@U1@@details@tip2@@EEAAXXZ.c)
 * Callees:
 *     ?reason_string@details@tip2@@YAPEBDPEBD@Z @ 0x180127AA4 (-reason_string@details@tip2@@YAPEBDPEBD@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DTF_Test@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1802B0244 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DTF_Test@@@details@wil@@QEAA_NW4R.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DTMFFABF_Test@@@details@wil@@QEAA_NXZ @ 0x1802F997C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DTMFFABF_Test@@@deta_ea_1802F997C.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_BFDTSHH_Test@@@details@wil@@QEAA_NXZ @ 0x180483464 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_BFDTSHH_Test@@@details@wil@@QEAA_.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DTS_Test@@@details@wil@@QEAA_NXZ @ 0x180483528 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DTS_Test@@@details@wil@@QEAA_NXZ.c)
 */

void __fastcall _tip_DragTrayShellHostHandlerTest::evaluate(_tip_DragTrayShellHostHandlerTest *this)
{
  __int64 v2; // rcx
  const char *v3; // rdx
  const char *v4; // rax
  __int64 v5; // rdx
  const char *v6; // rax
  __int64 v7; // rdx
  const char *v8; // rdx
  const char *v9; // rax
  __int64 v10; // rcx

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DTF_Test>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DTF_Test>::GetImpl'::`2'::impl);
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_BFDTSHH_Test>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_BFDTSHH_Test>::GetImpl'::`2'::impl) )
  {
    v2 = *((_QWORD *)this + 1);
    if ( *(_QWORD *)(v2 + 80) )
    {
      if ( *(_BYTE *)(v2 + 152) )
        return;
      *(_WORD *)(v2 + 154) = 0x4000;
      goto LABEL_5;
    }
  }
  v2 = *((_QWORD *)this + 1);
  if ( (*(_DWORD *)(v2 + 56) & 0x200) != 0 )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DTS_Test>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DTS_Test>::GetImpl'::`2'::impl)
      && *((_BYTE *)this + 26) )
    {
      v4 = tip2::details::reason_string((tip2::details *)"reason::dragtray_settings_disabled", v3);
      v5 = *((_QWORD *)this + 1);
      if ( *(_BYTE *)(v5 + 152) )
        return;
      *(_WORD *)(v5 + 154) = 12;
LABEL_52:
      *(_QWORD *)(v5 + 160) = v4;
      *(_BYTE *)(v5 + 152) = 1;
      return;
    }
    if ( *((_BYTE *)this + 25) )
    {
      v6 = tip2::details::reason_string((tip2::details *)"reason::invalid_drag", v3);
      v7 = *((_QWORD *)this + 1);
      if ( *(_BYTE *)(v7 + 152) )
        return;
      *(_WORD *)(v7 + 154) = 11;
    }
    else if ( *((_BYTE *)this + 16) )
    {
      v6 = tip2::details::reason_string((tip2::details *)"reason::dragging_multiple_files", v3);
      v7 = *((_QWORD *)this + 1);
      if ( *(_BYTE *)(v7 + 152) )
        return;
      *(_WORD *)(v7 + 154) = 1;
    }
    else if ( *((_BYTE *)this + 17) )
    {
      v6 = tip2::details::reason_string((tip2::details *)"reason::dragging_cloud_file", v3);
      v7 = *((_QWORD *)this + 1);
      if ( *(_BYTE *)(v7 + 152) )
        return;
      *(_WORD *)(v7 + 154) = 2;
    }
    else if ( *((_BYTE *)this + 18) )
    {
      v6 = tip2::details::reason_string((tip2::details *)"reason::dragging_directory", v3);
      v7 = *((_QWORD *)this + 1);
      if ( *(_BYTE *)(v7 + 152) )
        return;
      *(_WORD *)(v7 + 154) = 3;
    }
    else if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DTMFFABF_Test>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DTMFFABF_Test>::GetImpl'::`2'::impl)
           && *((_BYTE *)this + 19) )
    {
      v6 = tip2::details::reason_string((tip2::details *)"reason::dragging_shortcut", v8);
      v7 = *((_QWORD *)this + 1);
      if ( *(_BYTE *)(v7 + 152) )
        return;
      *(_WORD *)(v7 + 154) = 10;
    }
    else
    {
      if ( !*((_BYTE *)this + 20) )
      {
        v6 = tip2::details::reason_string((tip2::details *)"reason::drag_notify_failed", v8);
        v7 = *((_QWORD *)this + 1);
        if ( *(_BYTE *)(v7 + 152) )
          return;
        *(_BYTE *)(v7 + 152) = 4;
        *(_WORD *)(v7 + 154) = 4;
LABEL_17:
        *(_QWORD *)(v7 + 160) = v6;
        return;
      }
      if ( *((_BYTE *)this + 21) )
      {
        if ( *((_BYTE *)this + 22) )
        {
          if ( !*((_BYTE *)this + 23) )
          {
            v6 = tip2::details::reason_string((tip2::details *)"reason::drop_notify_failed", v8);
            v7 = *((_QWORD *)this + 1);
            if ( *(_BYTE *)(v7 + 152) )
              return;
            *(_WORD *)(v7 + 154) = 7;
            goto LABEL_16;
          }
          if ( *((_BYTE *)this + 24) )
          {
            if ( !*((_BYTE *)this + 28) )
            {
              v4 = tip2::details::reason_string((tip2::details *)"reason::shellhost_invoked_successfully", v8);
              v5 = *((_QWORD *)this + 1);
              if ( *(_BYTE *)(v5 + 152) )
                return;
              *(_WORD *)(v5 + 154) = 9;
              goto LABEL_52;
            }
            v9 = tip2::details::reason_string((tip2::details *)"reason::conversation_invoke_failed", v8);
            v10 = *((_QWORD *)this + 1);
            if ( *(_BYTE *)(v10 + 152) )
              return;
            *(_WORD *)(v10 + 154) = 13;
          }
          else
          {
            v9 = tip2::details::reason_string((tip2::details *)"reason::shellhost_dismiss_failed", v8);
            v10 = *((_QWORD *)this + 1);
            if ( *(_BYTE *)(v10 + 152) )
              return;
            *(_WORD *)(v10 + 154) = 8;
          }
        }
        else
        {
          v9 = tip2::details::reason_string((tip2::details *)"reason::shellhost_launch_failed", v8);
          v10 = *((_QWORD *)this + 1);
          if ( *(_BYTE *)(v10 + 152) )
            return;
          *(_WORD *)(v10 + 154) = 6;
        }
        *(_BYTE *)(v10 + 152) = 3;
        *(_QWORD *)(v10 + 160) = v9;
        return;
      }
      v6 = tip2::details::reason_string((tip2::details *)"reason::drag_item_invalid", v8);
      v7 = *((_QWORD *)this + 1);
      if ( *(_BYTE *)(v7 + 152) )
        return;
      *(_WORD *)(v7 + 154) = 5;
    }
LABEL_16:
    *(_BYTE *)(v7 + 152) = 4;
    goto LABEL_17;
  }
  if ( !*(_BYTE *)(v2 + 152) )
  {
    *(_WORD *)(v2 + 154) = 16385;
LABEL_5:
    *(_BYTE *)(v2 + 152) = 3;
    *(_QWORD *)(v2 + 160) = 0LL;
  }
}
