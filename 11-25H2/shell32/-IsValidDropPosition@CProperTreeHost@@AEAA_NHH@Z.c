/*
 * XREFs of ?IsValidDropPosition@CProperTreeHost@@AEAA_NHH@Z @ 0x180370E80
 * Callers:
 *     ?OnDragPosition@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAUIShellItemArray@@HH@Z @ 0x1803719E0 (-OnDragPosition@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAUIShellItemArray@@HH@Z.c)
 *     ?OnDrop@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAUIShellItemArray@@HKPEAK@Z @ 0x180371AC0 (-OnDrop@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAUIShellItemArray@@HKPEAK@Z.c)
 *     ?OnDropPosition@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAUIShellItemArray@@HH@Z @ 0x180371CD0 (-OnDropPosition@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAUIShellItemArray@@HH@Z.c)
 * Callees:
 *     ?GetPinnedSection@CProperTreeHost@@AEAA?AV?$optional@UPinnedSectionRange@CProperTreeHost@@@std@@XZ @ 0x18018EEBC (-GetPinnedSection@CProperTreeHost@@AEAA-AV-$optional@UPinnedSectionRange@CProperTreeHost@@@std@@.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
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
        return 1;
    }
    else if ( a2 > v6 && a2 < v7 )
    {
      return 1;
    }
  }
  return result;
}
