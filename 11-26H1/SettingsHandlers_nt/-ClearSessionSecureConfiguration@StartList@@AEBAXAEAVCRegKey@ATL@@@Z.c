/*
 * XREFs of ?ClearSessionSecureConfiguration@StartList@@AEBAXAEAVCRegKey@ATL@@@Z @ 0x18023EB1C
 * Callers:
 *     ?LoadSettings@StartList@@AEAAJXZ @ 0x18023FFF4 (-LoadSettings@StartList@@AEAAJXZ.c)
 * Callees:
 *     ?SetStringValue@CRegKey@ATL@@QEAAJPEBG0K@Z @ 0x18001ACB0 (-SetStringValue@CRegKey@ATL@@QEAAJPEBG0K@Z.c)
 *     WPP_SF_d @ 0x18022AE8C (WPP_SF_d.c)
 */

void __fastcall StartList::ClearSessionSecureConfiguration(StartList *this, HKEY *a2)
{
  LSTATUS v2; // eax

  v2 = ATL::CRegKey::SetStringValue(a2, (const WCHAR *)L"SecureConfiguration", (const BYTE *)&LocaleName);
  if ( v2 && WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Du, &WPP_2a02eb22c8f033b9d0af34dd6abc7c51_Traceguids, v2);
}
