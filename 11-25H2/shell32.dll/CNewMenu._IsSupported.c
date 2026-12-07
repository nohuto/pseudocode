/*
 * XREFs of ?_IsSupported@CNewMenu@@AEAAHPEBUNEWOBJECTINFO@@PEBGHPEAUINewItemAdvisor@@@Z
 * Callers:
 *     ?_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z
 *     ?BuildNewObjectInfoCache@CNewMenu@@AEAAXAEAV?$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@@@PEAG@Z
 * Callees:
 *     ?_IsLFNDrive@CNewMenu@@AEAAHXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CNewMenu::_IsSupported(
        const ITEMIDLIST **this,
        const WCHAR *a2,
        const unsigned __int16 *a3,
        char a4,
        struct INewItemAdvisor *a5)
{
  _BYTE *v6; // rdi
  int v9; // ebp
  BOOL v10; // ebx
  unsigned int v11; // ebx

  v6 = a2 + 8;
  v9 = 1;
  if ( ((unsigned int)CNewMenu::_IsLFNDrive(this) || (*v6 & 4) != 0) && (v10 = 1, (*v6 & 0x20) == 0 || (a4 & 2) != 0) )
  {
    if ( (*v6 & 0x20) == 0 )
    {
      v10 = (a4 & 1) != 0;
    }
  }
  else
  {
    v10 = 0;
  }
  if ( a3 && !PathMatchSpecW(a2 + 1508, a3) )
  {
    v9 = 0;
  }
  v11 = v9 & v10;
  if ( v11 )
  {
    if ( *((char *)a2 + 16) < 0 )
    {
      if ( !a5 )
      {
        return 0;
      }
    }
    else if ( !a5 )
    {
      return v11;
    }
    return (*(int (__fastcall **)(struct INewItemAdvisor *, char *))(*(_QWORD *)a5 + 24LL))(a5, (char *)a2 + 3016) >= 0;
  }
  return v11;
}
