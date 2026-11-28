/*
 * XREFs of ?_IsLFNDrive@CNewMenu@@AEAAHXZ @ 0x18008E018
 * Callers:
 *     ?_IsSupported@CNewMenu@@AEAAHPEBUNEWOBJECTINFO@@PEBGHPEAUINewItemAdvisor@@@Z @ 0x18008DF34 (-_IsSupported@CNewMenu@@AEAAHPEBUNEWOBJECTINFO@@PEBGHPEAUINewItemAdvisor@@@Z.c)
 *     ?_GetNewFileSpec@CNewMenu@@AEAAXPEBUNEWOBJECTINFO@@PEBUNEWFILEINFO@@PEAGI@Z @ 0x1804EBA18 (-_GetNewFileSpec@CNewMenu@@AEAAXPEBUNEWOBJECTINFO@@PEBUNEWFILEINFO@@PEAGI@Z.c)
 * Callees:
 *     ?_GetIsLFNDrive@CNewMenu@@AEAAXXZ @ 0x18008EE30 (-_GetIsLFNDrive@CNewMenu@@AEAAXXZ.c)
 */

__int64 __fastcall CNewMenu::_IsLFNDrive(CNewMenu *this)
{
  unsigned int v1; // ebx

  v1 = 0;
  if ( !*((_DWORD *)this + 31) )
    CNewMenu::_GetIsLFNDrive(this);
  LOBYTE(v1) = *((_DWORD *)this + 31) == 1;
  return v1;
}
