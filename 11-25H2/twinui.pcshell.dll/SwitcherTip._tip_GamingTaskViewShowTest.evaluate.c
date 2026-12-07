/*
 * XREFs of ?evaluate@_tip_GamingTaskViewShowTest@SwitcherTip@@QEAAXXZ
 * Callers:
 *     ?evaluate@?$merged_data@U_tip_GamingTaskViewShowTest@SwitcherTip@@U12@@details@tip2@@EEAAXXZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60761441@@@details@wil@@QEAA_NXZ
 *     ?reason_string@details@tip2@@YAPEBDPEBD@Z
 */

void __fastcall SwitcherTip::_tip_GamingTaskViewShowTest::evaluate(SwitcherTip::_tip_GamingTaskViewShowTest *this)
{
  __int64 v2; // rcx
  const char *v3; // rdx
  const char *v4; // rax
  __int64 v5; // rdx
  const char *v6; // rax
  __int64 v7; // rcx
  __int64 v8; // r9
  const char *v9; // rax
  __int64 v10; // r9
  __int64 v11; // rax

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
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_60761441>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60761441>::GetImpl'::`2'::impl) )
  {
    if ( *((_BYTE *)this + 17) )
    {
LABEL_6:
      v4 = tip2::details::reason_string((tip2::details *)"reason::cancelled", v3);
      v5 = *((_QWORD *)this + 1);
      if ( *(_BYTE *)(v5 + 152) )
      {
        return;
      }
      *(_BYTE *)(v5 + 152) = 4;
      *(_WORD *)(v5 + 154) = 3;
      goto LABEL_8;
    }
    if ( *((_BYTE *)this + 16) && *(_QWORD *)(*((_QWORD *)this + 1) + 80LL) )
    {
      v6 = tip2::details::reason_string((tip2::details *)"reason::shown_with_errors", v3);
      v7 = *((_QWORD *)this + 1);
      if ( !*(_BYTE *)(v7 + 152) )
      {
        *(_QWORD *)(v7 + 160) = v6;
        *(_BYTE *)(v7 + 152) = 2;
        *(_WORD *)(v7 + 154) = 2;
      }
      return;
    }
    v8 = *((_QWORD *)this + 1);
    if ( *(_QWORD *)(v8 + 80) )
    {
      if ( !*(_BYTE *)(v8 + 152) )
      {
        *(_BYTE *)(v8 + 152) = 3;
        *(_WORD *)(v8 + 154) = 0x4000;
        *(_QWORD *)(v8 + 160) = 0LL;
      }
      return;
    }
    if ( !*((_BYTE *)this + 16) )
    {
      v9 = tip2::details::reason_string((tip2::details *)"reason::not_shown", v3);
      if ( !*(_BYTE *)(v10 + 152) )
      {
        *(_BYTE *)(v10 + 152) = 3;
        *(_WORD *)(v10 + 154) = 1;
        *(_QWORD *)(v10 + 160) = v9;
      }
      return;
    }
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_60761441>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60761441>::GetImpl'::`2'::impl) )
  {
    if ( *((_DWORD *)this + 5) == -2147023673 )
    {
      goto LABEL_6;
    }
    if ( !*((_BYTE *)this + 28) )
    {
      v4 = tip2::details::reason_string((tip2::details *)"reason::failed_signal_show", v3);
      v5 = *((_QWORD *)this + 1);
      if ( *(_BYTE *)(v5 + 152) )
      {
        return;
      }
      *(_BYTE *)(v5 + 152) = 3;
      *(_WORD *)(v5 + 154) = 4;
      goto LABEL_8;
    }
    if ( !*((_BYTE *)this + 16) )
    {
      v4 = tip2::details::reason_string((tip2::details *)"reason::not_shown", v3);
      v5 = *((_QWORD *)this + 1);
      if ( *(_BYTE *)(v5 + 152) )
      {
        return;
      }
      *(_BYTE *)(v5 + 152) = 3;
      *(_WORD *)(v5 + 154) = 1;
LABEL_8:
      *(_QWORD *)(v5 + 160) = v4;
      return;
    }
  }
  v11 = *((_QWORD *)this + 1);
  if ( !*(_BYTE *)(v11 + 152) )
  {
    *(_BYTE *)(v11 + 152) = 1;
    *(_WORD *)(v11 + 154) = 0x8000;
    *(_QWORD *)(v11 + 160) = 0LL;
  }
}
