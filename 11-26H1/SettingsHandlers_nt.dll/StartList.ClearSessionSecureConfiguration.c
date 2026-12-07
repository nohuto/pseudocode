/*
 * XREFs of ?ClearSessionSecureConfiguration@StartList@@AEBAXAEAVCRegKey@ATL@@@Z
 * Callers:
 *     ?LoadSettings@StartList@@AEAAJXZ
 * Callees:
 *     ?SetStringValue@CRegKey@ATL@@QEAAJPEBG0K@Z
 *     WPP_SF_d
 */

void __fastcall StartList::ClearSessionSecureConfiguration(StartList *this, HKEY *a2)
{
  LSTATUS v2; // eax

  v2 = ATL::CRegKey::SetStringValue(a2, L"SecureConfiguration", (const BYTE *)&LocaleName);
  if ( v2 && WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Du, &WPP_2a02eb22c8f033b9d0af34dd6abc7c51_Traceguids, v2);
  }
}
