/*
 * XREFs of ?evaluate@_tip_GamingTaskViewDismissTest@SwitcherTip@@QEAAXXZ
 * Callers:
 *     ?evaluate@?$merged_data@U_tip_GamingTaskViewDismissTest@SwitcherTip@@U12@@details@tip2@@EEAAXXZ
 * Callees:
 *     ?reason_string@details@tip2@@YAPEBDPEBD@Z
 */

void __fastcall SwitcherTip::_tip_GamingTaskViewDismissTest::evaluate(
        SwitcherTip::_tip_GamingTaskViewDismissTest *this,
        const char *a2)
{
  __int64 v2; // r9
  const char *v3; // rax
  __int64 v4; // r9
  char v5; // r10
  char v6; // r10

  v2 = *((_QWORD *)this + 1);
  if ( (*(_DWORD *)(v2 + 56) & 0x200) == 0 )
  {
    if ( *(_BYTE *)(v2 + 152) )
    {
      return;
    }
    *(_BYTE *)(v2 + 152) = 3;
    *(_WORD *)(v2 + 154) = 16385;
    goto LABEL_16;
  }
  if ( *((_DWORD *)this + 5) == -2147023673 )
  {
    v3 = tip2::details::reason_string((tip2::details *)"reason::cancelled", a2);
    if ( *(_BYTE *)(v4 + 152) )
    {
      return;
    }
    *(_BYTE *)(v4 + 152) = 4;
    *(_WORD *)(v4 + 154) = 3;
    goto LABEL_7;
  }
  if ( !*((_BYTE *)this + 16) )
  {
    v3 = tip2::details::reason_string((tip2::details *)"reason::failed_signal_dismiss", a2);
    if ( *(_BYTE *)(v4 + 152) != v5 )
    {
      return;
    }
    *(_BYTE *)(v4 + 152) = 3;
    *(_WORD *)(v4 + 154) = 1;
    goto LABEL_7;
  }
  if ( !*((_BYTE *)this + 17) )
  {
    v3 = tip2::details::reason_string((tip2::details *)"reason::dismissed_failed", a2);
    if ( *(_BYTE *)(v4 + 152) != v6 )
    {
      return;
    }
    *(_BYTE *)(v4 + 152) = 3;
    *(_WORD *)(v4 + 154) = 2;
LABEL_7:
    *(_QWORD *)(v4 + 160) = v3;
    return;
  }
  if ( *(_BYTE *)(v2 + 152) )
  {
    return;
  }
  *(_BYTE *)(v2 + 152) = 1;
  *(_WORD *)(v2 + 154) = 0x8000;
LABEL_16:
  *(_QWORD *)(v2 + 160) = 0LL;
}
