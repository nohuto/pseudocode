/*
 * XREFs of ?_IsExtensionAllowedForNoAccess@CNewMenu@@AEAAHPEBG@Z
 * Callers:
 *     ?_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z
 *     ?BuildNewObjectInfoCache@CNewMenu@@AEAAXAEAV?$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@@@PEAG@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CNewMenu::_IsExtensionAllowedForNoAccess(CNewMenu *this, const unsigned __int16 *a2)
{
  unsigned int v2; // ebx
  LPCWSTR *v3; // rsi
  int v5; // edi

  v2 = 0;
  v3 = (LPCWSTR *)&off_18062C5A8;
  v5 = 0;
  do
  {
    if ( v5 )
    {
      break;
    }
    if ( !StrCmpICW(a2, *v3) )
    {
      v2 = 1;
    }
    v5 = 1;
    ++v3;
  }
  while ( !v2 );
  return v2;
}
