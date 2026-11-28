/*
 * XREFs of ?_IsExtensionAllowedForNoAccess@CNewMenu@@AEAAHPEBG@Z @ 0x180225600
 * Callers:
 *     ?_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z @ 0x18008CFD8 (-_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z.c)
 *     ?BuildNewObjectInfoCache@CNewMenu@@AEAAXAEAV?$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@@@PEAG@Z @ 0x1804E77A0 (-BuildNewObjectInfoCache@CNewMenu@@AEAAXAEAV-$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V-$CSi.c)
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
      break;
    if ( !StrCmpICW(a2, *v3) )
      v2 = 1;
    v5 = 1;
    ++v3;
  }
  while ( !v2 );
  return v2;
}
