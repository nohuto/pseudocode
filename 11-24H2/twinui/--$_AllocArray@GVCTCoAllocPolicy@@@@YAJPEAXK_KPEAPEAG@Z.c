/*
 * XREFs of ??$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x1800AB330
 * Callers:
 *     ?GetAcceptLanguage@CConnectedSearchShellService@@UEAAJPEAPEAG@Z @ 0x180184FC0 (-GetAcceptLanguage@CConnectedSearchShellService@@UEAAJPEAPEAG@Z.c)
 *     ?GetUILanguage@CConnectedSearchShellService@@UEAAJPEAPEAG@Z @ 0x180186230 (-GetUILanguage@CConnectedSearchShellService@@UEAAJPEAPEAG@Z.c)
 *     ?GetSinglePackageFullNameFromPackageFamilyName@CallerIdentity@@YAJPEBGPEAPEAG@Z @ 0x18038AA5C (-GetSinglePackageFullNameFromPackageFamilyName@CallerIdentity@@YAJPEBGPEAPEAG@Z.c)
 *     ?_AppxUriToResourceUri@@YAJPEAUIUri@@PEBGPEAPEAG@Z @ 0x180391900 (-_AppxUriToResourceUri@@YAJPEAUIUri@@PEBGPEAPEAG@Z.c)
 * Callees:
 *     ?_CoTaskMemSize@CTCoAllocPolicy@@CA_KPEAX@Z @ 0x180053FDC (-_CoTaskMemSize@CTCoAllocPolicy@@CA_KPEAX@Z.c)
 *     memset_0 @ 0x180111F9C (memset_0.c)
 */

__int64 __fastcall _AllocArray<unsigned short,CTCoAllocPolicy>(__int64 a1, char a2, unsigned __int64 a3, void **a4)
{
  unsigned int v4; // ebx
  void *v7; // rax
  size_t v9; // rax

  v4 = 0;
  *a4 = 0LL;
  if ( is_mul_ok(a3, 2uLL) )
  {
    v7 = CoTaskMemAlloc(2 * a3);
    *a4 = v7;
    if ( v7 )
    {
      if ( (a2 & 1) != 0 )
      {
        v9 = CTCoAllocPolicy::_CoTaskMemSize(v7);
        memset_0(*a4, 0, v9);
      }
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  else
  {
    return (unsigned int)-2147024362;
  }
  return v4;
}
