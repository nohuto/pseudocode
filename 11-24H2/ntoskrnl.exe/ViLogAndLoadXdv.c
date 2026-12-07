/*
 * XREFs of ViLogAndLoadXdv
 * Callers:
 *     VfInitBootDriversLoaded
 * Callees:
 *     RtlEqualUnicodeString
 *     ViXdvDriverLoadImage
 */

char ViLogAndLoadXdv()
{
  PVOID *i; // rbx
  PVOID *v1; // rax

  for ( i = (PVOID *)PsLoadedModuleList; ; i = (PVOID *)*i )
  {
    v1 = &PsLoadedModuleList;
    if ( i == &PsLoadedModuleList )
    {
      break;
    }
    LOBYTE(v1) = RtlEqualUnicodeString((PCUNICODE_STRING)(i + 11), &XdvName, 1u);
    if ( (_BYTE)v1 == 1 )
    {
      if ( i )
      {
        ViDriverXDVBase = (__int64)i[6];
        ViDriverXDVImageSize = *((_DWORD *)i + 16);
        LOBYTE(v1) = ViXdvDriverLoadImage((__int64)i);
        VfXdvEnabled = (unsigned __int8)v1;
      }
      return (char)v1;
    }
  }
  return (char)v1;
}
