/*
 * XREFs of ?_IsLFNDrive@CNewMenu@@AEAAHXZ
 * Callers:
 *     ?_GetNewFileSpec@CNewMenu@@AEAAXPEBUNEWOBJECTINFO@@PEBUNEWFILEINFO@@PEAGI@Z
 *     ?_IsSupported@CNewMenu@@AEAAHPEBUNEWOBJECTINFO@@PEBGHPEAUINewItemAdvisor@@@Z
 * Callees:
 *     ?_GetIsLFNDrive@CNewMenu@@AEAAXXZ
 */

__int64 __fastcall CNewMenu::_IsLFNDrive(const ITEMIDLIST **this)
{
  unsigned int v1; // ebx

  v1 = 0;
  if ( !*((_DWORD *)this + 31) )
  {
    CNewMenu::_GetIsLFNDrive(this);
  }
  LOBYTE(v1) = *((_DWORD *)this + 31) == 1;
  return v1;
}
