/*
 * XREFs of ??$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z
 * Callers:
 *     ?_AppxUriToResourceUri@@YAJPEAUIUri@@PEBGPEAPEAG@Z
 *     ?GetAcceptLanguage@CConnectedSearchShellService@@UEAAJPEAPEAG@Z
 *     ?GetSinglePackageFullNameFromPackageFamilyName@CallerIdentity@@YAJPEBGPEAPEAG@Z
 *     ?GetUILanguage@CConnectedSearchShellService@@UEAAJPEAPEAG@Z
 * Callees:
 *     ?_CoTaskMemSize@CTCoAllocPolicy@@CA_KPEAX@Z
 *     memset_0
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
