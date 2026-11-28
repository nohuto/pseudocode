/*
 * XREFs of ?evaluate@_tip_RunDialogLaunchTipTest@@QEAAXXZ @ 0x1802BCAE4
 * Callers:
 *     ?evaluate@?$merged_data@U_tip_RunDialogLaunchTipTest@@U1@@details@tip2@@EEAAXXZ @ 0x1802BC980 (-evaluate@-$merged_data@U_tip_RunDialogLaunchTipTest@@U1@@details@tip2@@EEAAXXZ.c)
 * Callees:
 *     ?reason_string@details@tip2@@YAPEBDPEBD@Z @ 0x180127AA4 (-reason_string@details@tip2@@YAPEBDPEBD@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_57156807@@@details@wil@@QEAA_NXZ @ 0x1802BC1CC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_57156807@@@details@wil@@QEAA_NXZ.c)
 */

void __fastcall _tip_RunDialogLaunchTipTest::evaluate(_tip_RunDialogLaunchTipTest *this, const char *a2)
{
  __int64 v2; // r9
  const char *v4; // rax
  __int64 v5; // r9
  __int64 v6; // r9
  const char *v7; // r10
  const char *v8; // rdx
  const char *v9; // rax
  __int64 v10; // rcx

  v2 = *((_QWORD *)this + 1);
  if ( (*(_DWORD *)(v2 + 56) & 0x200) == 0 )
  {
    if ( !*(_BYTE *)(v2 + 152) )
    {
      *(_QWORD *)(v2 + 160) = 0LL;
      *(_BYTE *)(v2 + 152) = 3;
      *(_WORD *)(v2 + 154) = 16385;
    }
    return;
  }
  if ( *((_BYTE *)this + 16) )
  {
    v4 = tip2::details::reason_string((tip2::details *)"reason::success_run_dialog_presented", a2);
    if ( *(_BYTE *)(v5 + 152) )
      return;
    *(_BYTE *)(v5 + 152) = 1;
    *(_WORD *)(v5 + 154) = 1;
    goto LABEL_7;
  }
  if ( *((_BYTE *)this + 17) )
  {
    v4 = tip2::details::reason_string((tip2::details *)"reason::success_run_dialog_reactivated", a2);
    if ( *(_BYTE *)(v5 + 152) )
      return;
    *(_BYTE *)(v5 + 152) = 1;
    *(_WORD *)(v5 + 154) = 2;
LABEL_7:
    *(_QWORD *)(v5 + 160) = v4;
    return;
  }
  if ( *((_BYTE *)this + 18) )
  {
    v7 = tip2::details::reason_string((tip2::details *)"reason::failure_run_dialog_thread_not_created", a2);
    if ( !*(_BYTE *)(v6 + 152) )
    {
      *(_QWORD *)(v6 + 160) = v7;
      *(_BYTE *)(v6 + 152) = 3;
      *(_WORD *)(v6 + 154) = 3;
    }
  }
  else if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_57156807>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_57156807>::GetImpl'::`2'::impl) )
  {
    if ( *((_BYTE *)this + 19) )
    {
      v9 = tip2::details::reason_string((tip2::details *)"reason::failure_run_dialog_launch_failed", v8);
      v10 = *((_QWORD *)this + 1);
      if ( !*(_BYTE *)(v10 + 152) )
      {
        *(_BYTE *)(v10 + 152) = 3;
        *(_WORD *)(v10 + 154) = 4;
        *(_QWORD *)(v10 + 160) = v9;
      }
    }
  }
}
