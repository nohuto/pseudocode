/*
 * XREFs of ?Find@?$CTSimpleFixedArray@V?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@VComPtrCompareHelper@@@@QEBAJAEBV?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@PEA_K_K@Z
 * Callers:
 *     ?ContainsVirtualDesktop@CVirtualDesktopCollection@@UEAA_NPEAUIVirtualDesktop@@@Z
 *     ?DetermineRelativeDirection@CVirtualDesktopCollection@@UEAAJPEAUIVirtualDesktop@@0PEAI@Z
 *     ?GetAdjacentVirtualDesktop@CVirtualDesktopCollection@@UEAAJPEAUIVirtualDesktop@@IAEBU_GUID@@PEAPEAX@Z
 *     ?GetDesktopIndex@CVirtualDesktopCollection@@UEAAJPEAUIVirtualDesktop@@PEA_K@Z
 * Callees:
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 */

__int64 __fastcall CTSimpleFixedArray<Microsoft::WRL::ComPtr<IVirtualDesktop>,ComPtrCompareHelper>::Find(
        _QWORD *a1,
        struct IUnknown **a2,
        unsigned __int64 *a3)
{
  unsigned int v3; // edi
  unsigned __int64 i; // rbx

  v3 = 0;
  *a3 = 0LL;
  for ( i = 0LL; i < a1[1]; ++i )
  {
    if ( (unsigned int)SHIsSameObject(*(struct IUnknown **)(*a1 + 8 * i), *a2) )
    {
      *a3 = i;
      return v3;
    }
  }
  return (unsigned int)-2147319765;
}
