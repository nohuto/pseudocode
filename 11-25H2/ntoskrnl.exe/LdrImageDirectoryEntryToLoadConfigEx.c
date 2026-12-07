/*
 * XREFs of LdrImageDirectoryEntryToLoadConfigEx
 * Callers:
 *     LdrImageDirectoryEntryToLoadConfig
 *     LdrInitSecurityCookie
 *     MiCaptureBootDriverRetpolineInfo
 * Callees:
 *     RtlImageDirectoryEntryToData
 */

_DWORD *__fastcall LdrImageDirectoryEntryToLoadConfigEx(char *BaseOfImage)
{
  __int64 v1; // rbx
  char *v2; // rsi
  char *v3; // rax
  _DWORD *v4; // rcx
  ULONG Size; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0LL;
  Size = 0;
  v2 = 0LL;
  if ( (unsigned __int64)(BaseOfImage - 1) > 0xFFFFFFFFFFFFFFFDuLL )
  {
    if ( !BaseOfImage )
    {
      return 0LL;
    }
  }
  else if ( *(_WORD *)BaseOfImage == 23117 )
  {
    v3 = &BaseOfImage[*((unsigned int *)BaseOfImage + 15)];
    if ( v3 >= BaseOfImage
      && ((unsigned __int64)BaseOfImage > 0x7FFFFFFEFFFFLL
       || v3 + 263 >= v3 && (unsigned __int64)(v3 + 263) <= 0x7FFFFFFEFFFFLL)
      && *(_DWORD *)v3 == 17744 )
    {
      v2 = &BaseOfImage[*((unsigned int *)BaseOfImage + 15)];
    }
  }
  v4 = RtlImageDirectoryEntryToData(BaseOfImage, 1u, 0xAu, &Size);
  if ( !v4 || !Size || Size != *v4 )
  {
    return 0LL;
  }
  if ( *((_WORD *)v2 + 2) == 0x8664 )
  {
    return v4;
  }
  return (_DWORD *)v1;
}
