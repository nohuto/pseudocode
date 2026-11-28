/*
 * XREFs of ?CreateThumbnailFromClipboardProperty@@YAJAEBUtagPROPVARIANT@@UtagSIZE@@PEAPEAUHBITMAP__@@@Z @ 0x180346EEC
 * Callers:
 *     ?_GetThumbnailInternal@CPropertyThumbnailHandler@@IEAAJPEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z @ 0x1800183B0 (-_GetThumbnailInternal@CPropertyThumbnailHandler@@IEAAJPEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z.c)
 * Callees:
 *     ?CreateMetaFileFromClipboardProperty@@YAJPEAEIUtagSIZE@@PEAPEAUHBITMAP__@@@Z @ 0x1801C50B4 (-CreateMetaFileFromClipboardProperty@@YAJPEAEIUtagSIZE@@PEAPEAUHBITMAP__@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     CalcBitsOffsetInDIB @ 0x180347CFC (CalcBitsOffsetInDIB.c)
 */

__int64 __fastcall CreateThumbnailFromClipboardProperty(
        const struct tagPROPVARIANT *a1,
        struct tagSIZE a2,
        HBITMAP *a3)
{
  unsigned int v4; // ebx
  LARGE_INTEGER hVal; // rcx
  _DWORD *v6; // r8
  unsigned int v7; // eax
  BYTE *v8; // rdi

  *a3 = 0LL;
  v4 = -2147221398;
  if ( a1->vt == 71 )
  {
    hVal = a1->hVal;
    if ( *(_DWORD *)(hVal.QuadPart + 4) == -1 )
    {
      v6 = *(_DWORD **)(hVal.QuadPart + 8);
      if ( (unsigned int)(*(_DWORD *)hVal.QuadPart - 4) > 4 )
      {
        v7 = *(_DWORD *)hVal.QuadPart - 8;
        v8 = (BYTE *)(v6 + 1);
        if ( *v6 == 3 )
        {
          return (unsigned int)CreateMetaFileFromClipboardProperty(v8, v7, a2, a3);
        }
        else if ( *v6 == 8
               && *(_DWORD *)v8 == 40
               && CalcBitsOffsetInDIB(v6 + 1, v7)
               && (unsigned int)ConvertDIBSECTIONToThumbnail((LPSTR)v8) )
        {
          return 0;
        }
      }
    }
  }
  return v4;
}
