/*
 * XREFs of ?GetUserValue@StartList@@AEAAJPEAGIAEAVCRegKey@ATL@@@Z @ 0x1803A1928
 * Callers:
 *     ?LoadSettings@StartList@@AEAAJXZ @ 0x1803A2150 (-LoadSettings@StartList@@AEAAJXZ.c)
 * Callees:
 *     WPP_SF_d @ 0x18016CAA8 (WPP_SF_d.c)
 *     ?Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z @ 0x18039EE64 (-Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z.c)
 *     ?QueryStringValue@CRegKey@ATL@@QEAAJPEBGPEAGPEAK@Z @ 0x18039EF84 (-QueryStringValue@CRegKey@ATL@@QEAAJPEBGPEAGPEAK@Z.c)
 */

__int64 __fastcall StartList::GetUserValue(StartList *this, BYTE *a2, unsigned int a3, HKEY *a4)
{
  int v6; // eax
  int v7; // ebx
  LSTATUS v9; // eax
  unsigned int v10; // [rsp+40h] [rbp+18h] BYREF

  v10 = a3;
  *(_WORD *)a2 = 0;
  v6 = ATL::CRegKey::Open(a4, HKEY_CURRENT_USER, StartList::_accessibilityKeyString, 0x20019u);
  v7 = v6;
  if ( v6 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x24u,
        (__int64)&WPP_b2dc2e71979d39f20ca732ac2f7d3a6f_Traceguids,
        v6);
    if ( v7 > 0 )
      return (unsigned __int16)v7 | 0x80070000;
    return (unsigned int)v7;
  }
  else
  {
    v10 = 1024;
    v9 = ATL::CRegKey::QueryStringValue(a4, (const WCHAR *)L"Configuration", a2, &v10);
    if ( v9 == 2 )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x25u,
          (__int64)&WPP_b2dc2e71979d39f20ca732ac2f7d3a6f_Traceguids,
          2);
      return 2147942402LL;
    }
    else
    {
      if ( v9 )
      {
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x26u,
            (__int64)&WPP_b2dc2e71979d39f20ca732ac2f7d3a6f_Traceguids,
            v9);
        *(_WORD *)a2 = 0;
      }
      return 0LL;
    }
  }
}
