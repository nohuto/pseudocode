/*
 * XREFs of LoadMUIFileV @ 0x18023B628
 * Callers:
 *     LoadMUIFile @ 0x18023B224 (LoadMUIFile.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ?StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z @ 0x18001B0A8 (-StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z.c)
 *     GetOSType @ 0x18023B0F0 (GetOSType.c)
 *     MapMUIFile @ 0x18023B448 (MapMUIFile.c)
 *     ValidateMUIFile @ 0x18023B598 (ValidateMUIFile.c)
 */

HMODULE LoadMUIFileV(HMODULE a1, size_t *a2, ...)
{
  HMODULE v4; // rbx
  int v5; // ebx
  char OSType; // al
  HMODULE v7; // rax
  unsigned __int16 v8[264]; // [rsp+30h] [rbp-238h] BYREF
  va_list va; // [rsp+280h] [rbp+18h] BYREF

  va_start(va, a2);
  if ( !a1 )
    return 0LL;
  v4 = 0LL;
  if ( StringCchVPrintfW(v8, 0x104uLL, a2, va) >= 0 )
  {
    v5 = GetOSType() & 0x26;
    OSType = GetOSType();
    v7 = MapMUIFile((const WCHAR *)v8, OSType & 0x38, v5);
    v4 = v7;
    if ( v7 )
    {
      if ( !(unsigned int)ValidateMUIFile(a1, v7) )
      {
        if ( ((unsigned __int8)v4 & 1) != 0 )
          UnmapViewOfFile(v4);
        else
          FreeLibrary(v4);
        return 0LL;
      }
    }
  }
  return v4;
}
