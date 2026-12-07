/*
 * XREFs of ?IsValidDropPosition@CProperTreeHost@@AEAA_NHH@Z
 * Callers:
 *     ?OnDragPosition@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAUIShellItemArray@@HH@Z
 *     ?OnDrop@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAUIShellItemArray@@HKPEAK@Z
 *     ?OnDropPosition@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAUIShellItemArray@@HH@Z
 * Callees:
 *     ?GetPinnedSection@CProperTreeHost@@AEAA?AV?$optional@UPinnedSectionRange@CProperTreeHost@@@std@@XZ
 *     __security_check_cookie
 */

bool __fastcall CProperTreeHost::IsValidDropPosition(CProperTreeHost *this, int a2, int a3)
{
  bool result; // al
  int v6; // [rsp+20h] [rbp-28h] BYREF
  int v7; // [rsp+24h] [rbp-24h]
  char v8; // [rsp+28h] [rbp-20h]

  CProperTreeHost::GetPinnedSection(this, (__int64)&v6);
  result = 0;
  if ( v8 )
  {
    if ( a3 < v6 || a3 >= v7 )
    {
      if ( a2 > v6 && a2 <= v7 )
      {
        return 1;
      }
    }
    else if ( a2 > v6 && a2 < v7 )
    {
      return 1;
    }
  }
  return result;
}
