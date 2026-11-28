/*
 * XREFs of ?IsDesktopOOBERunning@CATUtils@@SA_NXZ @ 0x1803A7DDC
 * Callers:
 *     ?LoadSettings@StartList@@AEAAJXZ @ 0x1803A2150 (-LoadSettings@StartList@@AEAAJXZ.c)
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z @ 0x1803A2E20 (-Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z.c)
 *     ?IsDesktopOOBEUserSessionActive@CATUtils@@SA_NXZ @ 0x1803A7E14 (-IsDesktopOOBEUserSessionActive@CATUtils@@SA_NXZ.c)
 * Callees:
 *     <none>
 */

bool CATUtils::IsDesktopOOBERunning(void)
{
  char v0; // bl
  int v2; // [rsp+30h] [rbp+8h] BYREF

  v0 = 0;
  v2 = 0;
  if ( (unsigned int)OOBEComplete(&v2) )
    return v2 == 0;
  return v0;
}
