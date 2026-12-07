/*
 * XREFs of ?IsDesktopOOBERunning@CATUtils@@SA_NXZ
 * Callers:
 *     ?IsDesktopOOBEUserSessionActive@CATUtils@@SA_NXZ
 *     ?LoadSettings@StartList@@AEAAJXZ
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z
 * Callees:
 *     <none>
 */

bool CATUtils::IsDesktopOOBERunning(void)
{
  char v0; // bl
  int v2; // [rsp+30h] [rbp+8h] BYREF

  v0 = 0;
  v2 = 0;
  if ( (unsigned int)OOBEComplete((__int64)&v2) )
  {
    return v2 == 0;
  }
  return v0;
}
