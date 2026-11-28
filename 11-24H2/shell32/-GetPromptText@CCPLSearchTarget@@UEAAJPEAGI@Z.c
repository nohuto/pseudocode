/*
 * XREFs of ?GetPromptText@CCPLSearchTarget@@UEAAJPEAGI@Z @ 0x18035E070
 * Callers:
 *     <none>
 * Callees:
 *     ResultFromKnownLastError @ 0x18001E084 (ResultFromKnownLastError.c)
 */

__int64 __fastcall CCPLSearchTarget::GetPromptText(CCPLSearchTarget *this, unsigned __int16 *a2, int a3)
{
  int StringW; // eax
  unsigned int v4; // ecx

  StringW = LoadStringW(g_hinst, 0x1046u, a2, a3);
  v4 = 0;
  if ( !StringW )
    return (unsigned int)ResultFromKnownLastError();
  return v4;
}
