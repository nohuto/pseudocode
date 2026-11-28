/*
 * XREFs of PathCchAddExtension @ 0x18009C820
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x1800067F0 (-StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180013FC0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?IsExtendedLengthDosDevicePath@@YA_NPEBG@Z @ 0x180030FF0 (-IsExtendedLengthDosDevicePath@@YA_NPEBG@Z.c)
 *     PathCchFindExtension @ 0x18009C990 (PathCchFindExtension.c)
 *     ?IsValidExtensionWorker@@YA_NPEBG@Z @ 0x18009C9FC (-IsValidExtensionWorker@@YA_NPEBG@Z.c)
 */

HRESULT __stdcall PathCchAddExtension(PWSTR pszPath, size_t cchPath, PCWSTR pszExt)
{
  size_t v4; // rbx
  bool v6; // bp
  HRESULT Extension; // ecx
  PCWSTR v9; // rdi
  unsigned __int16 *v10; // rcx
  unsigned __int64 v11; // rdx
  bool v12; // zf
  PCWSTR ppszExt; // [rsp+60h] [rbp+8h] BYREF
  unsigned __int64 v14; // [rsp+78h] [rbp+20h] BYREF

  v4 = cchPath;
  if ( pszPath && cchPath - 1 <= 0x7FFF && IsValidExtensionWorker((wchar_t *)pszExt) )
  {
    v6 = IsExtendedLengthDosDevicePath(pszPath);
    if ( !v6 && v4 > 0x104 )
      v4 = 260LL;
    ppszExt = 0LL;
    Extension = PathCchFindExtension(pszPath, v4, &ppszExt);
    if ( Extension < 0 )
      return Extension;
    v9 = ppszExt;
    if ( *ppszExt )
      return 1;
    if ( !*pszExt || *pszExt == 46 && !pszExt[1] )
      return 0;
    v10 = (unsigned __int16 *)ppszExt;
    v11 = v4 - (ppszExt - pszPath);
    v12 = *pszExt == 46;
    v14 = v11;
    if ( !v12 )
    {
      Extension = StringCchCopyExW((unsigned __int16 *)ppszExt, v11, L".", (unsigned __int16 **)&ppszExt, &v14, 0);
      if ( Extension < 0 )
      {
LABEL_15:
        if ( Extension == -2147024774 )
        {
          *v9 = 0;
          if ( !v6 )
          {
            if ( v4 != 260 )
              return Extension;
            return -2147024690;
          }
          if ( v4 == 0x8000 )
            return -2147024690;
        }
        return Extension;
      }
      v10 = (unsigned __int16 *)ppszExt;
      v11 = v14;
    }
    Extension = StringCchCopyW(v10, v11, (unsigned __int16 *)pszExt);
    goto LABEL_15;
  }
  return -2147024809;
}
