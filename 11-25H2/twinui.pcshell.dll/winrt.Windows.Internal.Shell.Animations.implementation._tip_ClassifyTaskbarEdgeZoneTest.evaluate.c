/*
 * XREFs of ?evaluate@_tip_ClassifyTaskbarEdgeZoneTest@implementation@Animations@Shell@Internal@Windows@winrt@@QEAAXXZ
 * Callers:
 *     ?evaluate@?$merged_data@U_tip_ClassifyTaskbarEdgeZoneTest@implementation@Animations@Shell@Internal@Windows@winrt@@U1234567@@details@tip2@@EEAAXXZ
 * Callees:
 *     ?reason_string@details@tip2@@YAPEBDPEBD@Z
 */

void __fastcall winrt::Windows::Internal::Shell::Animations::implementation::_tip_ClassifyTaskbarEdgeZoneTest::evaluate(
        winrt::Windows::Internal::Shell::Animations::implementation::_tip_ClassifyTaskbarEdgeZoneTest *this,
        const char *a2)
{
  const char *v2; // rax
  __int64 v3; // r9
  __int64 v4; // rdx
  char v5; // r10
  __int64 v6; // rax

  if ( *((_BYTE *)this + 32) )
  {
    v6 = *((_QWORD *)this + 1);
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
    *(_QWORD *)(v6 + 160) = 0LL;
  }
  else
  {
    v2 = tip2::details::reason_string((tip2::details *)"reason::did_not_find_monitor_info", a2);
    v4 = *(_QWORD *)(v3 + 8);
    if ( *(_BYTE *)(v4 + 152) == v5 )
    {
      *(_BYTE *)(v4 + 152) = 3;
      *(_WORD *)(v4 + 154) = 1;
      *(_QWORD *)(v4 + 160) = v2;
    }
  }
}
